#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DC480)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DC450)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DC490)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_PlayerLaunchAcceleration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10610u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdditiveSpeed = 0x18u;
    static constexpr ::std::size_t kField_AdditiveSpeedDuration = 0x20u;
    static constexpr ::std::size_t kField_AdditiveEffectDuration = 0x28u;
    static constexpr ::std::size_t kField_FOV = 0x30u;
    static constexpr ::std::size_t kField_FOVDuration = 0x38u;
    static constexpr ::std::size_t kField_FOVBlendInCurveName = 0x40u;
    static constexpr ::std::size_t kField_FOVBlendInTime = 0x48u;
    static constexpr ::std::size_t kField_FOVBlendOutCurveName = 0x50u;
    static constexpr ::std::size_t kField_FOVBlendOutTime = 0x58u;
    static constexpr ::std::size_t kField_BlurRadius = 0x60u;
    static constexpr ::std::size_t kField_BlurStart = 0x68u;
    static constexpr ::std::size_t kField_BlurFeather = 0x70u;
    static constexpr ::std::size_t kField_BlurDuration = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DC480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DC450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DC490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_PlayerLaunchAcceleration_TypeDefinitionIndex = 10610u;
#pragma pack(push, 1)
class RoadRashGameModifier_PlayerLaunchAcceleration : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint AdditiveSpeed; // 0x18
    ::RPG::GameCore::FixPoint AdditiveSpeedDuration; // 0x20
    ::RPG::GameCore::FixPoint AdditiveEffectDuration; // 0x28
    ::RPG::GameCore::FixPoint FOV; // 0x30
    ::RPG::GameCore::FixPoint FOVDuration; // 0x38
    ::System::String* FOVBlendInCurveName; // 0x40
    ::RPG::GameCore::FixPoint FOVBlendInTime; // 0x48
    ::System::String* FOVBlendOutCurveName; // 0x50
    ::RPG::GameCore::FixPoint FOVBlendOutTime; // 0x58
    ::RPG::GameCore::FixPoint BlurRadius; // 0x60
    ::RPG::GameCore::FixPoint BlurStart; // 0x68
    ::RPG::GameCore::FixPoint BlurFeather; // 0x70
    ::RPG::GameCore::FixPoint BlurDuration; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERLAUNCHACCELERATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_PlayerLaunchAcceleration) == 0x80, "RoadRashGameModifier_PlayerLaunchAcceleration size mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, AdditiveSpeed) == 0x18, "RoadRashGameModifier_PlayerLaunchAcceleration.AdditiveSpeed offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, AdditiveSpeedDuration) == 0x20, "RoadRashGameModifier_PlayerLaunchAcceleration.AdditiveSpeedDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, AdditiveEffectDuration) == 0x28, "RoadRashGameModifier_PlayerLaunchAcceleration.AdditiveEffectDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, FOV) == 0x30, "RoadRashGameModifier_PlayerLaunchAcceleration.FOV offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, FOVDuration) == 0x38, "RoadRashGameModifier_PlayerLaunchAcceleration.FOVDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, FOVBlendInCurveName) == 0x40, "RoadRashGameModifier_PlayerLaunchAcceleration.FOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, FOVBlendInTime) == 0x48, "RoadRashGameModifier_PlayerLaunchAcceleration.FOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, FOVBlendOutCurveName) == 0x50, "RoadRashGameModifier_PlayerLaunchAcceleration.FOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, FOVBlendOutTime) == 0x58, "RoadRashGameModifier_PlayerLaunchAcceleration.FOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, BlurRadius) == 0x60, "RoadRashGameModifier_PlayerLaunchAcceleration.BlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, BlurStart) == 0x68, "RoadRashGameModifier_PlayerLaunchAcceleration.BlurStart offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, BlurFeather) == 0x70, "RoadRashGameModifier_PlayerLaunchAcceleration.BlurFeather offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerLaunchAcceleration, BlurDuration) == 0x78, "RoadRashGameModifier_PlayerLaunchAcceleration.BlurDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
