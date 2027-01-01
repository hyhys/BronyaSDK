#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F4E3E0)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_MAKE_OFFSET UNITYSDK_OFFSET(0x20F4E450)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20F4E8A0)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20F4E8B0)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_TEST_OFFSET UNITYSDK_OFFSET(0x20F4E950)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_IFTRUE_OFFSET UNITYSDK_OFFSET(0x20F4E960)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_IFFALSE_OFFSET UNITYSDK_OFFSET(0x20F4E970)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GETFALSE_OFFSET UNITYSDK_OFFSET(0x20F4E9F0)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20F4EA50)
#define SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F4EAE0)

namespace System::Linq::Expressions {
namespace offsets {
struct ConditionalExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IfTrue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Test_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F4E3E0u;
    static constexpr ::std::uintptr_t kRva_Make = 0x20F4E450u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20F4E8A0u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20F4E8B0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_Test = 0x20F4E950u;
    static constexpr ::std::uintptr_t kRva_get_IfTrue = 0x20F4E960u;
    static constexpr ::std::uintptr_t kRva_get_IfFalse = 0x20F4E970u;
    static constexpr ::std::uintptr_t kRva_GetFalse = 0x20F4E9F0u;
    static constexpr int kSlot_GetFalse = 10;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20F4EA50u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F4EAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionalExpression_TypeDefinitionIndex = 3209u;
#pragma pack(push, 1)
class ConditionalExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::Expression* m_IfTrue_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Test_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F4E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::Expression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Make = ::System::Linq::Expressions::ConditionalExpression* (*)(::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Make { static constexpr ::std::uintptr_t rva = 0x20F4E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Make"; using Fn = Fn_Make; };
    static ::System::Linq::Expressions::ConditionalExpression* Make(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_MAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ConditionalExpression* (*)(::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_MAKE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20F4E8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20F4E8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Test = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Test { static constexpr ::std::uintptr_t rva = 0x20F4E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Test"; using Fn = Fn_get_Test; };
    ::System::Linq::Expressions::Expression* get_Test(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_TEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_TEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfTrue = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfTrue { static constexpr ::std::uintptr_t rva = 0x20F4E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfTrue"; using Fn = Fn_get_IfTrue; };
    ::System::Linq::Expressions::Expression* get_IfTrue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_IFTRUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_IFTRUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfFalse = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfFalse { static constexpr ::std::uintptr_t rva = 0x20F4E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfFalse"; using Fn = Fn_get_IfFalse; };
    ::System::Linq::Expressions::Expression* get_IfFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_IFFALSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GET_IFFALSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFalse = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFalse { static constexpr ::std::uintptr_t rva = 0x20F4E9F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetFalse"; using Fn = Fn_GetFalse; };
    ::System::Linq::Expressions::Expression* GetFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GETFALSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_GETFALSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetFalse() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20F4EA50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Update = ::System::Linq::Expressions::ConditionalExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F4EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::ConditionalExpression* Update(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ConditionalExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONDITIONALEXPRESSION_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionalExpression) == 0x20, "ConditionalExpression size mismatch");
static_assert(offsetof(ConditionalExpression, m_IfTrue_k_u_BackingField) == 0x10, "ConditionalExpression.m_IfTrue_k_u_BackingField offset mismatch");
static_assert(offsetof(ConditionalExpression, m_Test_k_u_BackingField) == 0x18, "ConditionalExpression.m_Test_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
