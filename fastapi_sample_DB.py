from fastapi import FastAPI
import pymysql

app = FastAPI()


@app.get("/")
def read_root():
    print("접속")
    return {"여보세요?"}
    #return {"Hello": "World"}


@app.get("/items/{item_id}/{q}")
def read_item(item_id: int, q: str ):
    return {"item_id": item_id, "q": q}

@app.get("/where_client/")
async def test(latitude:float,longitude:float):
    if(latitude==38.0 and longitude==128.0):
        return {"area":"서울시 강남~","danger":"3"}

@app.get("/new-data/")
async def new_data(data:str,data2:str):
    return {"test":data,"state":data2}

@app.get("/name_client/")
async def name_client(name:str, age:int):
    return {"name": name, "age":age}

@app.get("/DB-search/")
async def DB_search(user_id:str,pw:str):
    my_db = pymysql.connect(host='127.0.0.1', 
                       user='root', 
                       password='yuseok12*', 
                       db='netstudytimer', 
                       charset='utf8')
    cursor = my_db.cursor(pymysql.cursors.DictCursor)
    sql = "Select * from user_info where user_id=%s and pw=%s"
    cursor.execute(sql,(user_id,pw))
    count=cursor.rowcount
    info = cursor.fetchone()#fetchall 전체 내용
    return {"user_id":info["user_id"],"pw":info["pw"]}

