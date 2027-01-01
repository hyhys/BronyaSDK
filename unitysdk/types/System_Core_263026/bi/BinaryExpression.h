#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F45240)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_CANREDUCE_OFFSET UNITYSDK_OFFSET(0x20F45370)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_ISOPASSIGNMENT_OFFSET UNITYSDK_OFFSET(0x20F453F0)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x20F45400)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x20F45410)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x20F45420)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x20F454A0)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F454B0)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCE_OFFSET UNITYSDK_OFFSET(0x20F46B70)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETBINARYOPFROMASSIGNMENTOP_OFFSET UNITYSDK_OFFSET(0x20F48430)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEVARIABLE_OFFSET UNITYSDK_OFFSET(0x20F48110)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEMEMBER_OFFSET UNITYSDK_OFFSET(0x20F46CB0)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEINDEX_OFFSET UNITYSDK_OFFSET(0x20F47660)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_CONVERSION_OFFSET UNITYSDK_OFFSET(0x20F457B0)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETCONVERSION_OFFSET UNITYSDK_OFFSET(0x20F49250)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTED_OFFSET UNITYSDK_OFFSET(0x20F49260)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTEDTONULL_OFFSET UNITYSDK_OFFSET(0x20F46040)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20F497F0)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTEDLOGICAL_OFFSET UNITYSDK_OFFSET(0x20F49880)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISREFERENCECOMPARISON_OFFSET UNITYSDK_OFFSET(0x20F45830)
#define SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEUSERDEFINEDLIFTED_OFFSET UNITYSDK_OFFSET(0x20F49C70)

namespace System::Linq::Expressions {
namespace offsets {
struct BinaryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3184u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Left_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Right_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F45240u;
    static constexpr ::std::uintptr_t kRva_get_CanReduce = 0x20F45370u;
    static constexpr int kSlot_get_CanReduce = 6;
    static constexpr ::std::uintptr_t kRva_IsOpAssignment = 0x20F453F0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0x20F45400u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0x20F45410u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x20F45420u;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x20F454A0u;
    static constexpr int kSlot_GetMethod = 10;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F454B0u;
    static constexpr ::std::uintptr_t kRva_Reduce = 0x20F46B70u;
    static constexpr int kSlot_Reduce = 7;
    static constexpr ::std::uintptr_t kRva_GetBinaryOpFromAssignmentOp = 0x20F48430u;
    static constexpr ::std::uintptr_t kRva_ReduceVariable = 0x20F48110u;
    static constexpr ::std::uintptr_t kRva_ReduceMember = 0x20F46CB0u;
    static constexpr ::std::uintptr_t kRva_ReduceIndex = 0x20F47660u;
    static constexpr ::std::uintptr_t kRva_get_Conversion = 0x20F457B0u;
    static constexpr ::std::uintptr_t kRva_GetConversion = 0x20F49250u;
    static constexpr int kSlot_GetConversion = 11;
    static constexpr ::std::uintptr_t kRva_get_IsLifted = 0x20F49260u;
    static constexpr ::std::uintptr_t kRva_get_IsLiftedToNull = 0x20F46040u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20F497F0u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_get_IsLiftedLogical = 0x20F49880u;
    static constexpr ::std::uintptr_t kRva_get_IsReferenceComparison = 0x20F45830u;
    static constexpr ::std::uintptr_t kRva_ReduceUserdefinedLifted = 0x20F49C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryExpression_TypeDefinitionIndex = 3184u;
#pragma pack(push, 1)
class BinaryExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::Expression* m_Left_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Right_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F45240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::Expression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CanReduce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReduce { static constexpr ::std::uintptr_t rva = 0x20F45370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CanReduce"; using Fn = Fn_get_CanReduce; };
    ::System::Boolean get_CanReduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_CANREDUCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_CANREDUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanReduce() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsOpAssignment = ::System::Boolean (*)(::System::Linq::Expressions::ExpressionType, const ::MethodInfo*);
    struct Hook_IsOpAssignment { static constexpr ::std::uintptr_t rva = 0x20F453F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpAssignment"; using Fn = Fn_IsOpAssignment; };
    static ::System::Boolean IsOpAssignment(::System::Linq::Expressions::ExpressionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_ISOPASSIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Linq::Expressions::ExpressionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_ISOPASSIGNMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Right = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0x20F45400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::System::Linq::Expressions::Expression* get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_RIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Left = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0x20F45410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::System::Linq::Expressions::Expression* get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_LEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Method = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x20F45420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::Reflection::MethodInfo_* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x20F454A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    ::System::Reflection::MethodInfo_* GetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Update = ::System::Linq::Expressions::BinaryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::LambdaExpression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F454B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::BinaryExpression* Update(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::LambdaExpression* a2, ::System::Linq::Expressions::Expression* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::BinaryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::LambdaExpression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reduce = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0x20F46B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    ::System::Linq::Expressions::Expression* Reduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Reduce() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetBinaryOpFromAssignmentOp = ::System::Linq::Expressions::ExpressionType (*)(::System::Linq::Expressions::ExpressionType, const ::MethodInfo*);
    struct Hook_GetBinaryOpFromAssignmentOp { static constexpr ::std::uintptr_t rva = 0x20F48430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBinaryOpFromAssignmentOp"; using Fn = Fn_GetBinaryOpFromAssignmentOp; };
    static ::System::Linq::Expressions::ExpressionType GetBinaryOpFromAssignmentOp(::System::Linq::Expressions::ExpressionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETBINARYOPFROMASSIGNMENTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(::System::Linq::Expressions::ExpressionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETBINARYOPFROMASSIGNMENTOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReduceVariable = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceVariable { static constexpr ::std::uintptr_t rva = 0x20F48110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceVariable"; using Fn = Fn_ReduceVariable; };
    ::System::Linq::Expressions::Expression* ReduceVariable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEVARIABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceMember = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceMember { static constexpr ::std::uintptr_t rva = 0x20F46CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceMember"; using Fn = Fn_ReduceMember; };
    ::System::Linq::Expressions::Expression* ReduceMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceIndex = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceIndex { static constexpr ::std::uintptr_t rva = 0x20F47660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceIndex"; using Fn = Fn_ReduceIndex; };
    ::System::Linq::Expressions::Expression* ReduceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Conversion = ::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Conversion { static constexpr ::std::uintptr_t rva = 0x20F457B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Conversion"; using Fn = Fn_get_Conversion; };
    ::System::Linq::Expressions::LambdaExpression* get_Conversion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_CONVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_CONVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConversion = ::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConversion { static constexpr ::std::uintptr_t rva = 0x20F49250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetConversion"; using Fn = Fn_GetConversion; };
    ::System::Linq::Expressions::LambdaExpression* GetConversion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETCONVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GETCONVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::LambdaExpression* CallVirtual_GetConversion() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::LambdaExpression*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsLifted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLifted { static constexpr ::std::uintptr_t rva = 0x20F49260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLifted"; using Fn = Fn_get_IsLifted; };
    ::System::Boolean get_IsLifted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLiftedToNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiftedToNull { static constexpr ::std::uintptr_t rva = 0x20F46040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLiftedToNull"; using Fn = Fn_get_IsLiftedToNull; };
    ::System::Boolean get_IsLiftedToNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTEDTONULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTEDTONULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20F497F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_IsLiftedLogical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiftedLogical { static constexpr ::std::uintptr_t rva = 0x20F49880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLiftedLogical"; using Fn = Fn_get_IsLiftedLogical; };
    ::System::Boolean get_IsLiftedLogical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTEDLOGICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISLIFTEDLOGICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReferenceComparison = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReferenceComparison { static constexpr ::std::uintptr_t rva = 0x20F45830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReferenceComparison"; using Fn = Fn_get_IsReferenceComparison; };
    ::System::Boolean get_IsReferenceComparison(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISREFERENCECOMPARISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_GET_ISREFERENCECOMPARISON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceUserdefinedLifted = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceUserdefinedLifted { static constexpr ::std::uintptr_t rva = 0x20F49C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceUserdefinedLifted"; using Fn = Fn_ReduceUserdefinedLifted; };
    ::System::Linq::Expressions::Expression* ReduceUserdefinedLifted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEUSERDEFINEDLIFTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BINARYEXPRESSION_REDUCEUSERDEFINEDLIFTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryExpression) == 0x20, "BinaryExpression size mismatch");
static_assert(offsetof(BinaryExpression, m_Left_k_u_BackingField) == 0x10, "BinaryExpression.m_Left_k_u_BackingField offset mismatch");
static_assert(offsetof(BinaryExpression, m_Right_k_u_BackingField) == 0x18, "BinaryExpression.m_Right_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
