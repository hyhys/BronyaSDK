#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StrongChallengeBattleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STRONGCHALLENGESTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC87980)
#define RPG_GAMECORE_STRONGCHALLENGESTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC86DB0)

namespace RPG::GameCore {
namespace offsets {
struct StrongChallengeStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12829u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendNature = 0x10u;
    static constexpr ::std::size_t kField_MonsterFigurePath = 0x18u;
    static constexpr ::std::size_t kField_AvailableBuffList = 0x20u;
    static constexpr ::std::size_t kField_ScoreInterval = 0x28u;
    static constexpr ::std::size_t kField_BossDetailList = 0x30u;
    static constexpr ::std::size_t kField_RecommendAvatar = 0x38u;
    static constexpr ::std::size_t kField_MonsterBgFigurePath = 0x40u;
    static constexpr ::std::size_t kField_QuestList = 0x48u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x50u;
    static constexpr ::std::size_t kField_MonsterGrayFigurePath = 0x58u;
    static constexpr ::std::size_t kField_Name = 0x60u;
    static constexpr ::std::size_t kField_PreStageID = 0x70u;
    static constexpr ::std::size_t kField_QuestGroupID = 0x74u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x78u;
    static constexpr ::std::size_t kField_FloorID = 0x7Cu;
    static constexpr ::std::size_t kField_CostLimit = 0x80u;
    static constexpr ::std::size_t kField_StrongChallengeStageID = 0x84u;
    static constexpr ::std::size_t kField_ClearScoreLine = 0x88u;
    static constexpr ::std::size_t kField_BattleType = 0x8Cu;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x90u;
    static constexpr ::std::size_t kField_PlaneID = 0x94u;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0x98u;
    static constexpr ::std::size_t kField_EventID = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC87980u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC86DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StrongChallengeStageRow_TypeDefinitionIndex = 12829u;
#pragma pack(push, 1)
class StrongChallengeStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommendNature; // 0x10
    ::System::String* MonsterFigurePath; // 0x18
    ::Il2CppArray<::System::UInt32>* AvailableBuffList; // 0x20
    ::Il2CppArray<::System::UInt32>* ScoreInterval; // 0x28
    ::Il2CppArray<::System::UInt32>* BossDetailList; // 0x30
    ::Il2CppArray<::System::UInt32>* RecommendAvatar; // 0x38
    ::System::String* MonsterBgFigurePath; // 0x40
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x48
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x50
    ::System::String* MonsterGrayFigurePath; // 0x58
    ::RPG::Client::TextID Name; // 0x60
    ::System::UInt32 PreStageID; // 0x70
    ::System::UInt32 QuestGroupID; // 0x74
    ::System::UInt32 BattleAreaID; // 0x78
    ::System::UInt32 FloorID; // 0x7C
    ::System::UInt32 CostLimit; // 0x80
    ::System::UInt32 StrongChallengeStageID; // 0x84
    ::System::UInt32 ClearScoreLine; // 0x88
    ::RPG::GameCore::StrongChallengeBattleType BattleType; // 0x8C
    ::System::UInt32 ActivityModuleID; // 0x90
    ::System::UInt32 PlaneID; // 0x94
    ::System::UInt32 BattleAreaGroupID; // 0x98
    ::System::UInt32 EventID; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC87980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRONGCHALLENGESTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRONGCHALLENGESTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StrongChallengeStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC86DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StrongChallengeStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRONGCHALLENGESTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StrongChallengeStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRONGCHALLENGESTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StrongChallengeStageRow) == 0xA0, "StrongChallengeStageRow size mismatch");
static_assert(offsetof(StrongChallengeStageRow, RecommendNature) == 0x10, "StrongChallengeStageRow.RecommendNature offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, MonsterFigurePath) == 0x18, "StrongChallengeStageRow.MonsterFigurePath offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, AvailableBuffList) == 0x20, "StrongChallengeStageRow.AvailableBuffList offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, ScoreInterval) == 0x28, "StrongChallengeStageRow.ScoreInterval offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, BossDetailList) == 0x30, "StrongChallengeStageRow.BossDetailList offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, RecommendAvatar) == 0x38, "StrongChallengeStageRow.RecommendAvatar offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, MonsterBgFigurePath) == 0x40, "StrongChallengeStageRow.MonsterBgFigurePath offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, QuestList) == 0x48, "StrongChallengeStageRow.QuestList offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, SpecialAvatarIDList) == 0x50, "StrongChallengeStageRow.SpecialAvatarIDList offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, MonsterGrayFigurePath) == 0x58, "StrongChallengeStageRow.MonsterGrayFigurePath offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, Name) == 0x60, "StrongChallengeStageRow.Name offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, PreStageID) == 0x70, "StrongChallengeStageRow.PreStageID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, QuestGroupID) == 0x74, "StrongChallengeStageRow.QuestGroupID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, BattleAreaID) == 0x78, "StrongChallengeStageRow.BattleAreaID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, FloorID) == 0x7C, "StrongChallengeStageRow.FloorID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, CostLimit) == 0x80, "StrongChallengeStageRow.CostLimit offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, StrongChallengeStageID) == 0x84, "StrongChallengeStageRow.StrongChallengeStageID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, ClearScoreLine) == 0x88, "StrongChallengeStageRow.ClearScoreLine offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, BattleType) == 0x8C, "StrongChallengeStageRow.BattleType offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, ActivityModuleID) == 0x90, "StrongChallengeStageRow.ActivityModuleID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, PlaneID) == 0x94, "StrongChallengeStageRow.PlaneID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, BattleAreaGroupID) == 0x98, "StrongChallengeStageRow.BattleAreaGroupID offset mismatch");
static_assert(offsetof(StrongChallengeStageRow, EventID) == 0x9C, "StrongChallengeStageRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
