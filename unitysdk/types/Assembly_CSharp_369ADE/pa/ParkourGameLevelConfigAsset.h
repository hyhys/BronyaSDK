#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURGAMELEVELCONFIGASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xEE88D10)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourGameLevelConfigAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77602u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadMap = 0x18u;
    static constexpr ::std::size_t kField_Minimap = 0x20u;
    static constexpr ::std::size_t kField_CharacterIDs = 0x28u;
    static constexpr ::std::size_t kField_PlayerRoadID = 0x30u;
    static constexpr ::std::size_t kField_CharacterCollisionDuration = 0x34u;
    static constexpr ::std::size_t kField_CharacterCollisionPriority = 0x38u;
    static constexpr ::std::size_t kField_CharacterSuperCollisionPriority = 0x3Cu;
    static constexpr ::std::size_t kField_SpeedUpMaxEnergy = 0x40u;
    static constexpr ::std::size_t kField_SpeedUpCostPoint = 0x44u;
    static constexpr ::std::size_t kField_SpeedUpKeepDuration = 0x48u;
    static constexpr ::std::size_t kField_SpeedUpPriority = 0x50u;
    static constexpr ::std::size_t kField_SpeedUpCoolDown = 0x58u;
    static constexpr ::std::size_t kField_SkillMaxEnergy = 0x5Cu;
    static constexpr ::std::size_t kField_SkillCostEnergy = 0x60u;
    static constexpr ::std::size_t kField_SkillKeepDuration = 0x64u;
    static constexpr ::std::size_t kField_SkillPriority = 0x68u;
    static constexpr ::std::size_t kField_CameraPrefab = 0x70u;
    static constexpr ::std::size_t kField_PlayLapCount = 0x78u;
    static constexpr ::std::size_t kField_BeforeStartEventName = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE88D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameLevelConfigAsset_TypeDefinitionIndex = 77602u;
#pragma pack(push, 1)
class ParkourGameLevelConfigAsset : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::ParkourGame::MonoParkourRoadMap* RoadMap; // 0x18
    ::RPG::Client::ParkourGame::MonoParkourMinimap* Minimap; // 0x20
    ::Il2CppArray<::System::UInt32>* CharacterIDs; // 0x28
    ::System::Int32 PlayerRoadID; // 0x30
    ::System::Single CharacterCollisionDuration; // 0x34
    ::System::Int32 CharacterCollisionPriority; // 0x38
    ::System::Int32 CharacterSuperCollisionPriority; // 0x3C
    ::System::Int32 SpeedUpMaxEnergy; // 0x40
    ::System::Int32 SpeedUpCostPoint; // 0x44
    ::System::Single SpeedUpKeepDuration; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::System::Int32>* SpeedUpPriority; // 0x50
    ::System::Single SpeedUpCoolDown; // 0x58
    ::System::Int32 SkillMaxEnergy; // 0x5C
    ::System::Int32 SkillCostEnergy; // 0x60
    ::System::Single SkillKeepDuration; // 0x64
    ::System::Int32 SkillPriority; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::GameObject* CameraPrefab; // 0x70
    ::System::Int32 PlayLapCount; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* BeforeStartEventName; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE88D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURGAMELEVELCONFIGASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURGAMELEVELCONFIGASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameLevelConfigAsset) == 0x88, "ParkourGameLevelConfigAsset size mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, RoadMap) == 0x18, "ParkourGameLevelConfigAsset.RoadMap offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, Minimap) == 0x20, "ParkourGameLevelConfigAsset.Minimap offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, CharacterIDs) == 0x28, "ParkourGameLevelConfigAsset.CharacterIDs offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, PlayerRoadID) == 0x30, "ParkourGameLevelConfigAsset.PlayerRoadID offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, CharacterCollisionDuration) == 0x34, "ParkourGameLevelConfigAsset.CharacterCollisionDuration offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, CharacterCollisionPriority) == 0x38, "ParkourGameLevelConfigAsset.CharacterCollisionPriority offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, CharacterSuperCollisionPriority) == 0x3C, "ParkourGameLevelConfigAsset.CharacterSuperCollisionPriority offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SpeedUpMaxEnergy) == 0x40, "ParkourGameLevelConfigAsset.SpeedUpMaxEnergy offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SpeedUpCostPoint) == 0x44, "ParkourGameLevelConfigAsset.SpeedUpCostPoint offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SpeedUpKeepDuration) == 0x48, "ParkourGameLevelConfigAsset.SpeedUpKeepDuration offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SpeedUpPriority) == 0x50, "ParkourGameLevelConfigAsset.SpeedUpPriority offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SpeedUpCoolDown) == 0x58, "ParkourGameLevelConfigAsset.SpeedUpCoolDown offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SkillMaxEnergy) == 0x5C, "ParkourGameLevelConfigAsset.SkillMaxEnergy offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SkillCostEnergy) == 0x60, "ParkourGameLevelConfigAsset.SkillCostEnergy offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SkillKeepDuration) == 0x64, "ParkourGameLevelConfigAsset.SkillKeepDuration offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, SkillPriority) == 0x68, "ParkourGameLevelConfigAsset.SkillPriority offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, CameraPrefab) == 0x70, "ParkourGameLevelConfigAsset.CameraPrefab offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, PlayLapCount) == 0x78, "ParkourGameLevelConfigAsset.PlayLapCount offset mismatch");
static_assert(offsetof(ParkourGameLevelConfigAsset, BeforeStartEventName) == 0x80, "ParkourGameLevelConfigAsset.BeforeStartEventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
