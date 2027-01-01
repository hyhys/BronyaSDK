#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"
#include "unitysdk/types/System_Core_263026/ex/ExpressionType.h"

#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDF830)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FDF8B0)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20FDF8C0)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_OPERAND_OFFSET UNITYSDK_OFFSET(0x20FDF8D0)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x20FDF8E0)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISLIFTED_OFFSET UNITYSDK_OFFSET(0x20FDF8F0)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISLIFTEDTONULL_OFFSET UNITYSDK_OFFSET(0x20FDFD40)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20FDFD70)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_CANREDUCE_OFFSET UNITYSDK_OFFSET(0x20FDFE00)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCE_OFFSET UNITYSDK_OFFSET(0x20FDFE10)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISPREFIX_OFFSET UNITYSDK_OFFSET(0x20FE1330)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_FUNCTIONALOP_OFFSET UNITYSDK_OFFSET(0x20FE1340)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEVARIABLE_OFFSET UNITYSDK_OFFSET(0x20FE0F80)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEMEMBER_OFFSET UNITYSDK_OFFSET(0x20FE0760)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEINDEX_OFFSET UNITYSDK_OFFSET(0x20FDFEE0)
#define SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20FE14A0)

namespace System::Linq::Expressions {
namespace offsets {
struct UnaryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3281u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Method_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Operand_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NodeType_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDF830u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FDF8B0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20FDF8C0u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Operand = 0x20FDF8D0u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x20FDF8E0u;
    static constexpr ::std::uintptr_t kRva_get_IsLifted = 0x20FDF8F0u;
    static constexpr ::std::uintptr_t kRva_get_IsLiftedToNull = 0x20FDFD40u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20FDFD70u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_get_CanReduce = 0x20FDFE00u;
    static constexpr int kSlot_get_CanReduce = 6;
    static constexpr ::std::uintptr_t kRva_Reduce = 0x20FDFE10u;
    static constexpr int kSlot_Reduce = 7;
    static constexpr ::std::uintptr_t kRva_get_IsPrefix = 0x20FE1330u;
    static constexpr ::std::uintptr_t kRva_FunctionalOp = 0x20FE1340u;
    static constexpr ::std::uintptr_t kRva_ReduceVariable = 0x20FE0F80u;
    static constexpr ::std::uintptr_t kRva_ReduceMember = 0x20FE0760u;
    static constexpr ::std::uintptr_t kRva_ReduceIndex = 0x20FDFEE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20FE14A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnaryExpression_TypeDefinitionIndex = 3281u;
#pragma pack(push, 1)
class UnaryExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Reflection::MethodInfo_* m_Method_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Operand_k_u_BackingField; // 0x18
    ::System::Type* m_Type_k_u_BackingField; // 0x20
    ::System::Linq::Expressions::ExpressionType m_NodeType_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::ExpressionType a1, ::System::Linq::Expressions::Expression* a2, ::System::Type* a3, ::System::Reflection::MethodInfo_* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FDF8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20FDF8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Operand = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Operand { static constexpr ::std::uintptr_t rva = 0x20FDF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Operand"; using Fn = Fn_get_Operand; };
    ::System::Linq::Expressions::Expression* get_Operand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_OPERAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_OPERAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Method = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x20FDF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::Reflection::MethodInfo_* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLifted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLifted { static constexpr ::std::uintptr_t rva = 0x20FDF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLifted"; using Fn = Fn_get_IsLifted; };
    ::System::Boolean get_IsLifted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISLIFTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISLIFTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLiftedToNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiftedToNull { static constexpr ::std::uintptr_t rva = 0x20FDFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLiftedToNull"; using Fn = Fn_get_IsLiftedToNull; };
    ::System::Boolean get_IsLiftedToNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISLIFTEDTONULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISLIFTEDTONULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20FDFD70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_CanReduce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReduce { static constexpr ::std::uintptr_t rva = 0x20FDFE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CanReduce"; using Fn = Fn_get_CanReduce; };
    ::System::Boolean get_CanReduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_CANREDUCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_CANREDUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanReduce() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reduce = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0x20FDFE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    ::System::Linq::Expressions::Expression* Reduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Reduce() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsPrefix = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrefix { static constexpr ::std::uintptr_t rva = 0x20FE1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPrefix"; using Fn = Fn_get_IsPrefix; };
    ::System::Boolean get_IsPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISPREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_GET_ISPREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FunctionalOp = ::System::Linq::Expressions::UnaryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_FunctionalOp { static constexpr ::std::uintptr_t rva = 0x20FE1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FunctionalOp"; using Fn = Fn_FunctionalOp; };
    ::System::Linq::Expressions::UnaryExpression* FunctionalOp(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_FUNCTIONALOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::UnaryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_FUNCTIONALOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReduceVariable = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceVariable { static constexpr ::std::uintptr_t rva = 0x20FE0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceVariable"; using Fn = Fn_ReduceVariable; };
    ::System::Linq::Expressions::Expression* ReduceVariable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEVARIABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceMember = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceMember { static constexpr ::std::uintptr_t rva = 0x20FE0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceMember"; using Fn = Fn_ReduceMember; };
    ::System::Linq::Expressions::Expression* ReduceMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceIndex = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceIndex { static constexpr ::std::uintptr_t rva = 0x20FDFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceIndex"; using Fn = Fn_ReduceIndex; };
    ::System::Linq::Expressions::Expression* ReduceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_REDUCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Linq::Expressions::UnaryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20FE14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::UnaryExpression* Update(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::UnaryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UNARYEXPRESSION_UPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnaryExpression) == 0x30, "UnaryExpression size mismatch");
static_assert(offsetof(UnaryExpression, m_Method_k_u_BackingField) == 0x10, "UnaryExpression.m_Method_k_u_BackingField offset mismatch");
static_assert(offsetof(UnaryExpression, m_Operand_k_u_BackingField) == 0x18, "UnaryExpression.m_Operand_k_u_BackingField offset mismatch");
static_assert(offsetof(UnaryExpression, m_Type_k_u_BackingField) == 0x20, "UnaryExpression.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(UnaryExpression, m_NodeType_k_u_BackingField) == 0x28, "UnaryExpression.m_NodeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
