#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTBATTLECONST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB07330)
#define RPG_GAMECORE_RTBATTLECONST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB06AF0)
#define RPG_GAMECORE_RTBATTLECONST_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x1FB07A00)
#define RPG_GAMECORE_RTBATTLECONST_LMEAHGFFMIB_OFFSET UNITYSDK_OFFSET(0x1FB07A70)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleConst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18830u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainLevelGraphPath = 0x10u;
    static constexpr ::std::size_t kField_BaseTimeScale = 0x18u;
    static constexpr ::std::size_t kField_TeamUltraMaxSP = 0x20u;
    static constexpr ::std::size_t kField_GridPrefabPath = 0x28u;
    static constexpr ::std::size_t kField_UnitList = 0x30u;
    static constexpr ::std::size_t kField_AvatarIDMin = 0x38u;
    static constexpr ::std::size_t kField_AvatarIDMax = 0x3Cu;
    static constexpr ::std::size_t kField_MonsterIDMin = 0x40u;
    static constexpr ::std::size_t kField_MonsterIDMax = 0x44u;
    static constexpr ::std::size_t kField_LightTeamMaxSkillCountInExclusivePerform = 0x48u;
    static constexpr ::std::size_t kField_DarkTeamMaxSkillCountInExclusivePerform = 0x4Cu;
    static constexpr ::std::size_t kField_OnBeforeEnterBattle = 0x50u;
    static constexpr ::std::size_t kField_OnAfterEnterBattle = 0x58u;
    static constexpr ::std::size_t kField_FlagActions = 0x60u;
    static constexpr ::std::size_t kField_UltraBeginAction = 0x68u;
    static constexpr ::std::size_t kField_UltraEndAction = 0x70u;
    static constexpr ::std::size_t kField_CameraFocusChangeAction = 0x78u;
    static constexpr ::std::size_t kField_CameraLoopSwitchInterval = 0x80u;
    static constexpr ::std::size_t kField_BreakMoveEndNormalizedTime = 0x84u;
    static constexpr ::std::size_t kField_BreakMoveMinSpeed = 0x88u;
    static constexpr ::std::size_t kField_DamageTextConfigGroups = 0x90u;
    static constexpr ::std::size_t kField_DamageConst = 0x98u;
    static constexpr ::std::size_t kField_SummonCharacterInheritPropertyList = 0xA0u;
    static constexpr ::std::uint32_t kStatic_Config = 0x60F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB07330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB06AF0u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x1FB07A00u;
    static constexpr ::std::uintptr_t kRva_LMEAHGFFMIB = 0x1FB07A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleConst_TypeDefinitionIndex = 18830u;
#pragma pack(push, 1)
class RtBattleConst : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MainLevelGraphPath; // 0x10
    ::RPG::GameCore::FixPoint BaseTimeScale; // 0x18
    ::RPG::GameCore::FixPoint TeamUltraMaxSP; // 0x20
    ::System::String* GridPrefabPath; // 0x28
    ::Il2CppArray<::RPG::GameCore::RtBattleUnitRow*>* UnitList; // 0x30
    ::System::UInt32 AvatarIDMin; // 0x38
    ::System::UInt32 AvatarIDMax; // 0x3C
    ::System::UInt32 MonsterIDMin; // 0x40
    ::System::UInt32 MonsterIDMax; // 0x44
    ::System::Int32 LightTeamMaxSkillCountInExclusivePerform; // 0x48
    ::System::Int32 DarkTeamMaxSkillCountInExclusivePerform; // 0x4C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeEnterBattle; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterEnterBattle; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlagStateAction*>* FlagActions; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* UltraBeginAction; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* UltraEndAction; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CameraFocusChangeAction; // 0x78
    ::System::Single CameraLoopSwitchInterval; // 0x80
    ::System::Single BreakMoveEndNormalizedTime; // 0x84
    ::System::Single BreakMoveMinSpeed; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtDamageTextConfigGroup*>* DamageTextConfigGroups; // 0x90
    ::RPG::GameCore::RtDamageConstConfig* DamageConst; // 0x98
    ::Il2CppArray<::RPG::GameCore::RtAbilityProperty>* SummonCharacterInheritPropertyList; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::RtBattleConst** StaticGet_Config() noexcept {
        return reinterpret_cast<::RPG::GameCore::RtBattleConst**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleConst_TypeDefinitionIndex, 0x60F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB07330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECONST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECONST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleConst**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB06AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleConst** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECONST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleConst**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECONST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x1FB07A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECONST_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECONST_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMEAHGFFMIB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LMEAHGFFMIB { static constexpr ::std::uintptr_t rva = 0x1FB07A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEAHGFFMIB"; using Fn = Fn_LMEAHGFFMIB; };
    static ::System::Void LMEAHGFFMIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECONST_LMEAHGFFMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECONST_LMEAHGFFMIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleConst) == 0xA8, "RtBattleConst size mismatch");
static_assert(offsetof(RtBattleConst, MainLevelGraphPath) == 0x10, "RtBattleConst.MainLevelGraphPath offset mismatch");
static_assert(offsetof(RtBattleConst, BaseTimeScale) == 0x18, "RtBattleConst.BaseTimeScale offset mismatch");
static_assert(offsetof(RtBattleConst, TeamUltraMaxSP) == 0x20, "RtBattleConst.TeamUltraMaxSP offset mismatch");
static_assert(offsetof(RtBattleConst, GridPrefabPath) == 0x28, "RtBattleConst.GridPrefabPath offset mismatch");
static_assert(offsetof(RtBattleConst, UnitList) == 0x30, "RtBattleConst.UnitList offset mismatch");
static_assert(offsetof(RtBattleConst, AvatarIDMin) == 0x38, "RtBattleConst.AvatarIDMin offset mismatch");
static_assert(offsetof(RtBattleConst, AvatarIDMax) == 0x3C, "RtBattleConst.AvatarIDMax offset mismatch");
static_assert(offsetof(RtBattleConst, MonsterIDMin) == 0x40, "RtBattleConst.MonsterIDMin offset mismatch");
static_assert(offsetof(RtBattleConst, MonsterIDMax) == 0x44, "RtBattleConst.MonsterIDMax offset mismatch");
static_assert(offsetof(RtBattleConst, LightTeamMaxSkillCountInExclusivePerform) == 0x48, "RtBattleConst.LightTeamMaxSkillCountInExclusivePerform offset mismatch");
static_assert(offsetof(RtBattleConst, DarkTeamMaxSkillCountInExclusivePerform) == 0x4C, "RtBattleConst.DarkTeamMaxSkillCountInExclusivePerform offset mismatch");
static_assert(offsetof(RtBattleConst, OnBeforeEnterBattle) == 0x50, "RtBattleConst.OnBeforeEnterBattle offset mismatch");
static_assert(offsetof(RtBattleConst, OnAfterEnterBattle) == 0x58, "RtBattleConst.OnAfterEnterBattle offset mismatch");
static_assert(offsetof(RtBattleConst, FlagActions) == 0x60, "RtBattleConst.FlagActions offset mismatch");
static_assert(offsetof(RtBattleConst, UltraBeginAction) == 0x68, "RtBattleConst.UltraBeginAction offset mismatch");
static_assert(offsetof(RtBattleConst, UltraEndAction) == 0x70, "RtBattleConst.UltraEndAction offset mismatch");
static_assert(offsetof(RtBattleConst, CameraFocusChangeAction) == 0x78, "RtBattleConst.CameraFocusChangeAction offset mismatch");
static_assert(offsetof(RtBattleConst, CameraLoopSwitchInterval) == 0x80, "RtBattleConst.CameraLoopSwitchInterval offset mismatch");
static_assert(offsetof(RtBattleConst, BreakMoveEndNormalizedTime) == 0x84, "RtBattleConst.BreakMoveEndNormalizedTime offset mismatch");
static_assert(offsetof(RtBattleConst, BreakMoveMinSpeed) == 0x88, "RtBattleConst.BreakMoveMinSpeed offset mismatch");
static_assert(offsetof(RtBattleConst, DamageTextConfigGroups) == 0x90, "RtBattleConst.DamageTextConfigGroups offset mismatch");
static_assert(offsetof(RtBattleConst, DamageConst) == 0x98, "RtBattleConst.DamageConst offset mismatch");
static_assert(offsetof(RtBattleConst, SummonCharacterInheritPropertyList) == 0xA0, "RtBattleConst.SummonCharacterInheritPropertyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
