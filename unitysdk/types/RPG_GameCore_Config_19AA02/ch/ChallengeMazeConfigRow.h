#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHALLENGEMAZECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F621940)
#define RPG_GAMECORE_CHALLENGEMAZECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F620590)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeMazeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13403u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventIDList1 = 0x10u;
    static constexpr ::std::size_t kField_ConfigList2 = 0x18u;
    static constexpr ::std::size_t kField_ChallengeTargetID = 0x20u;
    static constexpr ::std::size_t kField_NpcMonsterIDList1 = 0x28u;
    static constexpr ::std::size_t kField_DamageType1 = 0x30u;
    static constexpr ::std::size_t kField_NpcMonsterIDList2 = 0x38u;
    static constexpr ::std::size_t kField_EventIDList2 = 0x40u;
    static constexpr ::std::size_t kField_DamageType2 = 0x48u;
    static constexpr ::std::size_t kField_MonsterID1 = 0x50u;
    static constexpr ::std::size_t kField_MonsterID2 = 0x58u;
    static constexpr ::std::size_t kField_ConfigList1 = 0x60u;
    static constexpr ::std::size_t kField_StageNum = 0x68u;
    static constexpr ::std::size_t kField_GroupID = 0x6Cu;
    static constexpr ::std::size_t kField_RewardID = 0x70u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x74u;
    static constexpr ::std::size_t kField_Floor = 0x78u;
    static constexpr ::std::size_t kField_MazeGroupID1 = 0x7Cu;
    static constexpr ::std::size_t kField_ID = 0x80u;
    static constexpr ::std::size_t kField_ChallengeCountDown = 0x84u;
    static constexpr ::std::size_t kField_MazeGroupID2 = 0x88u;
    static constexpr ::std::size_t kField_Name = 0x90u;
    static constexpr ::std::size_t kField_MapEntranceID = 0xA0u;
    static constexpr ::std::size_t kField_PreChallengeMazeID = 0xA4u;
    static constexpr ::std::size_t kField_MapEntranceID2 = 0xA8u;
    static constexpr ::std::size_t kField_PreLevel = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F621940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F620590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeMazeConfigRow_TypeDefinitionIndex = 13403u;
#pragma pack(push, 1)
class ChallengeMazeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EventIDList1; // 0x10
    ::Il2CppArray<::System::UInt32>* ConfigList2; // 0x18
    ::Il2CppArray<::System::UInt32>* ChallengeTargetID; // 0x20
    ::Il2CppArray<::System::UInt32>* NpcMonsterIDList1; // 0x28
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType1; // 0x30
    ::Il2CppArray<::System::UInt32>* NpcMonsterIDList2; // 0x38
    ::Il2CppArray<::System::UInt32>* EventIDList2; // 0x40
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType2; // 0x48
    ::Il2CppArray<::System::UInt32>* MonsterID1; // 0x50
    ::Il2CppArray<::System::UInt32>* MonsterID2; // 0x58
    ::Il2CppArray<::System::UInt32>* ConfigList1; // 0x60
    ::System::UInt32 StageNum; // 0x68
    ::System::UInt32 GroupID; // 0x6C
    ::System::UInt32 RewardID; // 0x70
    ::System::UInt32 MazeBuffID; // 0x74
    ::System::UInt32 Floor; // 0x78
    ::System::UInt32 MazeGroupID1; // 0x7C
    ::System::UInt32 ID; // 0x80
    ::System::UInt32 ChallengeCountDown; // 0x84
    ::System::UInt32 MazeGroupID2; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::Client::TextID Name; // 0x90
    ::System::UInt32 MapEntranceID; // 0xA0
    ::System::UInt32 PreChallengeMazeID; // 0xA4
    ::System::UInt32 MapEntranceID2; // 0xA8
    ::System::UInt32 PreLevel; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F621940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEMAZECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEMAZECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeMazeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F620590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeMazeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEMAZECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeMazeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEMAZECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeMazeConfigRow) == 0xB0, "ChallengeMazeConfigRow size mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, EventIDList1) == 0x10, "ChallengeMazeConfigRow.EventIDList1 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, ConfigList2) == 0x18, "ChallengeMazeConfigRow.ConfigList2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, ChallengeTargetID) == 0x20, "ChallengeMazeConfigRow.ChallengeTargetID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, NpcMonsterIDList1) == 0x28, "ChallengeMazeConfigRow.NpcMonsterIDList1 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, DamageType1) == 0x30, "ChallengeMazeConfigRow.DamageType1 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, NpcMonsterIDList2) == 0x38, "ChallengeMazeConfigRow.NpcMonsterIDList2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, EventIDList2) == 0x40, "ChallengeMazeConfigRow.EventIDList2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, DamageType2) == 0x48, "ChallengeMazeConfigRow.DamageType2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MonsterID1) == 0x50, "ChallengeMazeConfigRow.MonsterID1 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MonsterID2) == 0x58, "ChallengeMazeConfigRow.MonsterID2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, ConfigList1) == 0x60, "ChallengeMazeConfigRow.ConfigList1 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, StageNum) == 0x68, "ChallengeMazeConfigRow.StageNum offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, GroupID) == 0x6C, "ChallengeMazeConfigRow.GroupID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, RewardID) == 0x70, "ChallengeMazeConfigRow.RewardID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MazeBuffID) == 0x74, "ChallengeMazeConfigRow.MazeBuffID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, Floor) == 0x78, "ChallengeMazeConfigRow.Floor offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MazeGroupID1) == 0x7C, "ChallengeMazeConfigRow.MazeGroupID1 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, ID) == 0x80, "ChallengeMazeConfigRow.ID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, ChallengeCountDown) == 0x84, "ChallengeMazeConfigRow.ChallengeCountDown offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MazeGroupID2) == 0x88, "ChallengeMazeConfigRow.MazeGroupID2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, Name) == 0x90, "ChallengeMazeConfigRow.Name offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MapEntranceID) == 0xA0, "ChallengeMazeConfigRow.MapEntranceID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, PreChallengeMazeID) == 0xA4, "ChallengeMazeConfigRow.PreChallengeMazeID offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, MapEntranceID2) == 0xA8, "ChallengeMazeConfigRow.MapEntranceID2 offset mismatch");
static_assert(offsetof(ChallengeMazeConfigRow, PreLevel) == 0xAC, "ChallengeMazeConfigRow.PreLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
