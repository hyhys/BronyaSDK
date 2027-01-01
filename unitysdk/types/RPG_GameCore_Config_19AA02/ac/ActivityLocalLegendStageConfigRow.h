#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityLocalLegendDifficulty.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYLOCALLEGENDSTAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4144F0)
#define RPG_GAMECORE_ACTIVITYLOCALLEGENDSTAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F414150)

namespace RPG::GameCore {
namespace offsets {
struct ActivityLocalLegendStageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12260u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ManikinPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_ManikinConfigPath = 0x18u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x20u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x28u;
    static constexpr ::std::size_t kField_FearlessStageMechanism = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x40u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x44u;
    static constexpr ::std::size_t kField_EventID = 0x48u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x4Cu;
    static constexpr ::std::size_t kField_DifficultyLevel = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4144F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F414150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendStageConfigRow_TypeDefinitionIndex = 12260u;
#pragma pack(push, 1)
class ActivityLocalLegendStageConfigRow : public ::Il2CppObject {
public:
    ::System::String* ManikinPrefabPath; // 0x10
    ::System::String* ManikinConfigPath; // 0x18
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x20
    ::Il2CppArray<::System::UInt32>* BattleTargetList; // 0x28
    ::RPG::Client::TextID FearlessStageMechanism; // 0x30
    ::System::UInt32 GroupID; // 0x40
    ::System::UInt32 UnlockQuest; // 0x44
    ::System::UInt32 EventID; // 0x48
    ::System::UInt32 BattleAreaID; // 0x4C
    ::RPG::GameCore::ActivityLocalLegendDifficulty DifficultyLevel; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4144F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYLOCALLEGENDSTAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYLOCALLEGENDSTAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityLocalLegendStageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F414150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityLocalLegendStageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYLOCALLEGENDSTAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityLocalLegendStageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYLOCALLEGENDSTAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendStageConfigRow) == 0x58, "ActivityLocalLegendStageConfigRow size mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, ManikinPrefabPath) == 0x10, "ActivityLocalLegendStageConfigRow.ManikinPrefabPath offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, ManikinConfigPath) == 0x18, "ActivityLocalLegendStageConfigRow.ManikinConfigPath offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, TrialAvatarList) == 0x20, "ActivityLocalLegendStageConfigRow.TrialAvatarList offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, BattleTargetList) == 0x28, "ActivityLocalLegendStageConfigRow.BattleTargetList offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, FearlessStageMechanism) == 0x30, "ActivityLocalLegendStageConfigRow.FearlessStageMechanism offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, GroupID) == 0x40, "ActivityLocalLegendStageConfigRow.GroupID offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, UnlockQuest) == 0x44, "ActivityLocalLegendStageConfigRow.UnlockQuest offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, EventID) == 0x48, "ActivityLocalLegendStageConfigRow.EventID offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, BattleAreaID) == 0x4C, "ActivityLocalLegendStageConfigRow.BattleAreaID offset mismatch");
static_assert(offsetof(ActivityLocalLegendStageConfigRow, DifficultyLevel) == 0x50, "ActivityLocalLegendStageConfigRow.DifficultyLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
