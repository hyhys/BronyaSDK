#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2C08C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_FILTERRELICUID_OFFSET UNITYSDK_OFFSET(0xF2BF030)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_FILTERRELICUID_OFFSET UNITYSDK_OFFSET(0xF2BF0B0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_ISSWITCHON_OFFSET UNITYSDK_OFFSET(0xF2BF130)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSWITCHSTATE_OFFSET UNITYSDK_OFFSET(0xF2BF1C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_ISINSTAGE_OFFSET UNITYSDK_OFFSET(0xF2BF280)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSTAGESTATE_OFFSET UNITYSDK_OFFSET(0xF2BF310)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSTAGESTATE_OFFSET_2 UNITYSDK_OFFSET(0xF2B9810)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOG_OFFSET UNITYSDK_OFFSET(0xF2BF3D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOG_OFFSET_2 UNITYSDK_OFFSET(0xF2BFAA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOGFORRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BFC90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERPLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2BF460)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET UNITYSDK_OFFSET(0xF2BFCE0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET_2 UNITYSDK_OFFSET(0xF2C01D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET_3 UNITYSDK_OFFSET(0xF2BFB40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_LEFTRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2C0330)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_LEFTRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2C0390)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_RIGHTRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2C03F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_RIGHTRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2C0450)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_RELICSCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0xF2C04B0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_RELICSCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0xF2C0510)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_UPDATEPLANRESULTDATA_OFFSET UNITYSDK_OFFSET(0xF2C0570)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETCOMPARERELICINFO_OFFSET UNITYSDK_OFFSET(0xF2C0680)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETRELICSCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0xF2C07F0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitDebugger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RightRelicInfo_k_u_BackingField = 0x4B040u;
    static constexpr ::std::uint32_t kStatic_m_RelicScoreCalculator_k_u_BackingField = 0x4B048u;
    static constexpr ::std::uint32_t kStatic_PlanResultDatas = 0x4B050u;
    static constexpr ::std::uint32_t kStatic_m_LeftRelicInfo_k_u_BackingField = 0x4B058u;
    static constexpr ::std::uint32_t kStatic_m_CurrentStage = 0x11230u;
    static constexpr ::std::uint32_t kStatic_m_FilterRelicUID = 0x11234u;
    static constexpr ::std::uint32_t kStatic_m_LogSwitch = 0x11238u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2C08C0u;
    static constexpr ::std::uintptr_t kRva_get_FilterRelicUID = 0xF2BF030u;
    static constexpr ::std::uintptr_t kRva_set_FilterRelicUID = 0xF2BF0B0u;
    static constexpr ::std::uintptr_t kRva_IsSwitchOn = 0xF2BF130u;
    static constexpr ::std::uintptr_t kRva_SetSwitchState = 0xF2BF1C0u;
    static constexpr ::std::uintptr_t kRva_m_IsInStage = 0xF2BF280u;
    static constexpr ::std::uintptr_t kRva_SetStageState = 0xF2BF310u;
    static constexpr ::std::uintptr_t kRva_SetStageState_2 = 0xF2B9810u;
    static constexpr ::std::uintptr_t kRva_Log = 0xF2BF3D0u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0xF2BFAA0u;
    static constexpr ::std::uintptr_t kRva_LogForRelicInfo = 0xF2BFC90u;
    static constexpr ::std::uintptr_t kRva_m_FilterPlanType = 0xF2BF460u;
    static constexpr ::std::uintptr_t kRva_m_FilterRelic = 0xF2BFCE0u;
    static constexpr ::std::uintptr_t kRva_m_FilterRelic_2 = 0xF2C01D0u;
    static constexpr ::std::uintptr_t kRva_m_FilterRelic_3 = 0xF2BFB40u;
    static constexpr ::std::uintptr_t kRva_get_LeftRelicInfo = 0xF2C0330u;
    static constexpr ::std::uintptr_t kRva_set_LeftRelicInfo = 0xF2C0390u;
    static constexpr ::std::uintptr_t kRva_get_RightRelicInfo = 0xF2C03F0u;
    static constexpr ::std::uintptr_t kRva_set_RightRelicInfo = 0xF2C0450u;
    static constexpr ::std::uintptr_t kRva_get_RelicScoreCalculator = 0xF2C04B0u;
    static constexpr ::std::uintptr_t kRva_set_RelicScoreCalculator = 0xF2C0510u;
    static constexpr ::std::uintptr_t kRva_UpdatePlanResultData = 0xF2C0570u;
    static constexpr ::std::uintptr_t kRva_SetCompareRelicInfo = 0xF2C0680u;
    static constexpr ::std::uintptr_t kRva_SetRelicScoreCalculator = 0xF2C07F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitDebugger_TypeDefinitionIndex = 77799u;
#pragma pack(push, 1)
class RelicSmartSuitDebugger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo** StaticGet_m_RightRelicInfo_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x4B040u));
    }
    [[nodiscard]] static ::FHNPDJDGEKE** StaticGet_m_RelicScoreCalculator_k_u_BackingField() noexcept {
        return reinterpret_cast<::FHNPDJDGEKE**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x4B048u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::RelicSmartSuit::PlanType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*>** StaticGet_PlanResultDatas() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::RelicSmartSuit::PlanType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*>**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x4B050u));
    }
    [[nodiscard]] static ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo** StaticGet_m_LeftRelicInfo_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x4B058u));
    }
    [[nodiscard]] static ::RPG::Client::RelicSmartSuit::RelicSmartSuitStage* StaticGet_m_CurrentStage() noexcept {
        return reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitStage*>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x11230u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_FilterRelicUID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x11234u));
    }
    [[nodiscard]] static ::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch* StaticGet_m_LogSwitch() noexcept {
        return reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch*>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitDebugger_TypeDefinitionIndex, 0x11238u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2C08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_FilterRelicUID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_FilterRelicUID { static constexpr ::std::uintptr_t rva = 0xF2BF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterRelicUID"; using Fn = Fn_get_FilterRelicUID; };
    static ::System::UInt32 get_FilterRelicUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_FILTERRELICUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_FILTERRELICUID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_FilterRelicUID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FilterRelicUID { static constexpr ::std::uintptr_t rva = 0xF2BF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FilterRelicUID"; using Fn = Fn_set_FilterRelicUID; };
    static ::System::Void set_FilterRelicUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_FILTERRELICUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_FILTERRELICUID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSwitchOn = ::System::Boolean (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch, const ::MethodInfo*);
    struct Hook_IsSwitchOn { static constexpr ::std::uintptr_t rva = 0xF2BF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSwitchOn"; using Fn = Fn_IsSwitchOn; };
    static ::System::Boolean IsSwitchOn(::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_ISSWITCHON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_ISSWITCHON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSwitchState = ::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSwitchState { static constexpr ::std::uintptr_t rva = 0xF2BF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwitchState"; using Fn = Fn_SetSwitchState; };
    static ::System::Void SetSwitchState(::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSWITCHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitLogSwitch, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSWITCHSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsInStage = ::System::Boolean (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitStage, const ::MethodInfo*);
    struct Hook_m_IsInStage { static constexpr ::std::uintptr_t rva = 0xF2BF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInStage"; using Fn = Fn_m_IsInStage; };
    static ::System::Boolean m_IsInStage(::RPG::Client::RelicSmartSuit::RelicSmartSuitStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_ISINSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_ISINSTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetStageState = ::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitStage, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStageState { static constexpr ::std::uintptr_t rva = 0xF2BF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageState"; using Fn = Fn_SetStageState; };
    static ::System::Void SetStageState(::RPG::Client::RelicSmartSuit::RelicSmartSuitStage a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSTAGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitStage, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSTAGESTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetStageState_2 = ::System::Void (*)(::RPG::Client::RelicSmartSuit::PlanType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStageState_2 { static constexpr ::std::uintptr_t rva = 0xF2B9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageState"; using Fn = Fn_SetStageState_2; };
    static ::System::Void SetStageState_2(::RPG::Client::RelicSmartSuit::PlanType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSTAGESTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::PlanType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETSTAGESTATE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xF2BF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::System::String*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0xF2BFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::System::String* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOG_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogForRelicInfo = ::System::Void (*)(::System::String*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_LogForRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogForRelicInfo"; using Fn = Fn_LogForRelicInfo; };
    static ::System::Void LogForRelicInfo(::System::String* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOGFORRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_LOGFORRELICINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FilterPlanType = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_FilterPlanType { static constexpr ::std::uintptr_t rva = 0xF2BF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterPlanType"; using Fn = Fn_m_FilterPlanType; };
    static ::System::Boolean m_FilterPlanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERPLANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERPLANTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_FilterRelic = ::System::Boolean (*)(::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_m_FilterRelic { static constexpr ::std::uintptr_t rva = 0xF2BFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterRelic"; using Fn = Fn_m_FilterRelic; };
    static ::System::Boolean m_FilterRelic(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FilterRelic_2 = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FilterRelic_2 { static constexpr ::std::uintptr_t rva = 0xF2C01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterRelic"; using Fn = Fn_m_FilterRelic_2; };
    static ::System::Boolean m_FilterRelic_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FilterRelic_3 = ::System::Boolean (*)(::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_FilterRelic_3 { static constexpr ::std::uintptr_t rva = 0xF2BFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterRelic"; using Fn = Fn_m_FilterRelic_3; };
    static ::System::Boolean m_FilterRelic_3(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_FILTERRELIC_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LeftRelicInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(const ::MethodInfo*);
    struct Hook_get_LeftRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2C0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRelicInfo"; using Fn = Fn_get_LeftRelicInfo; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* get_LeftRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_LEFTRELICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_LEFTRELICINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LeftRelicInfo = ::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_set_LeftRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2C0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftRelicInfo"; using Fn = Fn_set_LeftRelicInfo; };
    static ::System::Void set_LeftRelicInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_LEFTRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_LEFTRELICINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RightRelicInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(const ::MethodInfo*);
    struct Hook_get_RightRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2C03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightRelicInfo"; using Fn = Fn_get_RightRelicInfo; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* get_RightRelicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_RIGHTRELICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_RIGHTRELICINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RightRelicInfo = ::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_set_RightRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2C0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightRelicInfo"; using Fn = Fn_set_RightRelicInfo; };
    static ::System::Void set_RightRelicInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_RIGHTRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_RIGHTRELICINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RelicScoreCalculator = ::FHNPDJDGEKE* (*)(const ::MethodInfo*);
    struct Hook_get_RelicScoreCalculator { static constexpr ::std::uintptr_t rva = 0xF2C04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicScoreCalculator"; using Fn = Fn_get_RelicScoreCalculator; };
    static ::FHNPDJDGEKE* get_RelicScoreCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_RELICSCORECALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNPDJDGEKE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_GET_RELICSCORECALCULATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RelicScoreCalculator = ::System::Void (*)(::FHNPDJDGEKE*, const ::MethodInfo*);
    struct Hook_set_RelicScoreCalculator { static constexpr ::std::uintptr_t rva = 0xF2C0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicScoreCalculator"; using Fn = Fn_set_RelicScoreCalculator; };
    static ::System::Void set_RelicScoreCalculator(::FHNPDJDGEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_RELICSCORECALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FHNPDJDGEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SET_RELICSCORECALCULATOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdatePlanResultData = ::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_UpdatePlanResultData { static constexpr ::std::uintptr_t rva = 0xF2C0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlanResultData"; using Fn = Fn_UpdatePlanResultData; };
    static ::System::Void UpdatePlanResultData(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_UPDATEPLANRESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_UPDATEPLANRESULTDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCompareRelicInfo = ::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_SetCompareRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2C0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompareRelicInfo"; using Fn = Fn_SetCompareRelicInfo; };
    static ::System::Void SetCompareRelicInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETCOMPARERELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETCOMPARERELICINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRelicScoreCalculator = ::System::Void (*)(::FHNPDJDGEKE*, const ::MethodInfo*);
    struct Hook_SetRelicScoreCalculator { static constexpr ::std::uintptr_t rva = 0xF2C07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelicScoreCalculator"; using Fn = Fn_SetRelicScoreCalculator; };
    static ::System::Void SetRelicScoreCalculator(::FHNPDJDGEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETRELICSCORECALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FHNPDJDGEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITDEBUGGER_SETRELICSCORECALCULATOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitDebugger) == 0x10, "RelicSmartSuitDebugger size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
