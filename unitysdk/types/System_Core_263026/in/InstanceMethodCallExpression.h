#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MethodCallExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_INSTANCEMETHODCALLEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F81120)
#define SYSTEM_LINQ_EXPRESSIONS_INSTANCEMETHODCALLEXPRESSION_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x20F81190)

namespace System::Linq::Expressions {
namespace offsets {
struct InstanceMethodCallExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3251u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F81120u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x20F81190u;
    static constexpr int kSlot_GetInstance = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceMethodCallExpression_TypeDefinitionIndex = 3251u;
#pragma pack(push, 1)
class InstanceMethodCallExpression : public ::System::Linq::Expressions::MethodCallExpression {
public:
    ::System::Linq::Expressions::Expression* _instance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F81120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodInfo_* a1, ::System::Linq::Expressions::Expression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INSTANCEMETHODCALLEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INSTANCEMETHODCALLEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInstance = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x20F81190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    ::System::Linq::Expressions::Expression* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INSTANCEMETHODCALLEXPRESSION_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INSTANCEMETHODCALLEXPRESSION_GETINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetInstance() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceMethodCallExpression) == 0x20, "InstanceMethodCallExpression size mismatch");
static_assert(offsetof(InstanceMethodCallExpression, _instance) == 0x18, "InstanceMethodCallExpression._instance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
