-- Write your query below
select name from customers where id NOT IN (Select customer_id from orders)