#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"
#include "unitysdk/types/System_Core_263026/go/GotoExpressionKind.h"

#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F67B50)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20F80E00)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20F80E10)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x20F80E20)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20F80E30)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_KIND_OFFSET UNITYSDK_OFFSET(0x20F80E40)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20F80E50)
#define SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F7F8D0)

namespace System::Linq::Expressions {
namespace offsets {
struct GotoExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3222u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F67B50u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20F80E00u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20F80E10u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x20F80E20u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20F80E30u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0x20F80E40u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20F80E50u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F7F8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GotoExpression_TypeDefinitionIndex = 3222u;
#pragma pack(push, 1)
class GotoExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::LabelTarget* m_Target_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Value_k_u_BackingField; // 0x18
    ::System::Type* m_Type_k_u_BackingField; // 0x20
    ::System::Linq::Expressions::GotoExpressionKind m_Kind_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::GotoExpressionKind, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Expression*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F67B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::GotoExpressionKind a1, ::System::Linq::Expressions::LabelTarget* a2, ::System::Linq::Expressions::Expression* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::GotoExpressionKind, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Expression*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20F80E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20F80E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Value = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x20F80E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Linq::Expressions::Expression* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::System::Linq::Expressions::LabelTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20F80E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::System::Linq::Expressions::LabelTarget* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LabelTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::System::Linq::Expressions::GotoExpressionKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0x20F80E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::System::Linq::Expressions::GotoExpressionKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::GotoExpressionKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20F80E50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Update = ::System::Linq::Expressions::GotoExpression* (*)(void*, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F7F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::GotoExpression* Update(::System::Linq::Expressions::LabelTarget* a1, ::System::Linq::Expressions::Expression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::GotoExpression* (*)(void*, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_GOTOEXPRESSION_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GotoExpression) == 0x30, "GotoExpression size mismatch");
static_assert(offsetof(GotoExpression, m_Target_k_u_BackingField) == 0x10, "GotoExpression.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(GotoExpression, m_Value_k_u_BackingField) == 0x18, "GotoExpression.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(GotoExpression, m_Type_k_u_BackingField) == 0x20, "GotoExpression.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(GotoExpression, m_Kind_k_u_BackingField) == 0x28, "GotoExpression.m_Kind_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
