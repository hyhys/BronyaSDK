#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDF540)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FDF5C0)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20FDF5D0)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_BODY_OFFSET UNITYSDK_OFFSET(0x20FDF5E0)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_HANDLERS_OFFSET UNITYSDK_OFFSET(0x20FDF5F0)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_FINALLY_OFFSET UNITYSDK_OFFSET(0x20FDF600)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_FAULT_OFFSET UNITYSDK_OFFSET(0x20FDF610)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20FDF620)
#define SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20FDF6B0)

namespace System::Linq::Expressions {
namespace offsets {
struct TryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3279u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Finally_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Fault_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Handlers_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Body_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDF540u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FDF5C0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20FDF5D0u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Body = 0x20FDF5E0u;
    static constexpr ::std::uintptr_t kRva_get_Handlers = 0x20FDF5F0u;
    static constexpr ::std::uintptr_t kRva_get_Finally = 0x20FDF600u;
    static constexpr ::std::uintptr_t kRva_get_Fault = 0x20FDF610u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20FDF620u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20FDF6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TryExpression_TypeDefinitionIndex = 3279u;
#pragma pack(push, 1)
class TryExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::Expression* m_Finally_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Fault_k_u_BackingField; // 0x18
    ::System::Type* m_Type_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Handlers_k_u_BackingField; // 0x28
    ::System::Linq::Expressions::Expression* m_Body_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, ::System::Linq::Expressions::Expression* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FDF5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20FDF5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Body = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Body { static constexpr ::std::uintptr_t rva = 0x20FDF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Body"; using Fn = Fn_get_Body; };
    ::System::Linq::Expressions::Expression* get_Body(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_BODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_BODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handlers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handlers { static constexpr ::std::uintptr_t rva = 0x20FDF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handlers"; using Fn = Fn_get_Handlers; };
    ::Il2CppObject* get_Handlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_HANDLERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_HANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Finally = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finally { static constexpr ::std::uintptr_t rva = 0x20FDF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finally"; using Fn = Fn_get_Finally; };
    ::System::Linq::Expressions::Expression* get_Finally(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_FINALLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_FINALLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fault = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fault { static constexpr ::std::uintptr_t rva = 0x20FDF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fault"; using Fn = Fn_get_Fault; };
    ::System::Linq::Expressions::Expression* get_Fault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_FAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_GET_FAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20FDF620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Update = ::System::Linq::Expressions::TryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::Il2CppObject*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20FDF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::TryExpression* Update(::System::Linq::Expressions::Expression* a1, ::Il2CppObject* a2, ::System::Linq::Expressions::Expression* a3, ::System::Linq::Expressions::Expression* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::TryExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::Il2CppObject*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TRYEXPRESSION_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TryExpression) == 0x38, "TryExpression size mismatch");
static_assert(offsetof(TryExpression, m_Finally_k_u_BackingField) == 0x10, "TryExpression.m_Finally_k_u_BackingField offset mismatch");
static_assert(offsetof(TryExpression, m_Fault_k_u_BackingField) == 0x18, "TryExpression.m_Fault_k_u_BackingField offset mismatch");
static_assert(offsetof(TryExpression, m_Type_k_u_BackingField) == 0x20, "TryExpression.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(TryExpression, m_Handlers_k_u_BackingField) == 0x28, "TryExpression.m_Handlers_k_u_BackingField offset mismatch");
static_assert(offsetof(TryExpression, m_Body_k_u_BackingField) == 0x30, "TryExpression.m_Body_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
