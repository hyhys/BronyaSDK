#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFEVERTIMECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F408B40)
#define RPG_GAMECORE_ACTIVITYFEVERTIMECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F407DF0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFeverTimeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12001u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaveMonsterList_3 = 0x10u;
    static constexpr ::std::size_t kField_RecommadNature = 0x18u;
    static constexpr ::std::size_t kField_MonsterList = 0x20u;
    static constexpr ::std::size_t kField_WaveMonsterList_1 = 0x28u;
    static constexpr ::std::size_t kField_ImagePath = 0x30u;
    static constexpr ::std::size_t kField_P2AvailableBuffList = 0x38u;
    static constexpr ::std::size_t kField_WaveMonsterList_2 = 0x40u;
    static constexpr ::std::size_t kField_SpecialAvatarList = 0x48u;
    static constexpr ::std::size_t kField_P3MazeBuffID = 0x50u;
    static constexpr ::std::size_t kField_P1AvailableBuffList = 0x58u;
    static constexpr ::std::size_t kField_LevelDes2 = 0x60u;
    static constexpr ::std::size_t kField_StageName = 0x70u;
    static constexpr ::std::size_t kField_ExtraEffectID = 0x80u;
    static constexpr ::std::size_t kField_UnlockID = 0x84u;
    static constexpr ::std::size_t kField_LevelDes1 = 0x88u;
    static constexpr ::std::size_t kField_FeverTimeID = 0x98u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x9Cu;
    static constexpr ::std::size_t kField_UIEnterBattleAreaID = 0xA0u;
    static constexpr ::std::size_t kField_TutorialGuideGroupID = 0xA4u;
    static constexpr ::std::size_t kField_QuestGroupID = 0xA8u;
    static constexpr ::std::size_t kField_EventID = 0xACu;
    static constexpr ::std::size_t kField_LevelSPDes = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F408B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F407DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeConfigRow_TypeDefinitionIndex = 12001u;
#pragma pack(push, 1)
class ActivityFeverTimeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* WaveMonsterList_3; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommadNature; // 0x18
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x20
    ::Il2CppArray<::System::UInt32>* WaveMonsterList_1; // 0x28
    ::System::String* ImagePath; // 0x30
    ::Il2CppArray<::System::UInt32>* P2AvailableBuffList; // 0x38
    ::Il2CppArray<::System::UInt32>* WaveMonsterList_2; // 0x40
    ::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x48
    ::Il2CppArray<::System::UInt32>* P3MazeBuffID; // 0x50
    ::Il2CppArray<::System::UInt32>* P1AvailableBuffList; // 0x58
    ::RPG::Client::TextID LevelDes2; // 0x60
    ::RPG::Client::TextID StageName; // 0x70
    ::System::UInt32 ExtraEffectID; // 0x80
    ::System::UInt32 UnlockID; // 0x84
    ::RPG::Client::TextID LevelDes1; // 0x88
    ::System::UInt32 FeverTimeID; // 0x98
    ::System::UInt32 ActivityModuleID; // 0x9C
    ::System::UInt32 UIEnterBattleAreaID; // 0xA0
    ::System::UInt32 TutorialGuideGroupID; // 0xA4
    ::System::UInt32 QuestGroupID; // 0xA8
    ::System::UInt32 EventID; // 0xAC
    ::RPG::Client::TextID LevelSPDes; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F408B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F407DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFeverTimeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeConfigRow) == 0xC0, "ActivityFeverTimeConfigRow size mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, WaveMonsterList_3) == 0x10, "ActivityFeverTimeConfigRow.WaveMonsterList_3 offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, RecommadNature) == 0x18, "ActivityFeverTimeConfigRow.RecommadNature offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, MonsterList) == 0x20, "ActivityFeverTimeConfigRow.MonsterList offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, WaveMonsterList_1) == 0x28, "ActivityFeverTimeConfigRow.WaveMonsterList_1 offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, ImagePath) == 0x30, "ActivityFeverTimeConfigRow.ImagePath offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, P2AvailableBuffList) == 0x38, "ActivityFeverTimeConfigRow.P2AvailableBuffList offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, WaveMonsterList_2) == 0x40, "ActivityFeverTimeConfigRow.WaveMonsterList_2 offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, SpecialAvatarList) == 0x48, "ActivityFeverTimeConfigRow.SpecialAvatarList offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, P3MazeBuffID) == 0x50, "ActivityFeverTimeConfigRow.P3MazeBuffID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, P1AvailableBuffList) == 0x58, "ActivityFeverTimeConfigRow.P1AvailableBuffList offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, LevelDes2) == 0x60, "ActivityFeverTimeConfigRow.LevelDes2 offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, StageName) == 0x70, "ActivityFeverTimeConfigRow.StageName offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, ExtraEffectID) == 0x80, "ActivityFeverTimeConfigRow.ExtraEffectID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, UnlockID) == 0x84, "ActivityFeverTimeConfigRow.UnlockID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, LevelDes1) == 0x88, "ActivityFeverTimeConfigRow.LevelDes1 offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, FeverTimeID) == 0x98, "ActivityFeverTimeConfigRow.FeverTimeID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, ActivityModuleID) == 0x9C, "ActivityFeverTimeConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, UIEnterBattleAreaID) == 0xA0, "ActivityFeverTimeConfigRow.UIEnterBattleAreaID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, TutorialGuideGroupID) == 0xA4, "ActivityFeverTimeConfigRow.TutorialGuideGroupID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, QuestGroupID) == 0xA8, "ActivityFeverTimeConfigRow.QuestGroupID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, EventID) == 0xAC, "ActivityFeverTimeConfigRow.EventID offset mismatch");
static_assert(offsetof(ActivityFeverTimeConfigRow, LevelSPDes) == 0xB0, "ActivityFeverTimeConfigRow.LevelSPDes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
