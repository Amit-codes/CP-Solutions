SELECT
    strftime('%Y-%m', purchase_date) AS purchase_month,
    COUNT(*) AS purchase_count
FROM purchases
GROUP BY strftime('%Y-%m', purchase_date)
ORDER BY purchase_count DESC
LIMIT 1;