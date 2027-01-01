#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F742E40)
#define RPG_GAMECORE_FIGHTFESTCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F742650)

namespace RPG::GameCore {
namespace offsets {
struct FightFestChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13719u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditionList = 0x10u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x18u;
    static constexpr ::std::size_t kField_FigurePath = 0x20u;
    static constexpr ::std::size_t kField_OriginalFigurePath = 0x28u;
    static constexpr ::std::size_t kField_SpecialAvatarList = 0x30u;
    static constexpr ::std::size_t kField_QuestIDList = 0x38u;
    static constexpr ::std::size_t kField_TabIconPath = 0x40u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x48u;
    static constexpr ::std::size_t kField_QuestGroupID = 0x4Cu;
    static constexpr ::std::size_t kField_UnlockTips = 0x50u;
    static constexpr ::std::size_t kField_TabName = 0x60u;
    static constexpr ::std::size_t kField_AvatarInfoID = 0x70u;
    static constexpr ::std::size_t kField_ChallengeName = 0x78u;
    static constexpr ::std::size_t kField_ChallengeID = 0x88u;
    static constexpr ::std::size_t kField_EnvironmentBuffID = 0x8Cu;
    static constexpr ::std::size_t kField_UnlockSubMussionID = 0x90u;
    static constexpr ::std::size_t kField_TutorialID = 0x94u;
    static constexpr ::std::size_t kField_GroupID = 0x98u;
    static constexpr ::std::size_t kField_EventID = 0x9Cu;
    static constexpr ::std::size_t kField_StoryDesc = 0xA0u;
    static constexpr ::std::size_t kField_OriginalStageName = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F742E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F742650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestChallengeRow_TypeDefinitionIndex = 13719u;
#pragma pack(push, 1)
class FightFestChallengeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditionList; // 0x10
    ::Il2CppArray<::System::UInt32>* BattleTargetList; // 0x18
    ::System::String* FigurePath; // 0x20
    ::System::String* OriginalFigurePath; // 0x28
    ::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x30
    ::Il2CppArray<::System::UInt32>* QuestIDList; // 0x38
    ::System::String* TabIconPath; // 0x40
    ::System::UInt32 UnlockSubMissionID; // 0x48
    ::System::UInt32 QuestGroupID; // 0x4C
    ::RPG::Client::TextID UnlockTips; // 0x50
    ::RPG::Client::TextID TabName; // 0x60
    ::System::UInt32 AvatarInfoID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID ChallengeName; // 0x78
    ::System::UInt32 ChallengeID; // 0x88
    ::System::UInt32 EnvironmentBuffID; // 0x8C
    ::System::UInt32 UnlockSubMussionID; // 0x90
    ::System::UInt32 TutorialID; // 0x94
    ::System::UInt32 GroupID; // 0x98
    ::System::UInt32 EventID; // 0x9C
    ::RPG::Client::TextID StoryDesc; // 0xA0
    ::RPG::Client::TextID OriginalStageName; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F742E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTCHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTCHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F742650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTCHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTCHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestChallengeRow) == 0xC0, "FightFestChallengeRow size mismatch");
static_assert(offsetof(FightFestChallengeRow, UnlockConditionList) == 0x10, "FightFestChallengeRow.UnlockConditionList offset mismatch");
static_assert(offsetof(FightFestChallengeRow, BattleTargetList) == 0x18, "FightFestChallengeRow.BattleTargetList offset mismatch");
static_assert(offsetof(FightFestChallengeRow, FigurePath) == 0x20, "FightFestChallengeRow.FigurePath offset mismatch");
static_assert(offsetof(FightFestChallengeRow, OriginalFigurePath) == 0x28, "FightFestChallengeRow.OriginalFigurePath offset mismatch");
static_assert(offsetof(FightFestChallengeRow, SpecialAvatarList) == 0x30, "FightFestChallengeRow.SpecialAvatarList offset mismatch");
static_assert(offsetof(FightFestChallengeRow, QuestIDList) == 0x38, "FightFestChallengeRow.QuestIDList offset mismatch");
static_assert(offsetof(FightFestChallengeRow, TabIconPath) == 0x40, "FightFestChallengeRow.TabIconPath offset mismatch");
static_assert(offsetof(FightFestChallengeRow, UnlockSubMissionID) == 0x48, "FightFestChallengeRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, QuestGroupID) == 0x4C, "FightFestChallengeRow.QuestGroupID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, UnlockTips) == 0x50, "FightFestChallengeRow.UnlockTips offset mismatch");
static_assert(offsetof(FightFestChallengeRow, TabName) == 0x60, "FightFestChallengeRow.TabName offset mismatch");
static_assert(offsetof(FightFestChallengeRow, AvatarInfoID) == 0x70, "FightFestChallengeRow.AvatarInfoID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, ChallengeName) == 0x78, "FightFestChallengeRow.ChallengeName offset mismatch");
static_assert(offsetof(FightFestChallengeRow, ChallengeID) == 0x88, "FightFestChallengeRow.ChallengeID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, EnvironmentBuffID) == 0x8C, "FightFestChallengeRow.EnvironmentBuffID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, UnlockSubMussionID) == 0x90, "FightFestChallengeRow.UnlockSubMussionID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, TutorialID) == 0x94, "FightFestChallengeRow.TutorialID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, GroupID) == 0x98, "FightFestChallengeRow.GroupID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, EventID) == 0x9C, "FightFestChallengeRow.EventID offset mismatch");
static_assert(offsetof(FightFestChallengeRow, StoryDesc) == 0xA0, "FightFestChallengeRow.StoryDesc offset mismatch");
static_assert(offsetof(FightFestChallengeRow, OriginalStageName) == 0xB0, "FightFestChallengeRow.OriginalStageName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
