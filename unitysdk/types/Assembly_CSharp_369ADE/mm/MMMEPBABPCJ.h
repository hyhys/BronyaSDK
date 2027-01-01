#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMMEPBABPCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA2A620)

namespace offsets {
struct MMMEPBABPCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LHGHGMBIIFO = 0xAD90u;
    static constexpr ::std::uint32_t kStatic_FNHMMANMDHK = 0xADA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA2A620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMMEPBABPCJ_TypeDefinitionIndex = 52185u;
#pragma pack(push, 1)
class MMMEPBABPCJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LHGHGMBIIFO() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(MMMEPBABPCJ_TypeDefinitionIndex, 0xAD90u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FNHMMANMDHK() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(MMMEPBABPCJ_TypeDefinitionIndex, 0xADA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA2A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMEPBABPCJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMEPBABPCJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMMEPBABPCJ) == 0x10, "MMMEPBABPCJ size mismatch");
UNITYSDK_DIAG_POP
