#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarDemoStageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARDEMOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C9DB0)
#define RPG_GAMECORE_AVATARDEMOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C95F0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13212u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OperationRecordPath = 0x10u;
    static constexpr ::std::size_t kField_NpcMonsterIDList1 = 0x18u;
    static constexpr ::std::size_t kField_SPList = 0x20u;
    static constexpr ::std::size_t kField_OverrideDisplaySkillTriggerKeyList = 0x28u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x30u;
    static constexpr ::std::size_t kField_ConfigList1 = 0x38u;
    static constexpr ::std::size_t kField_EventIDList1 = 0x40u;
    static constexpr ::std::size_t kField_MazeGroupID1 = 0x48u;
    static constexpr ::std::size_t kField_RaidID = 0x4Cu;
    static constexpr ::std::size_t kField_AvatarDemoGuide = 0x50u;
    static constexpr ::std::size_t kField_EnableSwitchAvatar = 0x60u;
    static constexpr ::std::size_t kField_EnableMazeSkillEffect = 0x61u;
    static constexpr ::std::size_t kField_NormalWaveNotShowDetail = 0x62u;
    static constexpr ::std::size_t kField_RewardID = 0x64u;
    static constexpr ::std::size_t kField_StageType = 0x68u;
    static constexpr ::std::size_t kField_GuideGroupID = 0x6Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x70u;
    static constexpr ::std::size_t kField_RandomSeed = 0x74u;
    static constexpr ::std::size_t kField_ScoringGroupID = 0x78u;
    static constexpr ::std::size_t kField_AvatarDemoTitle = 0x80u;
    static constexpr ::std::size_t kField_MapEntranceID = 0x90u;
    static constexpr ::std::size_t kField_StageID = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C9DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C95F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDemoConfigRow_TypeDefinitionIndex = 13212u;
#pragma pack(push, 1)
class AvatarDemoConfigRow : public ::Il2CppObject {
public:
    ::System::String* OperationRecordPath; // 0x10
    ::Il2CppArray<::System::UInt32>* NpcMonsterIDList1; // 0x18
    ::Il2CppArray<::System::UInt32>* SPList; // 0x20
    ::Il2CppArray<::System::String*>* OverrideDisplaySkillTriggerKeyList; // 0x28
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x30
    ::Il2CppArray<::System::UInt32>* ConfigList1; // 0x38
    ::Il2CppArray<::System::UInt32>* EventIDList1; // 0x40
    ::System::UInt32 MazeGroupID1; // 0x48
    ::System::UInt32 RaidID; // 0x4C
    ::RPG::Client::TextID AvatarDemoGuide; // 0x50
    ::System::Boolean EnableSwitchAvatar; // 0x60
    ::System::Boolean EnableMazeSkillEffect; // 0x61
    ::System::Boolean NormalWaveNotShowDetail; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::UInt32 RewardID; // 0x64
    ::RPG::GameCore::AvatarDemoStageType StageType; // 0x68
    ::System::UInt32 GuideGroupID; // 0x6C
    ::System::UInt32 AvatarID; // 0x70
    ::System::UInt32 RandomSeed; // 0x74
    ::System::UInt32 ScoringGroupID; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID AvatarDemoTitle; // 0x80
    ::System::UInt32 MapEntranceID; // 0x90
    ::System::UInt32 StageID; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDemoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDemoConfigRow) == 0x98, "AvatarDemoConfigRow size mismatch");
static_assert(offsetof(AvatarDemoConfigRow, OperationRecordPath) == 0x10, "AvatarDemoConfigRow.OperationRecordPath offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, NpcMonsterIDList1) == 0x18, "AvatarDemoConfigRow.NpcMonsterIDList1 offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, SPList) == 0x20, "AvatarDemoConfigRow.SPList offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, OverrideDisplaySkillTriggerKeyList) == 0x28, "AvatarDemoConfigRow.OverrideDisplaySkillTriggerKeyList offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, TrialAvatarList) == 0x30, "AvatarDemoConfigRow.TrialAvatarList offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, ConfigList1) == 0x38, "AvatarDemoConfigRow.ConfigList1 offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, EventIDList1) == 0x40, "AvatarDemoConfigRow.EventIDList1 offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, MazeGroupID1) == 0x48, "AvatarDemoConfigRow.MazeGroupID1 offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, RaidID) == 0x4C, "AvatarDemoConfigRow.RaidID offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, AvatarDemoGuide) == 0x50, "AvatarDemoConfigRow.AvatarDemoGuide offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, EnableSwitchAvatar) == 0x60, "AvatarDemoConfigRow.EnableSwitchAvatar offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, EnableMazeSkillEffect) == 0x61, "AvatarDemoConfigRow.EnableMazeSkillEffect offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, NormalWaveNotShowDetail) == 0x62, "AvatarDemoConfigRow.NormalWaveNotShowDetail offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, RewardID) == 0x64, "AvatarDemoConfigRow.RewardID offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, StageType) == 0x68, "AvatarDemoConfigRow.StageType offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, GuideGroupID) == 0x6C, "AvatarDemoConfigRow.GuideGroupID offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, AvatarID) == 0x70, "AvatarDemoConfigRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, RandomSeed) == 0x74, "AvatarDemoConfigRow.RandomSeed offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, ScoringGroupID) == 0x78, "AvatarDemoConfigRow.ScoringGroupID offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, AvatarDemoTitle) == 0x80, "AvatarDemoConfigRow.AvatarDemoTitle offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, MapEntranceID) == 0x90, "AvatarDemoConfigRow.MapEntranceID offset mismatch");
static_assert(offsetof(AvatarDemoConfigRow, StageID) == 0x94, "AvatarDemoConfigRow.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
