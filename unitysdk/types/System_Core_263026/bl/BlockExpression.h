#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F4BC40)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_EXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x20F4C5D0)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_VARIABLES_OFFSET UNITYSDK_OFFSET(0x20F4C650)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_ACCEPT_OFFSET UNITYSDK_OFFSET(0x20F4C6D0)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20F4C760)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20F4C770)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETEXPRESSION_OFFSET UNITYSDK_OFFSET(0x20F4C900)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_EXPRESSIONCOUNT_OFFSET UNITYSDK_OFFSET(0x20F4C950)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETORMAKEEXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x20F4C9A0)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETORMAKEVARIABLES_OFFSET UNITYSDK_OFFSET(0x20F4C9F0)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_REWRITE_OFFSET UNITYSDK_OFFSET(0x20F4CA50)
#define SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_RETURNREADONLYEXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x20F4BDF0)

namespace System::Linq::Expressions {
namespace offsets {
struct BlockExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F4BC40u;
    static constexpr ::std::uintptr_t kRva_get_Expressions = 0x20F4C5D0u;
    static constexpr ::std::uintptr_t kRva_get_Variables = 0x20F4C650u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x20F4C6D0u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20F4C760u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20F4C770u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_GetExpression = 0x20F4C900u;
    static constexpr int kSlot_GetExpression = 10;
    static constexpr ::std::uintptr_t kRva_get_ExpressionCount = 0x20F4C950u;
    static constexpr int kSlot_get_ExpressionCount = 11;
    static constexpr ::std::uintptr_t kRva_GetOrMakeExpressions = 0x20F4C9A0u;
    static constexpr int kSlot_GetOrMakeExpressions = 12;
    static constexpr ::std::uintptr_t kRva_GetOrMakeVariables = 0x20F4C9F0u;
    static constexpr int kSlot_GetOrMakeVariables = 13;
    static constexpr ::std::uintptr_t kRva_Rewrite = 0x20F4CA50u;
    static constexpr int kSlot_Rewrite = 14;
    static constexpr ::std::uintptr_t kRva_ReturnReadOnlyExpressions = 0x20F4BDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockExpression_TypeDefinitionIndex = 3193u;
#pragma pack(push, 1)
class BlockExpression : public ::System::Linq::Expressions::Expression {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F4BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Expressions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expressions { static constexpr ::std::uintptr_t rva = 0x20F4C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expressions"; using Fn = Fn_get_Expressions; };
    ::Il2CppObject* get_Expressions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_EXPRESSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_EXPRESSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Variables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variables { static constexpr ::std::uintptr_t rva = 0x20F4C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Variables"; using Fn = Fn_get_Variables; };
    ::Il2CppObject* get_Variables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_VARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_VARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x20F4C6D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Linq::Expressions::Expression* Accept(::System::Linq::Expressions::ExpressionVisitor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ExpressionVisitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_ACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Accept(::System::Linq::Expressions::ExpressionVisitor* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20F4C760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20F4C770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetExpression = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetExpression { static constexpr ::std::uintptr_t rva = 0x20F4C900u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetExpression"; using Fn = Fn_GetExpression; };
    ::System::Linq::Expressions::Expression* GetExpression(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETEXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETEXPRESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetExpression(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_ExpressionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpressionCount { static constexpr ::std::uintptr_t rva = 0x20F4C950u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ExpressionCount"; using Fn = Fn_get_ExpressionCount; };
    ::System::Int32 get_ExpressionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_EXPRESSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GET_EXPRESSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ExpressionCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetOrMakeExpressions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrMakeExpressions { static constexpr ::std::uintptr_t rva = 0x20F4C9A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetOrMakeExpressions"; using Fn = Fn_GetOrMakeExpressions; };
    ::Il2CppObject* GetOrMakeExpressions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETORMAKEEXPRESSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETORMAKEEXPRESSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetOrMakeExpressions() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetOrMakeVariables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrMakeVariables { static constexpr ::std::uintptr_t rva = 0x20F4C9F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetOrMakeVariables"; using Fn = Fn_GetOrMakeVariables; };
    ::Il2CppObject* GetOrMakeVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETORMAKEVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_GETORMAKEVARIABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetOrMakeVariables() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Rewrite = ::System::Linq::Expressions::BlockExpression* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*, const ::MethodInfo*);
    struct Hook_Rewrite { static constexpr ::std::uintptr_t rva = 0x20F4CA50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Rewrite"; using Fn = Fn_Rewrite; };
    ::System::Linq::Expressions::BlockExpression* Rewrite(::Il2CppObject* a1, ::Il2CppArray<::System::Linq::Expressions::Expression*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_REWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::BlockExpression* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_REWRITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Linq::Expressions::BlockExpression* CallVirtual_Rewrite(::Il2CppObject* a1, ::Il2CppArray<::System::Linq::Expressions::Expression*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::BlockExpression*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_ReturnReadOnlyExpressions = ::Il2CppObject* (*)(::System::Linq::Expressions::BlockExpression*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_ReturnReadOnlyExpressions { static constexpr ::std::uintptr_t rva = 0x20F4BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnReadOnlyExpressions"; using Fn = Fn_ReturnReadOnlyExpressions; };
    static ::Il2CppObject* ReturnReadOnlyExpressions(::System::Linq::Expressions::BlockExpression* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_RETURNREADONLYEXPRESSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Linq::Expressions::BlockExpression*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BLOCKEXPRESSION_RETURNREADONLYEXPRESSIONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockExpression) == 0x10, "BlockExpression size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
