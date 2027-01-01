#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_PARAMETERMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC0340)

namespace System::Reflection {
namespace offsets {
struct ParameterModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 583u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__byRef = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC0340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterModifier_TypeDefinitionIndex = 583u;
#pragma pack(push, 1)
struct ParameterModifier {
    ::Il2CppArray<::System::Boolean>* _byRef; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterModifier) == 0x8, "ParameterModifier size mismatch");
static_assert(offsetof(ParameterModifier, _byRef) == 0x0, "ParameterModifier._byRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
