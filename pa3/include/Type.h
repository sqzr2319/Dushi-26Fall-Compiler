#pragma once

#include <cstdint>
#include <memory>
#include <string>
#include <utility>
#include <vector>

// Abstract base class for every type.  A type is identified by its TypeID.
class Type {
public:
  enum TypeID {
    VoidTypeID,
    IntTypeID,
    ArrayTypeID,
    FunctionTypeID,
  };

  virtual ~Type() = default;

  TypeID getTypeID() const { return id_; }
  bool isFunctionType() const { return id_ == FunctionTypeID; }

protected:
  explicit Type(TypeID id) : id_(id) {}

private:
  TypeID id_;
};

using TypePtr = std::shared_ptr<const Type>;

class BasicType final : public Type {
public:
  static TypePtr getInt() {
    static TypePtr type(new BasicType(IntTypeID));
    return type;
  }
  static TypePtr getVoid() {
    static TypePtr type(new BasicType(VoidTypeID));
    return type;
  }
private:
  explicit BasicType(TypeID id) : Type(id) {}
};

class ArrayType final : public Type {
public:
  ArrayType(TypePtr elementType, std::string extent)
      : Type(ArrayTypeID), elementType_(std::move(elementType)),
        extent_(std::move(extent)) {}
  const TypePtr &getElementType() const { return elementType_; }
  // 保留维度表达式，空字符串表示形参数组的首维。
  const std::string &getExtent() const { return extent_; }
private:
  TypePtr elementType_;
  std::string extent_;
};

class FunctionType final : public Type {
public:
  FunctionType(TypePtr returnType, std::vector<TypePtr> parameterTypes)
      : Type(FunctionTypeID), returnType_(std::move(returnType)),
        parameterTypes_(std::move(parameterTypes)) {}
  const TypePtr &getReturnType() const { return returnType_; }
  const std::vector<TypePtr> &getParameterTypes() const { return parameterTypes_; }
private:
  TypePtr returnType_;
  std::vector<TypePtr> parameterTypes_;
};
