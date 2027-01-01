#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD62B870)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_INIT_OFFSET UNITYSDK_OFFSET(0xD627000)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD627270)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATEWORKEFFECTVIEWDATA_OFFSET UNITYSDK_OFFSET(0xD6272C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATEEFFECTLISTVIEWDATA_OFFSET UNITYSDK_OFFSET(0xD629220)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0xD629600)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATVALUEWITHCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD629CA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGESTAT_OFFSET UNITYSDK_OFFSET(0xD62A440)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGEGETRATIO_OFFSET UNITYSDK_OFFSET(0xD62A6F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGEREDUCERATIO_OFFSET UNITYSDK_OFFSET(0xD62A780)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATETRAITEFFECTBYTRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0xD628570)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATETRAITEFFECTONPROGRESSINGADDITION_OFFSET UNITYSDK_OFFSET(0xD628B90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSINGLECONDITION_OFFSET UNITYSDK_OFFSET(0xD629AD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKWORKLIST_OFFSET UNITYSDK_OFFSET(0xD62ACF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKAGENDAFIRSTWORK_OFFSET UNITYSDK_OFFSET(0xD62AE30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCYCLELIST_OFFSET UNITYSDK_OFFSET(0xD62AEF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCYCLETRIALGRADE_OFFSET UNITYSDK_OFFSET(0xD62B080)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATGRADE_OFFSET UNITYSDK_OFFSET(0xD62B100)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKWORKTYPE_OFFSET UNITYSDK_OFFSET(0xD62B2C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKMINIGAMELIST_OFFSET UNITYSDK_OFFSET(0xD62B540)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATVALUE_OFFSET UNITYSDK_OFFSET(0xD62A190)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_GET_CURRESULTDATA_OFFSET UNITYSDK_OFFSET(0xD62B820)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenEffectCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79059u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectContext = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62B870u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD627000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD627270u;
    static constexpr ::std::uintptr_t kRva_CalculateWorkEffectViewData = 0xD6272C0u;
    static constexpr ::std::uintptr_t kRva_CalculateEffectListViewData = 0xD629220u;
    static constexpr ::std::uintptr_t kRva_CheckCondition = 0xD629600u;
    static constexpr int kSlot_CheckCondition = 5;
    static constexpr ::std::uintptr_t kRva_CheckStatValueWithChangeValue = 0xD629CA0u;
    static constexpr ::std::uintptr_t kRva_ChangeStat = 0xD62A440u;
    static constexpr int kSlot_ChangeStat = 6;
    static constexpr ::std::uintptr_t kRva_ChangeGetRatio = 0xD62A6F0u;
    static constexpr int kSlot_ChangeGetRatio = 7;
    static constexpr ::std::uintptr_t kRva_ChangeReduceRatio = 0xD62A780u;
    static constexpr int kSlot_ChangeReduceRatio = 8;
    static constexpr ::std::uintptr_t kRva_m_CalculateTraitEffectByTriggerType = 0xD628570u;
    static constexpr ::std::uintptr_t kRva_m_CalculateTraitEffectOnProgressingAddition = 0xD628B90u;
    static constexpr ::std::uintptr_t kRva_m_CheckSingleCondition = 0xD629AD0u;
    static constexpr ::std::uintptr_t kRva_m_CheckWorkList = 0xD62ACF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAgendaFirstWork = 0xD62AE30u;
    static constexpr ::std::uintptr_t kRva_m_CheckCycleList = 0xD62AEF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckCycleTrialGrade = 0xD62B080u;
    static constexpr ::std::uintptr_t kRva_m_CheckStatGrade = 0xD62B100u;
    static constexpr ::std::uintptr_t kRva_m_CheckWorkType = 0xD62B2C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckMiniGameList = 0xD62B540u;
    static constexpr ::std::uintptr_t kRva_m_CheckStatValue = 0xD62A190u;
    static constexpr ::std::uintptr_t kRva_get_CurResultData = 0xD62B820u;
    static constexpr int kSlot_get_CurResultData = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenEffectCalculator_TypeDefinitionIndex = 79059u;
#pragma pack(push, 1)
class ActivityHipplenEffectCalculator : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectContext* m_EffectContext; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD627000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD627270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateWorkEffectViewData = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_CalculateWorkEffectViewData { static constexpr ::std::uintptr_t rva = 0xD6272C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateWorkEffectViewData"; using Fn = Fn_CalculateWorkEffectViewData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* CalculateWorkEffectViewData(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* a1, ::RPG::GameCore::HipplenGameGradeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATEWORKEFFECTVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATEWORKEFFECTVIEWDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculateEffectListViewData = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_CalculateEffectListViewData { static constexpr ::std::uintptr_t rva = 0xD629220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateEffectListViewData"; using Fn = Fn_CalculateEffectListViewData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* CalculateEffectListViewData(::Il2CppList<::System::UInt32>* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATEEFFECTLISTVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATEEFFECTLISTVIEWDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckCondition = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckCondition { static constexpr ::std::uintptr_t rva = 0xD629600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckCondition"; using Fn = Fn_CheckCondition; };
    ::System::Boolean CheckCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCondition(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CheckStatValueWithChangeValue = ::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_CheckStatValueWithChangeValue { static constexpr ::std::uintptr_t rva = 0xD629CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckStatValueWithChangeValue"; using Fn = Fn_CheckStatValueWithChangeValue; };
    ::System::Boolean CheckStatValueWithChangeValue(::Il2CppObject* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, ::RPG::GameCore::HipplenStatType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATVALUEWITHCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATVALUEWITHCHANGEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeStat = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*);
    struct Hook_ChangeStat { static constexpr ::std::uintptr_t rva = 0xD62A440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ChangeStat"; using Fn = Fn_ChangeStat; };
    ::System::Void ChangeStat(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a3, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGESTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGESTAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ChangeStat(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a3, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_ChangeGetRatio = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeGetRatio { static constexpr ::std::uintptr_t rva = 0xD62A6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ChangeGetRatio"; using Fn = Fn_ChangeGetRatio; };
    ::System::Void ChangeGetRatio(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGEGETRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGEGETRATIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ChangeGetRatio(::System::UInt32 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_ChangeReduceRatio = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeReduceRatio { static constexpr ::std::uintptr_t rva = 0xD62A780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ChangeReduceRatio"; using Fn = Fn_ChangeReduceRatio; };
    ::System::Void ChangeReduceRatio(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGEREDUCERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHANGEREDUCERATIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ChangeReduceRatio(::System::UInt32 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_m_CalculateTraitEffectByTriggerType = ::System::Void (*)(void*, ::LOKFDBENEKJ__TriggerType, const ::MethodInfo*);
    struct Hook_m_CalculateTraitEffectByTriggerType { static constexpr ::std::uintptr_t rva = 0xD628570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTraitEffectByTriggerType"; using Fn = Fn_m_CalculateTraitEffectByTriggerType; };
    ::System::Void m_CalculateTraitEffectByTriggerType(::LOKFDBENEKJ__TriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATETRAITEFFECTBYTRIGGERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOKFDBENEKJ__TriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATETRAITEFFECTBYTRIGGERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateTraitEffectOnProgressingAddition = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_m_CalculateTraitEffectOnProgressingAddition { static constexpr ::std::uintptr_t rva = 0xD628B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTraitEffectOnProgressingAddition"; using Fn = Fn_m_CalculateTraitEffectOnProgressingAddition; };
    ::System::Void m_CalculateTraitEffectOnProgressingAddition(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATETRAITEFFECTONPROGRESSINGADDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CALCULATETRAITEFFECTONPROGRESSINGADDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckSingleCondition = ::System::Boolean (*)(void*, ::AOIOJIPNOAL*, const ::MethodInfo*);
    struct Hook_m_CheckSingleCondition { static constexpr ::std::uintptr_t rva = 0xD629AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSingleCondition"; using Fn = Fn_m_CheckSingleCondition; };
    ::System::Boolean m_CheckSingleCondition(::AOIOJIPNOAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSINGLECONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOIOJIPNOAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSINGLECONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckWorkList = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckWorkList { static constexpr ::std::uintptr_t rva = 0xD62ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckWorkList"; using Fn = Fn_m_CheckWorkList; };
    ::System::Boolean m_CheckWorkList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKWORKLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKWORKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAgendaFirstWork = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckAgendaFirstWork { static constexpr ::std::uintptr_t rva = 0xD62AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAgendaFirstWork"; using Fn = Fn_m_CheckAgendaFirstWork; };
    ::System::Boolean m_CheckAgendaFirstWork(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKAGENDAFIRSTWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKAGENDAFIRSTWORK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCycleList = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckCycleList { static constexpr ::std::uintptr_t rva = 0xD62AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCycleList"; using Fn = Fn_m_CheckCycleList; };
    ::System::Boolean m_CheckCycleList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCYCLELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCYCLELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCycleTrialGrade = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckCycleTrialGrade { static constexpr ::std::uintptr_t rva = 0xD62B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCycleTrialGrade"; using Fn = Fn_m_CheckCycleTrialGrade; };
    ::System::Boolean m_CheckCycleTrialGrade(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCYCLETRIALGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKCYCLETRIALGRADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckStatGrade = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckStatGrade { static constexpr ::std::uintptr_t rva = 0xD62B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckStatGrade"; using Fn = Fn_m_CheckStatGrade; };
    ::System::Boolean m_CheckStatGrade(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATGRADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckWorkType = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckWorkType { static constexpr ::std::uintptr_t rva = 0xD62B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckWorkType"; using Fn = Fn_m_CheckWorkType; };
    ::System::Boolean m_CheckWorkType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKWORKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKWORKTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckMiniGameList = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckMiniGameList { static constexpr ::std::uintptr_t rva = 0xD62B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMiniGameList"; using Fn = Fn_m_CheckMiniGameList; };
    ::System::Boolean m_CheckMiniGameList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKMINIGAMELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKMINIGAMELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckStatValue = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_m_CheckStatValue { static constexpr ::std::uintptr_t rva = 0xD62A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckStatValue"; using Fn = Fn_m_CheckStatValue; };
    ::System::Boolean m_CheckStatValue(::System::String* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, ::RPG::GameCore::HipplenStatType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_CHECKSTATVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurResultData = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurResultData { static constexpr ::std::uintptr_t rva = 0xD62B820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurResultData"; using Fn = Fn_get_CurResultData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* get_CurResultData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_GET_CURRESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTCALCULATOR_GET_CURRESULTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* CallVirtual_get_CurResultData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenEffectCalculator) == 0x18, "ActivityHipplenEffectCalculator size mismatch");
static_assert(offsetof(ActivityHipplenEffectCalculator, m_EffectContext) == 0x10, "ActivityHipplenEffectCalculator.m_EffectContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
