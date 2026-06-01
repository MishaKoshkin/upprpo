# Ждём завершения контейнера с тестами (имя фиксировано через container_name)
docker wait app > /dev/null

# Забираем логи завершившегося контейнера и сохраняем в index.html
docker logs app > /usr/share/nginx/html/index.html

# Запускаем Nginx в foreground
nginx -g "daemon off;"