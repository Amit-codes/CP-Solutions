/*Write a query to find the highest and lowest 'Hourly_pay' of the employees from the table 'employee'*/


select Max(Hourly_pay) as max_pay
from employee;

select Min(Hourly_pay) as min_pay
from employee;
