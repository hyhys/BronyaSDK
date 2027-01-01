#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FANTASTICSTORYBATTLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F737BE0)
#define RPG_GAMECORE_FANTASTICSTORYBATTLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7372F0)

namespace RPG::GameCore {
namespace offsets {
struct FantasticStoryBattleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11879u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_RecommendNature = 0x18u;
    static constexpr ::std::size_t kField_QuestList = 0x20u;
    static constexpr ::std::size_t kField_TextJoinIDListChange = 0x28u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x30u;
    static constexpr ::std::size_t kField_TextJoinIDList = 0x38u;
    static constexpr ::std::size_t kField_AvailableBuffSlotID = 0x40u;
    static constexpr ::std::size_t kField_DisplayMonsterList = 0x48u;
    static constexpr ::std::size_t kField_RecommendAvatar = 0x50u;
    static constexpr ::std::size_t kField_BookTitle = 0x58u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x68u;
    static constexpr ::std::size_t kField_PlaneID = 0x6Cu;
    static constexpr ::std::size_t kField_BookContextChange = 0x70u;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0x80u;
    static constexpr ::std::size_t kField_FinishQuest = 0x84u;
    static constexpr ::std::size_t kField_Name = 0x88u;
    static constexpr ::std::size_t kField_BookContext = 0x98u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0xA8u;
    static constexpr ::std::size_t kField_EnvironmentBuffID = 0xACu;
    static constexpr ::std::size_t kField_UnlockChapterID = 0xB0u;
    static constexpr ::std::size_t kField_BattleID = 0xB4u;
    static constexpr ::std::size_t kField_EventID = 0xB8u;
    static constexpr ::std::size_t kField_PreBattleID = 0xBCu;
    static constexpr ::std::size_t kField_TurnLimit = 0xC0u;
    static constexpr ::std::size_t kField_FloorID = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F737BE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7372F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryBattleRow_TypeDefinitionIndex = 11879u;
#pragma pack(push, 1)
class FantasticStoryBattleRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommendNature; // 0x18
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x20
    ::Il2CppArray<::System::UInt32>* TextJoinIDListChange; // 0x28
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x30
    ::Il2CppArray<::System::UInt32>* TextJoinIDList; // 0x38
    ::Il2CppArray<::System::UInt32>* AvailableBuffSlotID; // 0x40
    ::Il2CppArray<::System::UInt32>* DisplayMonsterList; // 0x48
    ::Il2CppArray<::System::UInt32>* RecommendAvatar; // 0x50
    ::RPG::Client::TextID BookTitle; // 0x58
    ::System::UInt32 BattleAreaID; // 0x68
    ::System::UInt32 PlaneID; // 0x6C
    ::RPG::Client::TextID BookContextChange; // 0x70
    ::System::UInt32 BattleAreaGroupID; // 0x80
    ::System::UInt32 FinishQuest; // 0x84
    ::RPG::Client::TextID Name; // 0x88
    ::RPG::Client::TextID BookContext; // 0x98
    ::System::UInt32 ActivityModuleID; // 0xA8
    ::System::UInt32 EnvironmentBuffID; // 0xAC
    ::System::UInt32 UnlockChapterID; // 0xB0
    ::System::UInt32 BattleID; // 0xB4
    ::System::UInt32 EventID; // 0xB8
    ::System::UInt32 PreBattleID; // 0xBC
    ::System::UInt32 TurnLimit; // 0xC0
    ::System::UInt32 FloorID; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F737BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYBATTLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYBATTLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryBattleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7372F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FantasticStoryBattleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYBATTLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryBattleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYBATTLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryBattleRow) == 0xC8, "FantasticStoryBattleRow size mismatch");
static_assert(offsetof(FantasticStoryBattleRow, FigurePath) == 0x10, "FantasticStoryBattleRow.FigurePath offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, RecommendNature) == 0x18, "FantasticStoryBattleRow.RecommendNature offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, QuestList) == 0x20, "FantasticStoryBattleRow.QuestList offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, TextJoinIDListChange) == 0x28, "FantasticStoryBattleRow.TextJoinIDListChange offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, SpecialAvatarIDList) == 0x30, "FantasticStoryBattleRow.SpecialAvatarIDList offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, TextJoinIDList) == 0x38, "FantasticStoryBattleRow.TextJoinIDList offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, AvailableBuffSlotID) == 0x40, "FantasticStoryBattleRow.AvailableBuffSlotID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, DisplayMonsterList) == 0x48, "FantasticStoryBattleRow.DisplayMonsterList offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, RecommendAvatar) == 0x50, "FantasticStoryBattleRow.RecommendAvatar offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, BookTitle) == 0x58, "FantasticStoryBattleRow.BookTitle offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, BattleAreaID) == 0x68, "FantasticStoryBattleRow.BattleAreaID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, PlaneID) == 0x6C, "FantasticStoryBattleRow.PlaneID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, BookContextChange) == 0x70, "FantasticStoryBattleRow.BookContextChange offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, BattleAreaGroupID) == 0x80, "FantasticStoryBattleRow.BattleAreaGroupID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, FinishQuest) == 0x84, "FantasticStoryBattleRow.FinishQuest offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, Name) == 0x88, "FantasticStoryBattleRow.Name offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, BookContext) == 0x98, "FantasticStoryBattleRow.BookContext offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, ActivityModuleID) == 0xA8, "FantasticStoryBattleRow.ActivityModuleID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, EnvironmentBuffID) == 0xAC, "FantasticStoryBattleRow.EnvironmentBuffID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, UnlockChapterID) == 0xB0, "FantasticStoryBattleRow.UnlockChapterID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, BattleID) == 0xB4, "FantasticStoryBattleRow.BattleID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, EventID) == 0xB8, "FantasticStoryBattleRow.EventID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, PreBattleID) == 0xBC, "FantasticStoryBattleRow.PreBattleID offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, TurnLimit) == 0xC0, "FantasticStoryBattleRow.TurnLimit offset mismatch");
static_assert(offsetof(FantasticStoryBattleRow, FloorID) == 0xC4, "FantasticStoryBattleRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
