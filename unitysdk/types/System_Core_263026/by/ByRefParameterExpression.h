#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ty/TypedParameterExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_BYREFPARAMETEREXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F4D900)
#define SYSTEM_LINQ_EXPRESSIONS_BYREFPARAMETEREXPRESSION_GETISBYREF_OFFSET UNITYSDK_OFFSET(0x20F4D970)

namespace System::Linq::Expressions {
namespace offsets {
struct ByRefParameterExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3269u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F4D900u;
    static constexpr ::std::uintptr_t kRva_GetIsByRef = 0x20F4D970u;
    static constexpr int kSlot_GetIsByRef = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByRefParameterExpression_TypeDefinitionIndex = 3269u;
#pragma pack(push, 1)
class ByRefParameterExpression : public ::System::Linq::Expressions::TypedParameterExpression {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F4D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BYREFPARAMETEREXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BYREFPARAMETEREXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIsByRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsByRef { static constexpr ::std::uintptr_t rva = 0x20F4D970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetIsByRef"; using Fn = Fn_GetIsByRef; };
    ::System::Boolean GetIsByRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_BYREFPARAMETEREXPRESSION_GETISBYREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_BYREFPARAMETEREXPRESSION_GETISBYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsByRef() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByRefParameterExpression) == 0x20, "ByRefParameterExpression size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
