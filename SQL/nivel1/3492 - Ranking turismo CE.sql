WITH DadosCidades AS (
    SELECT
        c.cidade_id,
        c.nome_cidade,
        c.regiao,
        COUNT(DISTINCT p.ponto_id) AS qtd_pontos,
        AVG(a.nota) AS media_avaliacoes
    FROM Cidades AS c
        JOIN PontosTuristicos AS p ON c.cidade_id = p.cidade_id
        LEFT JOIN Avaliacoes AS a ON p.ponto_id = a.ponto_id
    GROUP BY c.cidade_id, c.nome_cidade, c.regiao
    HAVING COUNT(DISTINCT p.ponto_id) >= 2
)

SELECT
    d.nome_cidade,
    d.regiao,
    d.qtd_pontos,
    ROUND(d.media_avaliacoes, 2) AS media_avaliacoes,
    (
        SELECT COUNT(*) + 1
        FROM DadosCidades AS d2
        WHERE d2.regiao = d.regiao
          AND d2.media_avaliacoes > d.media_avaliacoes
    ) AS ranking_regional
FROM DadosCidades AS d
ORDER BY d.regiao, ranking_regional;