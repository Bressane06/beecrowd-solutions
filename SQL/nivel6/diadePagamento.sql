SELECT
    name,
    CAST(EXTRACT(DAY from payday) AS INTEGER) as day
FROM loan
