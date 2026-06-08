import sqlite3
import json

conn = sqlite3.connect("banco.db")
cursor = conn.cursor()

cursor.execute("""
CREATE TABLE IF NOT EXISTS leituras (
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    estacao TEXT,
    tag TEXT,
    valor REAL,
    unidade TEXT,
    status TEXT
)
""")

with open("../dados/leituras.jsonl", "r") as arquivo:

    for linha in arquivo:

        leitura = json.loads(linha)

        cursor.execute("""
        INSERT INTO leituras
        (estacao, tag, valor, unidade, status)
        VALUES (?, ?, ?, ?, ?)
        """,
        (
            leitura["estacao"],
            leitura["tag"],
            leitura["valor"],
            leitura["unidade"],
            leitura["status"]
        ))

conn.commit()

print("Dados importados com sucesso!")

conn.close()