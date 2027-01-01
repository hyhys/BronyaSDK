#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_PREFERENCEKEYS_CCTOR_OFFSET UNITYSDK_OFFSET(0x213F7490)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct PreferenceKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_proBuilderDarkGray = 0xF840u;
    static constexpr ::std::uint32_t kStatic_proBuilderBlue = 0xF850u;
    static constexpr ::std::uint32_t kStatic_proBuilderLightGray = 0xF860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213F7490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreferenceKeys_TypeDefinitionIndex = 46289u;
#pragma pack(push, 1)
class PreferenceKeys : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_proBuilderDarkGray() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(PreferenceKeys_TypeDefinitionIndex, 0xF840u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_proBuilderBlue() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(PreferenceKeys_TypeDefinitionIndex, 0xF850u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_proBuilderLightGray() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(PreferenceKeys_TypeDefinitionIndex, 0xF860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213F7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEKEYS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEKEYS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreferenceKeys) == 0x10, "PreferenceKeys size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
