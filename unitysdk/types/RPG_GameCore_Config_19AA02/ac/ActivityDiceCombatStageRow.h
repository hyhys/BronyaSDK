#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatStageFirstType.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FCCC0)
#define RPG_GAMECORE_ACTIVITYDICECOMBATSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FC890)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11643u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceIDPerRare = 0x10u;
    static constexpr ::std::size_t kField_RecommendAvatarList = 0x18u;
    static constexpr ::std::size_t kField_DiceAvatarLevel = 0x20u;
    static constexpr ::std::size_t kField_AILevel = 0x24u;
    static constexpr ::std::size_t kField_PresetID = 0x28u;
    static constexpr ::std::size_t kField_OverWriteMaxHPLuckControl = 0x2Cu;
    static constexpr ::std::size_t kField_IsUseDiceLuckControl = 0x30u;
    static constexpr ::std::size_t kField_DiceCampaignID = 0x34u;
    static constexpr ::std::size_t kField_FirstType = 0x38u;
    static constexpr ::std::size_t kField_HardLevel = 0x3Cu;
    static constexpr ::std::size_t kField_DiceStageID = 0x40u;
    static constexpr ::std::size_t kField_DiceAvatarID = 0x44u;
    static constexpr ::std::size_t kField_RewardID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FCCC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FC890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatStageRow_TypeDefinitionIndex = 11643u;
#pragma pack(push, 1)
class ActivityDiceCombatStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DiceIDPerRare; // 0x10
    ::Il2CppArray<::System::UInt32>* RecommendAvatarList; // 0x18
    ::System::UInt32 DiceAvatarLevel; // 0x20
    ::System::UInt32 AILevel; // 0x24
    ::System::UInt32 PresetID; // 0x28
    ::System::UInt32 OverWriteMaxHPLuckControl; // 0x2C
    ::System::UInt32 IsUseDiceLuckControl; // 0x30
    ::System::UInt32 DiceCampaignID; // 0x34
    ::RPG::GameCore::DiceCombatStageFirstType FirstType; // 0x38
    ::System::UInt32 HardLevel; // 0x3C
    ::System::UInt32 DiceStageID; // 0x40
    ::System::UInt32 DiceAvatarID; // 0x44
    ::System::UInt32 RewardID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatStageRow) == 0x50, "ActivityDiceCombatStageRow size mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, DiceIDPerRare) == 0x10, "ActivityDiceCombatStageRow.DiceIDPerRare offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, RecommendAvatarList) == 0x18, "ActivityDiceCombatStageRow.RecommendAvatarList offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, DiceAvatarLevel) == 0x20, "ActivityDiceCombatStageRow.DiceAvatarLevel offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, AILevel) == 0x24, "ActivityDiceCombatStageRow.AILevel offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, PresetID) == 0x28, "ActivityDiceCombatStageRow.PresetID offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, OverWriteMaxHPLuckControl) == 0x2C, "ActivityDiceCombatStageRow.OverWriteMaxHPLuckControl offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, IsUseDiceLuckControl) == 0x30, "ActivityDiceCombatStageRow.IsUseDiceLuckControl offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, DiceCampaignID) == 0x34, "ActivityDiceCombatStageRow.DiceCampaignID offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, FirstType) == 0x38, "ActivityDiceCombatStageRow.FirstType offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, HardLevel) == 0x3C, "ActivityDiceCombatStageRow.HardLevel offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, DiceStageID) == 0x40, "ActivityDiceCombatStageRow.DiceStageID offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, DiceAvatarID) == 0x44, "ActivityDiceCombatStageRow.DiceAvatarID offset mismatch");
static_assert(offsetof(ActivityDiceCombatStageRow, RewardID) == 0x48, "ActivityDiceCombatStageRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
