SELECT 
    d.name, 
    ROUND(SUM((a.hours * 150) + (a.hours * 150 * (w.bonus / 100))), 1) as salary
FROM doctors as d
JOIN attendances as a ON d.id = a.id_doctor
JOIN work_shifts as w ON a.id_work_shift = w.id
GROUP BY d.name
ORDER BY salary DESC;

