#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define RPG_CLIENT_UINUMBERUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF882FC0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF83FCA0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHOWHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF83FD60)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENT100INT_OFFSET UNITYSDK_OFFSET(0xF83FE00)
#define RPG_CLIENT_UINUMBERUTILS_PERCENTTO100INT_OFFSET UNITYSDK_OFFSET(0xF83FF70)
#define RPG_CLIENT_UINUMBERUTILS_PERCENTTO100INT_OFFSET_2 UNITYSDK_OFFSET(0xF840290)
#define RPG_CLIENT_UINUMBERUTILS_PERCENTTOHPINT_OFFSET UNITYSDK_OFFSET(0xF8403F0)
#define RPG_CLIENT_UINUMBERUTILS_ENERGYBARPERCENTTO100INT_OFFSET UNITYSDK_OFFSET(0xF8404B0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENTWITHSHIELD_OFFSET UNITYSDK_OFFSET(0xF8405D0)
#define RPG_CLIENT_UINUMBERUTILS_HPPERCENT_OFFSET UNITYSDK_OFFSET(0xF840740)
#define RPG_CLIENT_UINUMBERUTILS_HPPERCENT_OFFSET_2 UNITYSDK_OFFSET(0xF840810)
#define RPG_CLIENT_UINUMBERUTILS_MAXHPLONG_OFFSET UNITYSDK_OFFSET(0xF840A80)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTDIRTYHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF840B10)
#define RPG_CLIENT_UINUMBERUTILS_RALLYHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF840BB0)
#define RPG_CLIENT_UINUMBERUTILS_CLAMPDDIRTYHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF840C90)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTDELAYINT_OFFSET UNITYSDK_OFFSET(0xF840D10)
#define RPG_CLIENT_UINUMBERUTILS_DELAYINT_OFFSET UNITYSDK_OFFSET(0xF840DA0)
#define RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET UNITYSDK_OFFSET(0xF83FFF0)
#define RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET_2 UNITYSDK_OFFSET(0xF840F50)
#define RPG_CLIENT_UINUMBERUTILS_PROTECTROUNDTOONE_OFFSET UNITYSDK_OFFSET(0xF841450)
#define RPG_CLIENT_UINUMBERUTILS_CLAMPDECIMALTOLONG_OFFSET UNITYSDK_OFFSET(0xF841280)
#define RPG_CLIENT_UINUMBERUTILS_APPROXIMATELYROUND_OFFSET UNITYSDK_OFFSET(0xF840EF0)
#define RPG_CLIENT_UINUMBERUTILS_APPROXIMATELYROUND_OFFSET_2 UNITYSDK_OFFSET(0xF841180)
#define RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET_3 UNITYSDK_OFFSET(0xF840370)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHOWHPLONG_OFFSET UNITYSDK_OFFSET(0xF87FDC0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHPLONG_OFFSET UNITYSDK_OFFSET(0xF87FE60)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHPANDSHIELDLONG_OFFSET UNITYSDK_OFFSET(0xF87FEF0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCEINT_OFFSET UNITYSDK_OFFSET(0xF87FFF0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCESHOWINT_OFFSET UNITYSDK_OFFSET(0xF880080)
#define RPG_CLIENT_UINUMBERUTILS_MAXSTANCEINT_OFFSET UNITYSDK_OFFSET(0xF880260)
#define RPG_CLIENT_UINUMBERUTILS_MAXSTANCESHOWINT_OFFSET UNITYSDK_OFFSET(0xF8803D0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCEPERCENT_OFFSET UNITYSDK_OFFSET(0xF880600)
#define RPG_CLIENT_UINUMBERUTILS_STANCEPERCENT_OFFSET UNITYSDK_OFFSET(0xF8806A0)
#define RPG_CLIENT_UINUMBERUTILS_PLURALITYSTANCEPERCENT_OFFSET UNITYSDK_OFFSET(0xF8807F0)
#define RPG_CLIENT_UINUMBERUTILS_MAXSTANCE_OFFSET UNITYSDK_OFFSET(0xF880350)
#define RPG_CLIENT_UINUMBERUTILS_HPPERCENTBEFORECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xF880940)
#define RPG_CLIENT_UINUMBERUTILS_STANCEPERCENTBEFORECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xF880A20)
#define RPG_CLIENT_UINUMBERUTILS_TOTALSTANCEAFTERCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xF880AD0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSP_OFFSET UNITYSDK_OFFSET(0xF880B50)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSP_FP_OFFSET UNITYSDK_OFFSET(0xF880BC0)
#define RPG_CLIENT_UINUMBERUTILS_MAXSP_OFFSET UNITYSDK_OFFSET(0xF880D20)
#define RPG_CLIENT_UINUMBERUTILS_MAXSP_FP_OFFSET UNITYSDK_OFFSET(0xF880D90)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSPPERCENT_OFFSET UNITYSDK_OFFSET(0xF880F60)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSPPERCENT100INT_OFFSET UNITYSDK_OFFSET(0xF881140)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTBP_OFFSET UNITYSDK_OFFSET(0xF881320)
#define RPG_CLIENT_UINUMBERUTILS_MAXBP_OFFSET UNITYSDK_OFFSET(0xF881380)
#define RPG_CLIENT_UINUMBERUTILS_SKILLNEEDBPBYCONTROLSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xF8813E0)
#define RPG_CLIENT_UINUMBERUTILS_SKILLNEEDBP_OFFSET UNITYSDK_OFFSET(0xF8815C0)
#define RPG_CLIENT_UINUMBERUTILS_SKILLNEEDSP_OFFSET UNITYSDK_OFFSET(0xF8816C0)
#define RPG_CLIENT_UINUMBERUTILS_SKILLBPPRECHANGE_OFFSET UNITYSDK_OFFSET(0xF8817F0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDANDHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF881B90)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDANDHP_OFFSET UNITYSDK_OFFSET(0xF87FF60)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xF881CA0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTNEGATIVEHP_OFFSET UNITYSDK_OFFSET(0xF881D10)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTHPSEG_OFFSET UNITYSDK_OFFSET(0xF881E50)
#define RPG_CLIENT_UINUMBERUTILS_DELTAHPSEG_OFFSET UNITYSDK_OFFSET(0xF881F20)
#define RPG_CLIENT_UINUMBERUTILS_DOPROPERTYADSORPTION_OFFSET UNITYSDK_OFFSET(0xF882140)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xF882270)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xF8822E0)
#define RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDPERCENTBYMAXHP_OFFSET UNITYSDK_OFFSET(0xF882440)
#define RPG_CLIENT_UINUMBERUTILS_SHIELDANDHPOVERMAXHP_OFFSET UNITYSDK_OFFSET(0xF8825A0)
#define RPG_CLIENT_UINUMBERUTILS_CHARACTERLEVELINT_OFFSET UNITYSDK_OFFSET(0xF8826D0)
#define RPG_CLIENT_UINUMBERUTILS_GETULTRASKILLSPNEED_OFFSET UNITYSDK_OFFSET(0xF882760)
#define RPG_CLIENT_UINUMBERUTILS_GETDEFAULTULTRASKILLSPNEED_OFFSET UNITYSDK_OFFSET(0xF8828B0)
#define RPG_CLIENT_UINUMBERUTILS_GETPROPERTYUIDATA_OFFSET UNITYSDK_OFFSET(0xF882A00)
#define RPG_CLIENT_UINUMBERUTILS_GETPROPERTYUIDATA_OFFSET_2 UNITYSDK_OFFSET(0xF882AA0)
#define RPG_CLIENT_UINUMBERUTILS_GETPROPERTYNUMBERUIDATA_OFFSET UNITYSDK_OFFSET(0xF882B40)

namespace RPG::Client {
namespace offsets {
struct UINumberUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Epsilon = 0xEC00u;
    static constexpr ::std::uint32_t kStatic_ONE_HUNDRED = 0xEC08u;
    static constexpr ::std::uint32_t kStatic_m_MAX_DISPLAY_ACTION_DELAY = 0xEC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF882FC0u;
    static constexpr ::std::uintptr_t kRva_CurrentHPPercent = 0xF83FCA0u;
    static constexpr ::std::uintptr_t kRva_CurrentShowHPPercent = 0xF83FD60u;
    static constexpr ::std::uintptr_t kRva_CurrentHPPercent100Int = 0xF83FE00u;
    static constexpr ::std::uintptr_t kRva_PercentTo100Int = 0xF83FF70u;
    static constexpr ::std::uintptr_t kRva_PercentTo100Int_2 = 0xF840290u;
    static constexpr ::std::uintptr_t kRva_PercentToHPInt = 0xF8403F0u;
    static constexpr ::std::uintptr_t kRva_EnergyBarPercentTo100Int = 0xF8404B0u;
    static constexpr ::std::uintptr_t kRva_CurrentHPPercentWithShield = 0xF8405D0u;
    static constexpr ::std::uintptr_t kRva_HPPercent = 0xF840740u;
    static constexpr ::std::uintptr_t kRva_HPPercent_2 = 0xF840810u;
    static constexpr ::std::uintptr_t kRva_MaxHPLong = 0xF840A80u;
    static constexpr ::std::uintptr_t kRva_CurrentDirtyHPPercent = 0xF840B10u;
    static constexpr ::std::uintptr_t kRva_RallyHPPercent = 0xF840BB0u;
    static constexpr ::std::uintptr_t kRva_ClampdDirtyHPPercent = 0xF840C90u;
    static constexpr ::std::uintptr_t kRva_CurrentDelayInt = 0xF840D10u;
    static constexpr ::std::uintptr_t kRva_DelayInt = 0xF840DA0u;
    static constexpr ::std::uintptr_t kRva_ProtectFloorToOne = 0xF83FFF0u;
    static constexpr ::std::uintptr_t kRva_ProtectFloorToOne_2 = 0xF840F50u;
    static constexpr ::std::uintptr_t kRva_ProtectRoundToOne = 0xF841450u;
    static constexpr ::std::uintptr_t kRva_ClampDecimalToLong = 0xF841280u;
    static constexpr ::std::uintptr_t kRva_ApproximatelyRound = 0xF840EF0u;
    static constexpr ::std::uintptr_t kRva_ApproximatelyRound_2 = 0xF841180u;
    static constexpr ::std::uintptr_t kRva_ProtectFloorToOne_3 = 0xF840370u;
    static constexpr ::std::uintptr_t kRva_CurrentShowHPLong = 0xF87FDC0u;
    static constexpr ::std::uintptr_t kRva_CurrentHpLong = 0xF87FE60u;
    static constexpr ::std::uintptr_t kRva_CurrentHPAndShieldLong = 0xF87FEF0u;
    static constexpr ::std::uintptr_t kRva_CurrentStanceInt = 0xF87FFF0u;
    static constexpr ::std::uintptr_t kRva_CurrentStanceShowInt = 0xF880080u;
    static constexpr ::std::uintptr_t kRva_MaxStanceInt = 0xF880260u;
    static constexpr ::std::uintptr_t kRva_MaxStanceShowInt = 0xF8803D0u;
    static constexpr ::std::uintptr_t kRva_CurrentStancePercent = 0xF880600u;
    static constexpr ::std::uintptr_t kRva_StancePercent = 0xF8806A0u;
    static constexpr ::std::uintptr_t kRva_PluralityStancePercent = 0xF8807F0u;
    static constexpr ::std::uintptr_t kRva_MaxStance = 0xF880350u;
    static constexpr ::std::uintptr_t kRva_HPPercentBeforeChangeEvent = 0xF880940u;
    static constexpr ::std::uintptr_t kRva_StancePercentBeforeChangeEvent = 0xF880A20u;
    static constexpr ::std::uintptr_t kRva_TotalStanceAfterChangeEvent = 0xF880AD0u;
    static constexpr ::std::uintptr_t kRva_CurrentSP = 0xF880B50u;
    static constexpr ::std::uintptr_t kRva_CurrentSP_FP = 0xF880BC0u;
    static constexpr ::std::uintptr_t kRva_MaxSP = 0xF880D20u;
    static constexpr ::std::uintptr_t kRva_MaxSP_FP = 0xF880D90u;
    static constexpr ::std::uintptr_t kRva_CurrentSPPercent = 0xF880F60u;
    static constexpr ::std::uintptr_t kRva_CurrentSPPercent100Int = 0xF881140u;
    static constexpr ::std::uintptr_t kRva_CurrentBP = 0xF881320u;
    static constexpr ::std::uintptr_t kRva_MaxBP = 0xF881380u;
    static constexpr ::std::uintptr_t kRva_SkillNeedBPByControlSkillType = 0xF8813E0u;
    static constexpr ::std::uintptr_t kRva_SkillNeedBP = 0xF8815C0u;
    static constexpr ::std::uintptr_t kRva_SkillNeedSP = 0xF8816C0u;
    static constexpr ::std::uintptr_t kRva_SkillBPPreChange = 0xF8817F0u;
    static constexpr ::std::uintptr_t kRva_CurrentShieldAndHPPercent = 0xF881B90u;
    static constexpr ::std::uintptr_t kRva_CurrentShieldAndHP = 0xF87FF60u;
    static constexpr ::std::uintptr_t kRva_CurrentHP = 0xF881CA0u;
    static constexpr ::std::uintptr_t kRva_CurrentNegativeHP = 0xF881D10u;
    static constexpr ::std::uintptr_t kRva_CurrentHPSeg = 0xF881E50u;
    static constexpr ::std::uintptr_t kRva_DeltaHPSeg = 0xF881F20u;
    static constexpr ::std::uintptr_t kRva_DoPropertyAdsorption = 0xF882140u;
    static constexpr ::std::uintptr_t kRva_CurrentShield = 0xF882270u;
    static constexpr ::std::uintptr_t kRva_CurrentShieldPercent = 0xF8822E0u;
    static constexpr ::std::uintptr_t kRva_CurrentShieldPercentByMaxHP = 0xF882440u;
    static constexpr ::std::uintptr_t kRva_ShieldAndHPOverMaxHP = 0xF8825A0u;
    static constexpr ::std::uintptr_t kRva_CharacterLevelInt = 0xF8826D0u;
    static constexpr ::std::uintptr_t kRva_GetUltraSkillSPNeed = 0xF882760u;
    static constexpr ::std::uintptr_t kRva_GetDefaultUltraSkillSPNeed = 0xF8828B0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyUIData = 0xF882A00u;
    static constexpr ::std::uintptr_t kRva_GetPropertyUIData_2 = 0xF882AA0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyNumberUIData = 0xF882B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINumberUtils_TypeDefinitionIndex = 76521u;
#pragma pack(push, 1)
class UINumberUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_Epsilon() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UINumberUtils_TypeDefinitionIndex, 0xEC00u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_ONE_HUNDRED() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(UINumberUtils_TypeDefinitionIndex, 0xEC08u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_m_MAX_DISPLAY_ACTION_DELAY() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(UINumberUtils_TypeDefinitionIndex, 0xEC10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF882FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CurrentHPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentHPPercent { static constexpr ::std::uintptr_t rva = 0xF83FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHPPercent"; using Fn = Fn_CurrentHPPercent; };
    static ::System::Single CurrentHPPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShowHPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShowHPPercent { static constexpr ::std::uintptr_t rva = 0xF83FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShowHPPercent"; using Fn = Fn_CurrentShowHPPercent; };
    static ::System::Single CurrentShowHPPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHOWHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHOWHPPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentHPPercent100Int = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentHPPercent100Int { static constexpr ::std::uintptr_t rva = 0xF83FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHPPercent100Int"; using Fn = Fn_CurrentHPPercent100Int; };
    static ::System::Int32 CurrentHPPercent100Int(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENT100INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENT100INT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PercentTo100Int = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PercentTo100Int { static constexpr ::std::uintptr_t rva = 0xF83FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PercentTo100Int"; using Fn = Fn_PercentTo100Int; };
    static ::System::Int32 PercentTo100Int(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PERCENTTO100INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PERCENTTO100INT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PercentTo100Int_2 = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_PercentTo100Int_2 { static constexpr ::std::uintptr_t rva = 0xF840290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PercentTo100Int"; using Fn = Fn_PercentTo100Int_2; };
    static ::System::Int32 PercentTo100Int_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PERCENTTO100INT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PERCENTTO100INT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PercentToHPInt = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_PercentToHPInt { static constexpr ::std::uintptr_t rva = 0xF8403F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PercentToHPInt"; using Fn = Fn_PercentToHPInt; };
    static ::System::Int32 PercentToHPInt(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PERCENTTOHPINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PERCENTTOHPINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnergyBarPercentTo100Int = ::System::Int32 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EnergyBarPercentTo100Int { static constexpr ::std::uintptr_t rva = 0xF8404B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnergyBarPercentTo100Int"; using Fn = Fn_EnergyBarPercentTo100Int; };
    static ::System::Int32 EnergyBarPercentTo100Int(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_ENERGYBARPERCENTTO100INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_ENERGYBARPERCENTTO100INT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurrentHPPercentWithShield = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentHPPercentWithShield { static constexpr ::std::uintptr_t rva = 0xF8405D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHPPercentWithShield"; using Fn = Fn_CurrentHPPercentWithShield; };
    static ::System::Single CurrentHPPercentWithShield(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENTWITHSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHPPERCENTWITHSHIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HPPercent { static constexpr ::std::uintptr_t rva = 0xF840740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPercent"; using Fn = Fn_HPPercent; };
    static ::System::Single HPPercent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_HPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_HPPERCENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HPPercent_2 = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_HPPercent_2 { static constexpr ::std::uintptr_t rva = 0xF840810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPercent"; using Fn = Fn_HPPercent_2; };
    static ::System::Single HPPercent_2(::RPG::GameCore::GameEntity* a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_HPPERCENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_HPPERCENT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MaxHPLong = ::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MaxHPLong { static constexpr ::std::uintptr_t rva = 0xF840A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxHPLong"; using Fn = Fn_MaxHPLong; };
    static ::System::Int64 MaxHPLong(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXHPLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXHPLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentDirtyHPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentDirtyHPPercent { static constexpr ::std::uintptr_t rva = 0xF840B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentDirtyHPPercent"; using Fn = Fn_CurrentDirtyHPPercent; };
    static ::System::Single CurrentDirtyHPPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTDIRTYHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTDIRTYHPPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RallyHPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RallyHPPercent { static constexpr ::std::uintptr_t rva = 0xF840BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RallyHPPercent"; using Fn = Fn_RallyHPPercent; };
    static ::System::Single RallyHPPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_RALLYHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_RALLYHPPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClampdDirtyHPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ClampdDirtyHPPercent { static constexpr ::std::uintptr_t rva = 0xF840C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampdDirtyHPPercent"; using Fn = Fn_ClampdDirtyHPPercent; };
    static ::System::Single ClampdDirtyHPPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CLAMPDDIRTYHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CLAMPDDIRTYHPPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentDelayInt = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentDelayInt { static constexpr ::std::uintptr_t rva = 0xF840D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentDelayInt"; using Fn = Fn_CurrentDelayInt; };
    static ::System::Int32 CurrentDelayInt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTDELAYINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTDELAYINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DelayInt = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DelayInt { static constexpr ::std::uintptr_t rva = 0xF840DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayInt"; using Fn = Fn_DelayInt; };
    static ::System::Int32 DelayInt(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_DELAYINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_DELAYINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProtectFloorToOne = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ProtectFloorToOne { static constexpr ::std::uintptr_t rva = 0xF83FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectFloorToOne"; using Fn = Fn_ProtectFloorToOne; };
    static ::System::Int64 ProtectFloorToOne(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProtectFloorToOne_2 = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ProtectFloorToOne_2 { static constexpr ::std::uintptr_t rva = 0xF840F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectFloorToOne"; using Fn = Fn_ProtectFloorToOne_2; };
    static ::System::Int64 ProtectFloorToOne_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProtectRoundToOne = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ProtectRoundToOne { static constexpr ::std::uintptr_t rva = 0xF841450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectRoundToOne"; using Fn = Fn_ProtectRoundToOne; };
    static ::System::Int64 ProtectRoundToOne(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PROTECTROUNDTOONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PROTECTROUNDTOONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClampDecimalToLong = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ClampDecimalToLong { static constexpr ::std::uintptr_t rva = 0xF841280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampDecimalToLong"; using Fn = Fn_ClampDecimalToLong; };
    static ::System::Int64 ClampDecimalToLong(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CLAMPDECIMALTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CLAMPDECIMALTOLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApproximatelyRound = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ApproximatelyRound { static constexpr ::std::uintptr_t rva = 0xF840EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproximatelyRound"; using Fn = Fn_ApproximatelyRound; };
    static ::RPG::GameCore::FixPoint ApproximatelyRound(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_APPROXIMATELYROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_APPROXIMATELYROUND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApproximatelyRound_2 = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ApproximatelyRound_2 { static constexpr ::std::uintptr_t rva = 0xF841180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproximatelyRound"; using Fn = Fn_ApproximatelyRound_2; };
    static ::System::Decimal ApproximatelyRound_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_APPROXIMATELYROUND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_APPROXIMATELYROUND_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProtectFloorToOne_3 = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ProtectFloorToOne_3 { static constexpr ::std::uintptr_t rva = 0xF840370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectFloorToOne"; using Fn = Fn_ProtectFloorToOne_3; };
    static ::System::Int32 ProtectFloorToOne_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PROTECTFLOORTOONE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShowHPLong = ::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShowHPLong { static constexpr ::std::uintptr_t rva = 0xF87FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShowHPLong"; using Fn = Fn_CurrentShowHPLong; };
    static ::System::Int64 CurrentShowHPLong(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHOWHPLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHOWHPLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentHpLong = ::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentHpLong { static constexpr ::std::uintptr_t rva = 0xF87FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHpLong"; using Fn = Fn_CurrentHpLong; };
    static ::System::Int64 CurrentHpLong(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHPLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHPLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentHPAndShieldLong = ::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentHPAndShieldLong { static constexpr ::std::uintptr_t rva = 0xF87FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHPAndShieldLong"; using Fn = Fn_CurrentHPAndShieldLong; };
    static ::System::Int64 CurrentHPAndShieldLong(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHPANDSHIELDLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHPANDSHIELDLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentStanceInt = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentStanceInt { static constexpr ::std::uintptr_t rva = 0xF87FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentStanceInt"; using Fn = Fn_CurrentStanceInt; };
    static ::System::Int32 CurrentStanceInt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCEINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentStanceShowInt = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentStanceShowInt { static constexpr ::std::uintptr_t rva = 0xF880080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentStanceShowInt"; using Fn = Fn_CurrentStanceShowInt; };
    static ::System::Int32 CurrentStanceShowInt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCESHOWINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCESHOWINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MaxStanceInt = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MaxStanceInt { static constexpr ::std::uintptr_t rva = 0xF880260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxStanceInt"; using Fn = Fn_MaxStanceInt; };
    static ::System::Int32 MaxStanceInt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXSTANCEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXSTANCEINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MaxStanceShowInt = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MaxStanceShowInt { static constexpr ::std::uintptr_t rva = 0xF8803D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxStanceShowInt"; using Fn = Fn_MaxStanceShowInt; };
    static ::System::Int32 MaxStanceShowInt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXSTANCESHOWINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXSTANCESHOWINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentStancePercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentStancePercent { static constexpr ::std::uintptr_t rva = 0xF880600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentStancePercent"; using Fn = Fn_CurrentStancePercent; };
    static ::System::Single CurrentStancePercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSTANCEPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StancePercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_StancePercent { static constexpr ::std::uintptr_t rva = 0xF8806A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StancePercent"; using Fn = Fn_StancePercent; };
    static ::System::Single StancePercent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_STANCEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_STANCEPERCENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PluralityStancePercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PluralityStancePercent { static constexpr ::std::uintptr_t rva = 0xF8807F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluralityStancePercent"; using Fn = Fn_PluralityStancePercent; };
    static ::System::Single PluralityStancePercent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_PLURALITYSTANCEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_PLURALITYSTANCEPERCENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MaxStance = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_MaxStance { static constexpr ::std::uintptr_t rva = 0xF880350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxStance"; using Fn = Fn_MaxStance; };
    static ::RPG::GameCore::FixPoint MaxStance(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPPercentBeforeChangeEvent = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HPPercentBeforeChangeEvent { static constexpr ::std::uintptr_t rva = 0xF880940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPercentBeforeChangeEvent"; using Fn = Fn_HPPercentBeforeChangeEvent; };
    static ::System::Single HPPercentBeforeChangeEvent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_HPPERCENTBEFORECHANGEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_HPPERCENTBEFORECHANGEEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StancePercentBeforeChangeEvent = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_StancePercentBeforeChangeEvent { static constexpr ::std::uintptr_t rva = 0xF880A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StancePercentBeforeChangeEvent"; using Fn = Fn_StancePercentBeforeChangeEvent; };
    static ::System::Single StancePercentBeforeChangeEvent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_STANCEPERCENTBEFORECHANGEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_STANCEPERCENTBEFORECHANGEEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TotalStanceAfterChangeEvent = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_TotalStanceAfterChangeEvent { static constexpr ::std::uintptr_t rva = 0xF880AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TotalStanceAfterChangeEvent"; using Fn = Fn_TotalStanceAfterChangeEvent; };
    static ::RPG::GameCore::FixPoint TotalStanceAfterChangeEvent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_TOTALSTANCEAFTERCHANGEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_TOTALSTANCEAFTERCHANGEEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurrentSP = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_CurrentSP { static constexpr ::std::uintptr_t rva = 0xF880B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentSP"; using Fn = Fn_CurrentSP; };
    static ::System::Int32 CurrentSP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurrentSP_FP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_CurrentSP_FP { static constexpr ::std::uintptr_t rva = 0xF880BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentSP_FP"; using Fn = Fn_CurrentSP_FP; };
    static ::RPG::GameCore::FixPoint CurrentSP_FP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSP_FP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSP_FP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MaxSP = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_MaxSP { static constexpr ::std::uintptr_t rva = 0xF880D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxSP"; using Fn = Fn_MaxSP; };
    static ::System::Int32 MaxSP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXSP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MaxSP_FP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_MaxSP_FP { static constexpr ::std::uintptr_t rva = 0xF880D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxSP_FP"; using Fn = Fn_MaxSP_FP; };
    static ::RPG::GameCore::FixPoint MaxSP_FP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXSP_FP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXSP_FP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurrentSPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_CurrentSPPercent { static constexpr ::std::uintptr_t rva = 0xF880F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentSPPercent"; using Fn = Fn_CurrentSPPercent; };
    static ::System::Single CurrentSPPercent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSPPERCENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurrentSPPercent100Int = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_CurrentSPPercent100Int { static constexpr ::std::uintptr_t rva = 0xF881140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentSPPercent100Int"; using Fn = Fn_CurrentSPPercent100Int; };
    static ::System::Int32 CurrentSPPercent100Int(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSPPERCENT100INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSPPERCENT100INT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurrentBP = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentBP { static constexpr ::std::uintptr_t rva = 0xF881320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentBP"; using Fn = Fn_CurrentBP; };
    static ::System::Int32 CurrentBP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MaxBP = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MaxBP { static constexpr ::std::uintptr_t rva = 0xF881380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxBP"; using Fn = Fn_MaxBP; };
    static ::System::Int32 MaxBP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_MAXBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_MAXBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SkillNeedBPByControlSkillType = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkillNeedBPByControlSkillType { static constexpr ::std::uintptr_t rva = 0xF8813E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillNeedBPByControlSkillType"; using Fn = Fn_SkillNeedBPByControlSkillType; };
    static ::System::Int32 SkillNeedBPByControlSkillType(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_SKILLNEEDBPBYCONTROLSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_SKILLNEEDBPBYCONTROLSKILLTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SkillNeedBP = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkillNeedBP { static constexpr ::std::uintptr_t rva = 0xF8815C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillNeedBP"; using Fn = Fn_SkillNeedBP; };
    static ::System::Int32 SkillNeedBP(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_SKILLNEEDBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_SKILLNEEDBP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SkillNeedSP = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkillNeedSP { static constexpr ::std::uintptr_t rva = 0xF8816C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillNeedSP"; using Fn = Fn_SkillNeedSP; };
    static ::System::Int32 SkillNeedSP(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_SKILLNEEDSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_SKILLNEEDSP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SkillBPPreChange = ::System::Int32 (*)(::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_SkillBPPreChange { static constexpr ::std::uintptr_t rva = 0xF8817F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillBPPreChange"; using Fn = Fn_SkillBPPreChange; };
    static ::System::Int32 SkillBPPreChange(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_SKILLBPPRECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_SKILLBPPRECHANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShieldAndHPPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShieldAndHPPercent { static constexpr ::std::uintptr_t rva = 0xF881B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShieldAndHPPercent"; using Fn = Fn_CurrentShieldAndHPPercent; };
    static ::System::Single CurrentShieldAndHPPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDANDHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDANDHPPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShieldAndHP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShieldAndHP { static constexpr ::std::uintptr_t rva = 0xF87FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShieldAndHP"; using Fn = Fn_CurrentShieldAndHP; };
    static ::RPG::GameCore::FixPoint CurrentShieldAndHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDANDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDANDHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentHP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentHP { static constexpr ::std::uintptr_t rva = 0xF881CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHP"; using Fn = Fn_CurrentHP; };
    static ::RPG::GameCore::FixPoint CurrentHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentNegativeHP = ::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentNegativeHP { static constexpr ::std::uintptr_t rva = 0xF881D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentNegativeHP"; using Fn = Fn_CurrentNegativeHP; };
    static ::System::Int64 CurrentNegativeHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTNEGATIVEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTNEGATIVEHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentHPSeg = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CurrentHPSeg { static constexpr ::std::uintptr_t rva = 0xF881E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentHPSeg"; using Fn = Fn_CurrentHPSeg; };
    static ::System::UInt32 CurrentHPSeg(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTHPSEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTHPSEG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeltaHPSeg = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DeltaHPSeg { static constexpr ::std::uintptr_t rva = 0xF881F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeltaHPSeg"; using Fn = Fn_DeltaHPSeg; };
    static ::System::UInt32 DeltaHPSeg(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_DELTAHPSEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_DELTAHPSEG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoPropertyAdsorption = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_DoPropertyAdsorption { static constexpr ::std::uintptr_t rva = 0xF882140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPropertyAdsorption"; using Fn = Fn_DoPropertyAdsorption; };
    static ::System::Single DoPropertyAdsorption(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_DOPROPERTYADSORPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_DOPROPERTYADSORPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShield = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShield { static constexpr ::std::uintptr_t rva = 0xF882270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShield"; using Fn = Fn_CurrentShield; };
    static ::RPG::GameCore::FixPoint CurrentShield(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShieldPercent = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShieldPercent { static constexpr ::std::uintptr_t rva = 0xF8822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShieldPercent"; using Fn = Fn_CurrentShieldPercent; };
    static ::System::Single CurrentShieldPercent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDPERCENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurrentShieldPercentByMaxHP = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CurrentShieldPercentByMaxHP { static constexpr ::std::uintptr_t rva = 0xF882440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentShieldPercentByMaxHP"; using Fn = Fn_CurrentShieldPercentByMaxHP; };
    static ::System::Single CurrentShieldPercentByMaxHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDPERCENTBYMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CURRENTSHIELDPERCENTBYMAXHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShieldAndHPOverMaxHP = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ShieldAndHPOverMaxHP { static constexpr ::std::uintptr_t rva = 0xF8825A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShieldAndHPOverMaxHP"; using Fn = Fn_ShieldAndHPOverMaxHP; };
    static ::System::Boolean ShieldAndHPOverMaxHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_SHIELDANDHPOVERMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_SHIELDANDHPOVERMAXHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharacterLevelInt = ::System::Int32 (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_CharacterLevelInt { static constexpr ::std::uintptr_t rva = 0xF8826D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharacterLevelInt"; using Fn = Fn_CharacterLevelInt; };
    static ::System::Int32 CharacterLevelInt(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_CHARACTERLEVELINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_CHARACTERLEVELINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUltraSkillSPNeed = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetUltraSkillSPNeed { static constexpr ::std::uintptr_t rva = 0xF882760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUltraSkillSPNeed"; using Fn = Fn_GetUltraSkillSPNeed; };
    static ::RPG::GameCore::FixPoint GetUltraSkillSPNeed(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_GETULTRASKILLSPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_GETULTRASKILLSPNEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultUltraSkillSPNeed = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetDefaultUltraSkillSPNeed { static constexpr ::std::uintptr_t rva = 0xF8828B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultUltraSkillSPNeed"; using Fn = Fn_GetDefaultUltraSkillSPNeed; };
    static ::RPG::GameCore::FixPoint GetDefaultUltraSkillSPNeed(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_GETDEFAULTULTRASKILLSPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_GETDEFAULTULTRASKILLSPNEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPropertyUIData = ::RPG::Client::PropertyUIData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_GetPropertyUIData { static constexpr ::std::uintptr_t rva = 0xF882A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyUIData"; using Fn = Fn_GetPropertyUIData; };
    static ::RPG::Client::PropertyUIData* GetPropertyUIData(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::AbilityProperty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_GETPROPERTYUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropertyUIData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_GETPROPERTYUIDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyUIData_2 = ::RPG::Client::PropertyUIData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyUIData_2 { static constexpr ::std::uintptr_t rva = 0xF882AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyUIData"; using Fn = Fn_GetPropertyUIData_2; };
    static ::RPG::Client::PropertyUIData* GetPropertyUIData_2(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_GETPROPERTYUIDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropertyUIData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_GETPROPERTYUIDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyNumberUIData = ::RPG::Client::PropertyNumberUIData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_GetPropertyNumberUIData { static constexpr ::std::uintptr_t rva = 0xF882B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyNumberUIData"; using Fn = Fn_GetPropertyNumberUIData; };
    static ::RPG::Client::PropertyNumberUIData* GetPropertyNumberUIData(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINUMBERUTILS_GETPROPERTYNUMBERUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropertyNumberUIData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINUMBERUTILS_GETPROPERTYNUMBERUIDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINumberUtils) == 0x10, "UINumberUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
