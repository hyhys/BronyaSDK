#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCAR_CTOR_OFFSET UNITYSDK_OFFSET(0xDE10F70)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88450u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Control = 0x18u;
    static constexpr ::std::size_t kField_Template = 0x20u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x28u;
    static constexpr ::std::size_t kField_MaxSpeedRatioRange = 0x2Cu;
    static constexpr ::std::size_t kField_Acceleration = 0x34u;
    static constexpr ::std::size_t kField_AccelerationRatioRange = 0x38u;
    static constexpr ::std::size_t kField_Deceleration = 0x40u;
    static constexpr ::std::size_t kField_EmergencyBrake = 0x44u;
    static constexpr ::std::size_t kField_IsPoliceCar = 0x48u;
    static constexpr ::std::size_t kField_BlockAudioEventConfigs = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE10F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCar_TypeDefinitionIndex = 88450u;
#pragma pack(push, 1)
class MonoCityCar : public ::UnityEngine::MonoBehaviour {
public:
    using BlockAudioEventConfig = ::RPG::Client::CityCarFlow::MonoCityCar__BlockAudioEventConfig;
    ::RPG::Client::CityCarFlow::MonoCityCarControl* Control; // 0x18
    ::IRIClusterBuilder::IRI2VolumeTemplate* Template; // 0x20
    ::System::Single MaxSpeed; // 0x28
    ::UnityEngine::Vector2 MaxSpeedRatioRange; // 0x2C
    ::System::Single Acceleration; // 0x34
    ::UnityEngine::Vector2 AccelerationRatioRange; // 0x38
    ::System::Single Deceleration; // 0x40
    ::System::Single EmergencyBrake; // 0x44
    ::System::Boolean IsPoliceCar; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCar__BlockAudioEventConfig>* BlockAudioEventConfigs; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE10F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCar) == 0x58, "MonoCityCar size mismatch");
static_assert(offsetof(MonoCityCar, Control) == 0x18, "MonoCityCar.Control offset mismatch");
static_assert(offsetof(MonoCityCar, Template) == 0x20, "MonoCityCar.Template offset mismatch");
static_assert(offsetof(MonoCityCar, MaxSpeed) == 0x28, "MonoCityCar.MaxSpeed offset mismatch");
static_assert(offsetof(MonoCityCar, MaxSpeedRatioRange) == 0x2C, "MonoCityCar.MaxSpeedRatioRange offset mismatch");
static_assert(offsetof(MonoCityCar, Acceleration) == 0x34, "MonoCityCar.Acceleration offset mismatch");
static_assert(offsetof(MonoCityCar, AccelerationRatioRange) == 0x38, "MonoCityCar.AccelerationRatioRange offset mismatch");
static_assert(offsetof(MonoCityCar, Deceleration) == 0x40, "MonoCityCar.Deceleration offset mismatch");
static_assert(offsetof(MonoCityCar, EmergencyBrake) == 0x44, "MonoCityCar.EmergencyBrake offset mismatch");
static_assert(offsetof(MonoCityCar, IsPoliceCar) == 0x48, "MonoCityCar.IsPoliceCar offset mismatch");
static_assert(offsetof(MonoCityCar, BlockAudioEventConfigs) == 0x50, "MonoCityCar.BlockAudioEventConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
