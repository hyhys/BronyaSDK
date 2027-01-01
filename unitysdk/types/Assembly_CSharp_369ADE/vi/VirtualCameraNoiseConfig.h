#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4E240)

namespace RPGTools::Timeline {
namespace offsets {
struct VirtualCameraNoiseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49706u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NoiseProfile = 0x10u;
    static constexpr ::std::size_t kField_PivotOffset = 0x18u;
    static constexpr ::std::size_t kField_AmplitudeGain = 0x24u;
    static constexpr ::std::size_t kField_FrequencyGain = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraNoiseConfig_TypeDefinitionIndex = 49706u;
#pragma pack(push, 1)
class VirtualCameraNoiseConfig : public ::Il2CppObject {
public:
    ::Cinemachine::NoiseSettings* NoiseProfile; // 0x10
    ::UnityEngine::Vector3 PivotOffset; // 0x18
    ::System::Single AmplitudeGain; // 0x24
    ::System::Single FrequencyGain; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERANOISECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraNoiseConfig) == 0x30, "VirtualCameraNoiseConfig size mismatch");
static_assert(offsetof(VirtualCameraNoiseConfig, NoiseProfile) == 0x10, "VirtualCameraNoiseConfig.NoiseProfile offset mismatch");
static_assert(offsetof(VirtualCameraNoiseConfig, PivotOffset) == 0x18, "VirtualCameraNoiseConfig.PivotOffset offset mismatch");
static_assert(offsetof(VirtualCameraNoiseConfig, AmplitudeGain) == 0x24, "VirtualCameraNoiseConfig.AmplitudeGain offset mismatch");
static_assert(offsetof(VirtualCameraNoiseConfig, FrequencyGain) == 0x28, "VirtualCameraNoiseConfig.FrequencyGain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
