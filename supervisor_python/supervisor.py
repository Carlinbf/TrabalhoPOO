import streamlit as st
import sqlite3
import pandas as pd

st.set_page_config(
    page_title="Mini SCADA EB-158",
    layout="wide"
)

st.title("Mini SCADA - Estação EB-158")

conn = sqlite3.connect("banco.db")

df = pd.read_sql_query(
    "SELECT * FROM leituras",
    conn
)

st.subheader("Leituras")

st.dataframe(df)

# -----------------------
# PRESSAO
# -----------------------

st.subheader("Histórico de Pressão")

df_pressao = df[
    df["tag"] == "PRESSAO"
]

if not df_pressao.empty:

    st.line_chart(
        df_pressao["valor"]
    )

# -----------------------
# NIVEL
# -----------------------

st.subheader("Histórico de Nível")

df_nivel = df[
    df["tag"] == "NIVEL"
]

if not df_nivel.empty:

    st.line_chart(
        df_nivel["valor"]
    )

# -----------------------
# ALARMES
# -----------------------

st.subheader("Alarmes")

alarmes = df[
    (df["tag"] == "PRESSAO")
    &
    (df["valor"] > 6.8)
]

if not alarmes.empty:

    st.error(
        f"{len(alarmes)} ocorrência(s) de pressão alta"
    )

else:

    st.success(
        "Nenhum alarme ativo"
    )

# -----------------------
# RESUMO
# -----------------------

st.subheader("Resumo Operacional")

col1, col2, col3, col4 = st.columns(4)

col1.metric(
    "Estação",
    "EB-158"
)

col2.metric(
    "Leituras",
    len(df)
)

if not df_pressao.empty:

    col3.metric(
        "Maior pressão",
        round(df_pressao["valor"].max(),2)
    )

if not df_nivel.empty:

    col4.metric(
        "Maior nível",
        round(df_nivel["valor"].max(),2)
    )

conn.close()