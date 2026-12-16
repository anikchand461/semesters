# menu driven calculator using shellscript

read -p "enter 2 num : " a b

echo "1. add"
echo "2. subtract"
echo "3. multiply"
echo "4. division"

read -p "enter choice : " op

case $op in
1) echo "result = $((a + b))" ;;
2) echo "result = $((a - b))" ;;
3) echo "result = $((a * b))" ;;
4) echo "result = $((a / b))" ;;
*) echo "invalid choice" ;;
esac
