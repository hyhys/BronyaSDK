#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_GAMEACCELERATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA267E0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct GameAccelerateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43942u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackGroundLayerSpeedUpStart = 0x10u;
    static constexpr ::std::size_t kField_BackGroundLayerSpeedUpEnd = 0x14u;
    static constexpr ::std::size_t kField_EnemyGenRandomIntervalMinBegin = 0x18u;
    static constexpr ::std::size_t kField_EnemyGenRandomIntervalMinEnd = 0x1Cu;
    static constexpr ::std::size_t kField_EnemyGenRandomIntervalMaxBegin = 0x20u;
    static constexpr ::std::size_t kField_EnemyGenRandomIntervalMaxEnd = 0x24u;
    static constexpr ::std::size_t kField_OperationSpeedGear = 0x28u;
    static constexpr ::std::size_t kField_GearTransitionTime = 0x30u;
    static constexpr ::std::size_t kField_Gear0TransitionTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA267E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameAccelerateConfig_TypeDefinitionIndex = 43942u;
#pragma pack(push, 1)
class GameAccelerateConfig : public ::Il2CppObject {
public:
    ::System::Single BackGroundLayerSpeedUpStart; // 0x10
    ::System::Single BackGroundLayerSpeedUpEnd; // 0x14
    ::System::Single EnemyGenRandomIntervalMinBegin; // 0x18
    ::System::Single EnemyGenRandomIntervalMinEnd; // 0x1C
    ::System::Single EnemyGenRandomIntervalMaxBegin; // 0x20
    ::System::Single EnemyGenRandomIntervalMaxEnd; // 0x24
    ::Il2CppList<::System::Single>* OperationSpeedGear; // 0x28
    ::System::Single GearTransitionTime; // 0x30
    ::System::Single Gear0TransitionTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA267E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_GAMEACCELERATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_GAMEACCELERATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameAccelerateConfig) == 0x38, "GameAccelerateConfig size mismatch");
static_assert(offsetof(GameAccelerateConfig, BackGroundLayerSpeedUpStart) == 0x10, "GameAccelerateConfig.BackGroundLayerSpeedUpStart offset mismatch");
static_assert(offsetof(GameAccelerateConfig, BackGroundLayerSpeedUpEnd) == 0x14, "GameAccelerateConfig.BackGroundLayerSpeedUpEnd offset mismatch");
static_assert(offsetof(GameAccelerateConfig, EnemyGenRandomIntervalMinBegin) == 0x18, "GameAccelerateConfig.EnemyGenRandomIntervalMinBegin offset mismatch");
static_assert(offsetof(GameAccelerateConfig, EnemyGenRandomIntervalMinEnd) == 0x1C, "GameAccelerateConfig.EnemyGenRandomIntervalMinEnd offset mismatch");
static_assert(offsetof(GameAccelerateConfig, EnemyGenRandomIntervalMaxBegin) == 0x20, "GameAccelerateConfig.EnemyGenRandomIntervalMaxBegin offset mismatch");
static_assert(offsetof(GameAccelerateConfig, EnemyGenRandomIntervalMaxEnd) == 0x24, "GameAccelerateConfig.EnemyGenRandomIntervalMaxEnd offset mismatch");
static_assert(offsetof(GameAccelerateConfig, OperationSpeedGear) == 0x28, "GameAccelerateConfig.OperationSpeedGear offset mismatch");
static_assert(offsetof(GameAccelerateConfig, GearTransitionTime) == 0x30, "GameAccelerateConfig.GearTransitionTime offset mismatch");
static_assert(offsetof(GameAccelerateConfig, Gear0TransitionTime) == 0x34, "GameAccelerateConfig.Gear0TransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
