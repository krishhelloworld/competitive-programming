















# from  flask import Flask, request, jsonify
# from  flask_cors import CORS
# app = Flask(__name__)

# CORS(app, origins=['http://localhost:3000'])

# @app.route('/home')
# def hello():
#     return jsonify(message="hello to the server")

# @app.route('/predict',methods=['POST'])
# def predict():
#     data= request.get_json();
#     result= data['x']**2;
#     return jsonify(result=result)

# if __name__ == "__main__":
#     app.run(port=5000,debug=True)
