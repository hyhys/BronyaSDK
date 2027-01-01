#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDB320)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FDB390)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20FDB420)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x20FDB430)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x20FDB440)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GETARGUMENT_OFFSET UNITYSDK_OFFSET(0x20FDB480)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_ARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x20FDB5B0)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0x20FDB6E0)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20FDB6F0)
#define SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x20FDB780)

namespace System::Linq::Expressions {
namespace offsets {
struct NewExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3267u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Constructor_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__arguments = 0x18u;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDB320u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FDB390u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20FDB420u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Constructor = 0x20FDB430u;
    static constexpr ::std::uintptr_t kRva_get_Arguments = 0x20FDB440u;
    static constexpr ::std::uintptr_t kRva_GetArgument = 0x20FDB480u;
    static constexpr int kSlot_GetArgument = 10;
    static constexpr ::std::uintptr_t kRva_get_ArgumentCount = 0x20FDB5B0u;
    static constexpr int kSlot_get_ArgumentCount = 11;
    static constexpr ::std::uintptr_t kRva_get_Members = 0x20FDB6E0u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20FDB6F0u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20FDB780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewExpression_TypeDefinitionIndex = 3267u;
#pragma pack(push, 1)
class NewExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Reflection::ConstructorInfo* m_Constructor_k_u_BackingField; // 0x10
    ::Il2CppObject* _arguments; // 0x18
    ::Il2CppObject* m_Members_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::ConstructorInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FDB390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20FDB420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Constructor = ::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constructor { static constexpr ::std::uintptr_t rva = 0x20FDB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constructor"; using Fn = Fn_get_Constructor; };
    ::System::Reflection::ConstructorInfo* get_Constructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_CONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_CONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Arguments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Arguments { static constexpr ::std::uintptr_t rva = 0x20FDB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arguments"; using Fn = Fn_get_Arguments; };
    ::Il2CppObject* get_Arguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_ARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_ARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArgument = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArgument { static constexpr ::std::uintptr_t rva = 0x20FDB480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetArgument"; using Fn = Fn_GetArgument; };
    ::System::Linq::Expressions::Expression* GetArgument(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GETARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GETARGUMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetArgument(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_ArgumentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgumentCount { static constexpr ::std::uintptr_t rva = 0x20FDB5B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ArgumentCount"; using Fn = Fn_get_ArgumentCount; };
    ::System::Int32 get_ArgumentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_ARGUMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_ARGUMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgumentCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Members = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Members { static constexpr ::std::uintptr_t rva = 0x20FDB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Members"; using Fn = Fn_get_Members; };
    ::Il2CppObject* get_Members(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_MEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_GET_MEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20FDB6F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Update = ::System::Linq::Expressions::NewExpression* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20FDB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::NewExpression* Update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::NewExpression* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_NEWEXPRESSION_UPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewExpression) == 0x28, "NewExpression size mismatch");
static_assert(offsetof(NewExpression, m_Constructor_k_u_BackingField) == 0x10, "NewExpression.m_Constructor_k_u_BackingField offset mismatch");
static_assert(offsetof(NewExpression, _arguments) == 0x18, "NewExpression._arguments offset mismatch");
static_assert(offsetof(NewExpression, m_Members_k_u_BackingField) == 0x20, "NewExpression.m_Members_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
