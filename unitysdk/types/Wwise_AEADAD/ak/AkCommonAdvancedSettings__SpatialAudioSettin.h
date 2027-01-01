#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCOMMONADVANCEDSETTINGS_SPATIALAUDIOSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x2172C2B0)

namespace offsets {
struct AkCommonAdvancedSettings__SpatialAudioSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46744u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiffractionShadowAttenuationFactor = 0x10u;
    static constexpr ::std::size_t kField_m_DiffractionShadowDegrees = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2172C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonAdvancedSettings__SpatialAudioSettings_TypeDefinitionIndex = 46744u;
#pragma pack(push, 1)
class AkCommonAdvancedSettings__SpatialAudioSettings : public ::Il2CppObject {
public:
    ::System::Single m_DiffractionShadowAttenuationFactor; // 0x10
    ::System::Single m_DiffractionShadowDegrees; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2172C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_SPATIALAUDIOSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_SPATIALAUDIOSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonAdvancedSettings__SpatialAudioSettings) == 0x18, "AkCommonAdvancedSettings__SpatialAudioSettings size mismatch");
static_assert(offsetof(AkCommonAdvancedSettings__SpatialAudioSettings, m_DiffractionShadowAttenuationFactor) == 0x10, "AkCommonAdvancedSettings__SpatialAudioSettings.m_DiffractionShadowAttenuationFactor offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings__SpatialAudioSettings, m_DiffractionShadowDegrees) == 0x14, "AkCommonAdvancedSettings__SpatialAudioSettings.m_DiffractionShadowDegrees offset mismatch");
UNITYSDK_DIAG_POP
