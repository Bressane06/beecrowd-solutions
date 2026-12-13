SELECT
    l.name,
    ROUND((l.omega * 1.618), 3) as "Fator N"
FROM dimensions as d
JOIN life_registry as l ON d.id = l.dimensions_id
WHERE d.name IN ('C875', 'C774')
    AND l.name LIKE 'Richard%'
ORDER BY l.omega