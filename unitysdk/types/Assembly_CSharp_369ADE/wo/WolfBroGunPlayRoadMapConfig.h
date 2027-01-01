#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_WOLFBROGUNPLAYROADMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF9258D0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRoadMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71908u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isBossMode = 0x18u;
    static constexpr ::std::size_t kField_bossHPBarCount = 0x1Cu;
    static constexpr ::std::size_t kField_bossHP = 0x20u;
    static constexpr ::std::size_t kField_bossHP_Endless = 0x24u;
    static constexpr ::std::size_t kField_bossKilledScore = 0x28u;
    static constexpr ::std::size_t kField_timelineLength = 0x2Cu;
    static constexpr ::std::size_t kField_timelinePoints = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9258D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRoadMapConfig_TypeDefinitionIndex = 71908u;
#pragma pack(push, 1)
class WolfBroGunPlayRoadMapConfig : public ::UnityEngine::ScriptableObject {
public:
    using PlayPoint = ::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayPoint;
    using PlayTarget = ::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget;
    ::System::Boolean isBossMode; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 bossHPBarCount; // 0x1C
    ::System::Int32 bossHP; // 0x20
    ::System::Int32 bossHP_Endless; // 0x24
    ::System::Single bossKilledScore; // 0x28
    ::System::Single timelineLength; // 0x2C
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayPoint>* timelinePoints; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9258D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROADMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROADMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRoadMapConfig) == 0x38, "WolfBroGunPlayRoadMapConfig size mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, isBossMode) == 0x18, "WolfBroGunPlayRoadMapConfig.isBossMode offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, bossHPBarCount) == 0x1C, "WolfBroGunPlayRoadMapConfig.bossHPBarCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, bossHP) == 0x20, "WolfBroGunPlayRoadMapConfig.bossHP offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, bossHP_Endless) == 0x24, "WolfBroGunPlayRoadMapConfig.bossHP_Endless offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, bossKilledScore) == 0x28, "WolfBroGunPlayRoadMapConfig.bossKilledScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, timelineLength) == 0x2C, "WolfBroGunPlayRoadMapConfig.timelineLength offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadMapConfig, timelinePoints) == 0x30, "WolfBroGunPlayRoadMapConfig.timelinePoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
