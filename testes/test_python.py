import sqlite3

conn = sqlite3.connect("../supervisor_python/banco.db")

cursor = conn.cursor()

cursor.execute(
    "SELECT COUNT(*) FROM leituras"
)

total = cursor.fetchone()[0]

assert total > 0

print("Teste OK")