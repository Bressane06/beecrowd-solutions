SELECT
    c.name,
    ROUND(((s.math * 2) + (s.specific * 3) + (s.project_plan * 5)) / 10, 2) as MEDIA
FROM candidate as c
JOIN score as s ON s.candidate_id = c.id
ORDER BY MEDIA DESC