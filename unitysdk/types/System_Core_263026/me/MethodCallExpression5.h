#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MethodCallExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDA340)
#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_GETARGUMENT_OFFSET UNITYSDK_OFFSET(0x20FDA3D0)
#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_GET_ARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x20FDA490)
#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_REWRITE_OFFSET UNITYSDK_OFFSET(0x20FDA4A0)

namespace System::Linq::Expressions {
namespace offsets {
struct MethodCallExpression5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3259u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__arg1 = 0x18u;
    static constexpr ::std::size_t kField__arg2 = 0x20u;
    static constexpr ::std::size_t kField__arg0 = 0x28u;
    static constexpr ::std::size_t kField__arg4 = 0x30u;
    static constexpr ::std::size_t kField__arg3 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDA340u;
    static constexpr ::std::uintptr_t kRva_GetArgument = 0x20FDA3D0u;
    static constexpr int kSlot_GetArgument = 14;
    static constexpr ::std::uintptr_t kRva_get_ArgumentCount = 0x20FDA490u;
    static constexpr int kSlot_get_ArgumentCount = 15;
    static constexpr ::std::uintptr_t kRva_Rewrite = 0x20FDA4A0u;
    static constexpr int kSlot_Rewrite = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodCallExpression5_TypeDefinitionIndex = 3259u;
#pragma pack(push, 1)
class MethodCallExpression5 : public ::System::Linq::Expressions::MethodCallExpression {
public:
    ::System::Linq::Expressions::Expression* _arg1; // 0x18
    ::System::Linq::Expressions::Expression* _arg2; // 0x20
    ::Il2CppObject* _arg0; // 0x28
    ::System::Linq::Expressions::Expression* _arg4; // 0x30
    ::System::Linq::Expressions::Expression* _arg3; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodInfo_* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, ::System::Linq::Expressions::Expression* a4, ::System::Linq::Expressions::Expression* a5, ::System::Linq::Expressions::Expression* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetArgument = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArgument { static constexpr ::std::uintptr_t rva = 0x20FDA3D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetArgument"; using Fn = Fn_GetArgument; };
    ::System::Linq::Expressions::Expression* GetArgument(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_GETARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_GETARGUMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetArgument(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_ArgumentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgumentCount { static constexpr ::std::uintptr_t rva = 0x20FDA490u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ArgumentCount"; using Fn = Fn_get_ArgumentCount; };
    ::System::Int32 get_ArgumentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_GET_ARGUMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_GET_ARGUMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgumentCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Rewrite = ::System::Linq::Expressions::MethodCallExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Rewrite { static constexpr ::std::uintptr_t rva = 0x20FDA4A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Rewrite"; using Fn = Fn_Rewrite; };
    ::System::Linq::Expressions::MethodCallExpression* Rewrite(::System::Linq::Expressions::Expression* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_REWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::MethodCallExpression* (*)(void*, ::System::Linq::Expressions::Expression*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION5_REWRITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Linq::Expressions::MethodCallExpression* CallVirtual_Rewrite(::System::Linq::Expressions::Expression* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::MethodCallExpression*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodCallExpression5) == 0x40, "MethodCallExpression5 size mismatch");
static_assert(offsetof(MethodCallExpression5, _arg1) == 0x18, "MethodCallExpression5._arg1 offset mismatch");
static_assert(offsetof(MethodCallExpression5, _arg2) == 0x20, "MethodCallExpression5._arg2 offset mismatch");
static_assert(offsetof(MethodCallExpression5, _arg0) == 0x28, "MethodCallExpression5._arg0 offset mismatch");
static_assert(offsetof(MethodCallExpression5, _arg4) == 0x30, "MethodCallExpression5._arg4 offset mismatch");
static_assert(offsetof(MethodCallExpression5, _arg3) == 0x38, "MethodCallExpression5._arg3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
