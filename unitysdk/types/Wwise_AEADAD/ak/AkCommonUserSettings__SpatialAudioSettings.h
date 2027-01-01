#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonUserSettings__SpatialAudioSettings_81185838.h"

#define AKCOMMONUSERSETTINGS_SPATIALAUDIOSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21730470)

namespace offsets {
struct AkCommonUserSettings__SpatialAudioSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46741u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxSoundPropagationDepth = 0x10u;
    static constexpr ::std::size_t kField_m_DiffractionFlags = 0x14u;
    static constexpr ::std::size_t kField_m_MovementThreshold = 0x18u;
    static constexpr ::std::size_t kField_m_NumberOfPrimaryRays = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxReflectionOrder = 0x20u;
    static constexpr ::std::size_t kField_m_MaxPathLength = 0x24u;
    static constexpr ::std::size_t kField_m_EnableDiffractionOnReflections = 0x28u;
    static constexpr ::std::size_t kField_m_EnableDirectPathDiffraction = 0x29u;
    static constexpr ::std::size_t kField_m_EnableTransmission = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21730470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonUserSettings__SpatialAudioSettings_TypeDefinitionIndex = 46741u;
#pragma pack(push, 1)
class AkCommonUserSettings__SpatialAudioSettings : public ::Il2CppObject {
public:
    using DiffractionFlags = ::AkCommonUserSettings__SpatialAudioSettings__DiffractionFlags;
    ::System::UInt32 m_MaxSoundPropagationDepth; // 0x10
    ::AkCommonUserSettings__SpatialAudioSettings__DiffractionFlags m_DiffractionFlags; // 0x14
    ::System::Single m_MovementThreshold; // 0x18
    ::System::UInt32 m_NumberOfPrimaryRays; // 0x1C
    ::System::UInt32 m_MaxReflectionOrder; // 0x20
    ::System::Single m_MaxPathLength; // 0x24
    ::System::Boolean m_EnableDiffractionOnReflections; // 0x28
    ::System::Boolean m_EnableDirectPathDiffraction; // 0x29
    ::System::Boolean m_EnableTransmission; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21730470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_SPATIALAUDIOSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_SPATIALAUDIOSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonUserSettings__SpatialAudioSettings) == 0x30, "AkCommonUserSettings__SpatialAudioSettings size mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_MaxSoundPropagationDepth) == 0x10, "AkCommonUserSettings__SpatialAudioSettings.m_MaxSoundPropagationDepth offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_DiffractionFlags) == 0x14, "AkCommonUserSettings__SpatialAudioSettings.m_DiffractionFlags offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_MovementThreshold) == 0x18, "AkCommonUserSettings__SpatialAudioSettings.m_MovementThreshold offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_NumberOfPrimaryRays) == 0x1C, "AkCommonUserSettings__SpatialAudioSettings.m_NumberOfPrimaryRays offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_MaxReflectionOrder) == 0x20, "AkCommonUserSettings__SpatialAudioSettings.m_MaxReflectionOrder offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_MaxPathLength) == 0x24, "AkCommonUserSettings__SpatialAudioSettings.m_MaxPathLength offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_EnableDiffractionOnReflections) == 0x28, "AkCommonUserSettings__SpatialAudioSettings.m_EnableDiffractionOnReflections offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_EnableDirectPathDiffraction) == 0x29, "AkCommonUserSettings__SpatialAudioSettings.m_EnableDirectPathDiffraction offset mismatch");
static_assert(offsetof(AkCommonUserSettings__SpatialAudioSettings, m_EnableTransmission) == 0x2A, "AkCommonUserSettings__SpatialAudioSettings.m_EnableTransmission offset mismatch");
UNITYSDK_DIAG_POP
