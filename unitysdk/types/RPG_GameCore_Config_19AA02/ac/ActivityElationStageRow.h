#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYELATIONSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FE170)
#define RPG_GAMECORE_ACTIVITYELATIONSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FDA60)

namespace RPG::GameCore {
namespace offsets {
struct ActivityElationStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11735u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifiedAvatarIDList = 0x10u;
    static constexpr ::std::size_t kField_UnlockCondition = 0x18u;
    static constexpr ::std::size_t kField_SpecialAvatarList = 0x20u;
    static constexpr ::std::size_t kField_AvailableAvatarList = 0x28u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x30u;
    static constexpr ::std::size_t kField_MonsterList = 0x38u;
    static constexpr ::std::size_t kField_GiftBoxLevel = 0x40u;
    static constexpr ::std::size_t kField_ImagePath = 0x48u;
    static constexpr ::std::size_t kField_IsModifiedAvatarFixed = 0x50u;
    static constexpr ::std::size_t kField_EventID = 0x54u;
    static constexpr ::std::size_t kField_NewModifiedAvatarID = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_LevelDes_Out = 0x60u;
    static constexpr ::std::size_t kField_PerfectWave = 0x70u;
    static constexpr ::std::size_t kField_TutorialGuideGroupID = 0x74u;
    static constexpr ::std::size_t kField_LevelDes_In_Down = 0x78u;
    static constexpr ::std::size_t kField_StageName = 0x88u;
    static constexpr ::std::size_t kField_LevelDes_In = 0x98u;
    static constexpr ::std::size_t kField_UIEnterBattleAreaID = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FE170u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FDA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationStageRow_TypeDefinitionIndex = 11735u;
#pragma pack(push, 1)
class ActivityElationStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ModifiedAvatarIDList; // 0x10
    ::RPG::GameCore::ConditionParam* UnlockCondition; // 0x18
    ::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x20
    ::Il2CppArray<::System::UInt32>* AvailableAvatarList; // 0x28
    ::Il2CppArray<::System::UInt32>* BattleTargetList; // 0x30
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x38
    ::Il2CppArray<::System::UInt32>* GiftBoxLevel; // 0x40
    ::System::String* ImagePath; // 0x48
    ::System::UInt32 IsModifiedAvatarFixed; // 0x50
    ::System::UInt32 EventID; // 0x54
    ::System::UInt32 NewModifiedAvatarID; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::RPG::Client::TextID LevelDes_Out; // 0x60
    ::System::UInt32 PerfectWave; // 0x70
    ::System::UInt32 TutorialGuideGroupID; // 0x74
    ::RPG::Client::TextID LevelDes_In_Down; // 0x78
    ::RPG::Client::TextID StageName; // 0x88
    ::RPG::Client::TextID LevelDes_In; // 0x98
    ::System::UInt32 UIEnterBattleAreaID; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityElationStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationStageRow) == 0xB0, "ActivityElationStageRow size mismatch");
static_assert(offsetof(ActivityElationStageRow, ModifiedAvatarIDList) == 0x10, "ActivityElationStageRow.ModifiedAvatarIDList offset mismatch");
static_assert(offsetof(ActivityElationStageRow, UnlockCondition) == 0x18, "ActivityElationStageRow.UnlockCondition offset mismatch");
static_assert(offsetof(ActivityElationStageRow, SpecialAvatarList) == 0x20, "ActivityElationStageRow.SpecialAvatarList offset mismatch");
static_assert(offsetof(ActivityElationStageRow, AvailableAvatarList) == 0x28, "ActivityElationStageRow.AvailableAvatarList offset mismatch");
static_assert(offsetof(ActivityElationStageRow, BattleTargetList) == 0x30, "ActivityElationStageRow.BattleTargetList offset mismatch");
static_assert(offsetof(ActivityElationStageRow, MonsterList) == 0x38, "ActivityElationStageRow.MonsterList offset mismatch");
static_assert(offsetof(ActivityElationStageRow, GiftBoxLevel) == 0x40, "ActivityElationStageRow.GiftBoxLevel offset mismatch");
static_assert(offsetof(ActivityElationStageRow, ImagePath) == 0x48, "ActivityElationStageRow.ImagePath offset mismatch");
static_assert(offsetof(ActivityElationStageRow, IsModifiedAvatarFixed) == 0x50, "ActivityElationStageRow.IsModifiedAvatarFixed offset mismatch");
static_assert(offsetof(ActivityElationStageRow, EventID) == 0x54, "ActivityElationStageRow.EventID offset mismatch");
static_assert(offsetof(ActivityElationStageRow, NewModifiedAvatarID) == 0x58, "ActivityElationStageRow.NewModifiedAvatarID offset mismatch");
static_assert(offsetof(ActivityElationStageRow, ID) == 0x5C, "ActivityElationStageRow.ID offset mismatch");
static_assert(offsetof(ActivityElationStageRow, LevelDes_Out) == 0x60, "ActivityElationStageRow.LevelDes_Out offset mismatch");
static_assert(offsetof(ActivityElationStageRow, PerfectWave) == 0x70, "ActivityElationStageRow.PerfectWave offset mismatch");
static_assert(offsetof(ActivityElationStageRow, TutorialGuideGroupID) == 0x74, "ActivityElationStageRow.TutorialGuideGroupID offset mismatch");
static_assert(offsetof(ActivityElationStageRow, LevelDes_In_Down) == 0x78, "ActivityElationStageRow.LevelDes_In_Down offset mismatch");
static_assert(offsetof(ActivityElationStageRow, StageName) == 0x88, "ActivityElationStageRow.StageName offset mismatch");
static_assert(offsetof(ActivityElationStageRow, LevelDes_In) == 0x98, "ActivityElationStageRow.LevelDes_In offset mismatch");
static_assert(offsetof(ActivityElationStageRow, UIEnterBattleAreaID) == 0xA8, "ActivityElationStageRow.UIEnterBattleAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
