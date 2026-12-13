SELECT 
    t.name,
    COUNT(t.id) as matches,
    COUNT(CASE 
        WHEN (t.id = m.team_1 AND m.team_1_goals > m.team_2_goals) OR
             (t.id = m.team_2 AND m.team_2_goals > m.team_1_goals)
        THEN 1 END) as victories,
    COUNT(CASE
        WHEN (t.id = m.team_1 AND m.team_1_goals < m.team_2_goals) OR
             (t.id = m.team_2 AND m.team_2_goals < m.team_1_goals)
        THEN 1 END) as defeats,
    COUNT(CASE
        WHEN m.team_1_goals = m.team_2_goals
        THEN 1 END) as draws,
    COUNT(CASE 
        WHEN (t.id = m.team_1 AND m.team_1_goals > m.team_2_goals) OR
             (t.id = m.team_2 AND m.team_2_goals > m.team_1_goals)
        THEN 1 END) * 3 + 
    COUNT(CASE
        WHEN m.team_1_goals = m.team_2_goals
        THEN 1 END) as score
FROM matches as m
JOIN teams as t ON t.id = m.team_1 OR t.id = m.team_2
GROUP BY t.name
ORDER BY score DESC
