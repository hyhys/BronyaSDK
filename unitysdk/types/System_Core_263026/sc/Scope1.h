#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/sc/ScopeExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_SCOPE1_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDC060)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPE1_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20FDC0D0)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GETEXPRESSION_OFFSET UNITYSDK_OFFSET(0x20FDC1A0)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GET_EXPRESSIONCOUNT_OFFSET UNITYSDK_OFFSET(0x20FDC200)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GETORMAKEEXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x20FDC210)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPE1_REWRITE_OFFSET UNITYSDK_OFFSET(0x20FDC220)

namespace System::Linq::Expressions {
namespace offsets {
struct Scope1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3200u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__body = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDC060u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20FDC0D0u;
    static constexpr ::std::uintptr_t kRva_GetExpression = 0x20FDC1A0u;
    static constexpr int kSlot_GetExpression = 10;
    static constexpr ::std::uintptr_t kRva_get_ExpressionCount = 0x20FDC200u;
    static constexpr int kSlot_get_ExpressionCount = 11;
    static constexpr ::std::uintptr_t kRva_GetOrMakeExpressions = 0x20FDC210u;
    static constexpr int kSlot_GetOrMakeExpressions = 12;
    static constexpr ::std::uintptr_t kRva_Rewrite = 0x20FDC220u;
    static constexpr int kSlot_Rewrite = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scope1_TypeDefinitionIndex = 3200u;
#pragma pack(push, 1)
class Scope1 : public ::System::Linq::Expressions::ScopeExpression {
public:
    ::Il2CppObject* _body; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Linq::Expressions::Expression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPE1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPE1_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20FDC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPE1_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPE1_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExpression = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetExpression { static constexpr ::std::uintptr_t rva = 0x20FDC1A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetExpression"; using Fn = Fn_GetExpression; };
    ::System::Linq::Expressions::Expression* GetExpression(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GETEXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GETEXPRESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetExpression(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_ExpressionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpressionCount { static constexpr ::std::uintptr_t rva = 0x20FDC200u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ExpressionCount"; using Fn = Fn_get_ExpressionCount; };
    ::System::Int32 get_ExpressionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GET_EXPRESSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GET_EXPRESSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ExpressionCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetOrMakeExpressions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrMakeExpressions { static constexpr ::std::uintptr_t rva = 0x20FDC210u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetOrMakeExpressions"; using Fn = Fn_GetOrMakeExpressions; };
    ::Il2CppObject* GetOrMakeExpressions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GETORMAKEEXPRESSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPE1_GETORMAKEEXPRESSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetOrMakeExpressions() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Rewrite = ::System::Linq::Expressions::BlockExpression* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*, const ::MethodInfo*);
    struct Hook_Rewrite { static constexpr ::std::uintptr_t rva = 0x20FDC220u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Rewrite"; using Fn = Fn_Rewrite; };
    ::System::Linq::Expressions::BlockExpression* Rewrite(::Il2CppObject* a1, ::Il2CppArray<::System::Linq::Expressions::Expression*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPE1_REWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::BlockExpression* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPE1_REWRITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Linq::Expressions::BlockExpression* CallVirtual_Rewrite(::Il2CppObject* a1, ::Il2CppArray<::System::Linq::Expressions::Expression*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::BlockExpression*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scope1) == 0x20, "Scope1 size mismatch");
static_assert(offsetof(Scope1, _body) == 0x18, "Scope1._body offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
