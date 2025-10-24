import matplotlib.pyplot as plt

# Dados
linguagens = ['C', 'Java', 'JavaScript', 'Python']
tempos = [0.84, 1.42, 1.81, 202.88]

# Criar gráfico de barras
plt.figure(figsize=(8,5))
bars = plt.bar(linguagens, tempos, color=['blue', 'green', 'orange', 'red'])
plt.title('Tempo de Ordenação de 100.000 números por Linguagem')
plt.ylabel('Tempo (segundos)')
plt.xlabel('Linguagem')

# Adicionar rótulo de tempo em cada barra
for bar, tempo in zip(bars, tempos):
    plt.text(bar.get_x() + bar.get_width()/2, bar.get_height() + 5, f'{tempo}', ha='center')

plt.ylim(0, max(tempos)*1.1)

plt.show()
