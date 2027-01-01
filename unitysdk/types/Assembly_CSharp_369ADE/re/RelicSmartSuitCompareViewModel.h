#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2BE420)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_DATASOURCE_OFFSET UNITYSDK_OFFSET(0xF2BE270)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_DATASOURCE_OFFSET UNITYSDK_OFFSET(0xF2BE280)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_PLANRESULT_OFFSET UNITYSDK_OFFSET(0xF2BE290)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_PLANRESULT_OFFSET UNITYSDK_OFFSET(0xF2BE2A0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_RELICINFOLIST_OFFSET UNITYSDK_OFFSET(0xF2BD8E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_SELECTINFO_OFFSET UNITYSDK_OFFSET(0xF2BE2B0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_SELECTINFO_OFFSET UNITYSDK_OFFSET(0xF2BE2C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_MORECHOICEPANEL_OFFSET UNITYSDK_OFFSET(0xF2BE2D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_MORECHOICEPANEL_OFFSET UNITYSDK_OFFSET(0xF2BE2E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_PINOPERATOR_OFFSET UNITYSDK_OFFSET(0xF2BE2F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_PINOPERATOR_OFFSET UNITYSDK_OFFSET(0xF2BE300)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_ISSELFPLAN_OFFSET UNITYSDK_OFFSET(0xF2BE310)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_ISSELFPLAN_OFFSET UNITYSDK_OFFSET(0xF2BE320)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF2BE330)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF2BE470)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_INITDATASOURCE_OFFSET UNITYSDK_OFFSET(0xF2BE580)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GETSELFPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2BE8E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_DESTROY_OFFSET UNITYSDK_OFFSET(0xF2BE960)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_FLIPPAGE_OFFSET UNITYSDK_OFFSET(0xF2BE9A0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_FLIPTOPAGE_OFFSET UNITYSDK_OFFSET(0xF2BEB60)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GETFOCUSEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BE1F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SETFOCUSEDRELICINFO_OFFSET UNITYSDK_OFFSET(0xF2BD470)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_ISSELECTEDRELICPINNED_OFFSET UNITYSDK_OFFSET(0xF2BECD0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_ISINPLANRESULT_OFFSET UNITYSDK_OFFSET(0xF2BEE50)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SETPLANRESULT_OFFSET UNITYSDK_OFFSET(0xF2BE6F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_NOTIFYREFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xF2BEB10)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCompareViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77795u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MoreChoicePanel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PinOperator_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FocusedRelicInfos = 0x28u;
    static constexpr ::std::size_t kField_m_PlanResult_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DataSource_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsSelfPlan_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2BE420u;
    static constexpr ::std::uintptr_t kRva_get_DataSource = 0xF2BE270u;
    static constexpr ::std::uintptr_t kRva_set_DataSource = 0xF2BE280u;
    static constexpr ::std::uintptr_t kRva_get_PlanResult = 0xF2BE290u;
    static constexpr ::std::uintptr_t kRva_set_PlanResult = 0xF2BE2A0u;
    static constexpr ::std::uintptr_t kRva_get_RelicInfoList = 0xF2BD8E0u;
    static constexpr ::std::uintptr_t kRva_get_SelectInfo = 0xF2BE2B0u;
    static constexpr ::std::uintptr_t kRva_set_SelectInfo = 0xF2BE2C0u;
    static constexpr ::std::uintptr_t kRva_get_MoreChoicePanel = 0xF2BE2D0u;
    static constexpr ::std::uintptr_t kRva_set_MoreChoicePanel = 0xF2BE2E0u;
    static constexpr ::std::uintptr_t kRva_get_PinOperator = 0xF2BE2F0u;
    static constexpr ::std::uintptr_t kRva_set_PinOperator = 0xF2BE300u;
    static constexpr ::std::uintptr_t kRva_get_IsSelfPlan = 0xF2BE310u;
    static constexpr ::std::uintptr_t kRva_set_IsSelfPlan = 0xF2BE320u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2BE330u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF2BE470u;
    static constexpr ::std::uintptr_t kRva_m_InitDataSource = 0xF2BE580u;
    static constexpr ::std::uintptr_t kRva_m_GetSelfPlanData = 0xF2BE8E0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF2BE960u;
    static constexpr ::std::uintptr_t kRva_FlipPage = 0xF2BE9A0u;
    static constexpr ::std::uintptr_t kRva_FlipToPage = 0xF2BEB60u;
    static constexpr ::std::uintptr_t kRva_GetFocusedRelicInfo = 0xF2BE1F0u;
    static constexpr ::std::uintptr_t kRva_SetFocusedRelicInfo = 0xF2BD470u;
    static constexpr ::std::uintptr_t kRva_IsSelectedRelicPinned = 0xF2BECD0u;
    static constexpr ::std::uintptr_t kRva_IsInPlanResult = 0xF2BEE50u;
    static constexpr ::std::uintptr_t kRva_SetPlanResult = 0xF2BE6F0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyRefreshView = 0xF2BEB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitCompareViewModel_TypeDefinitionIndex = 77795u;
#pragma pack(push, 1)
class RelicSmartSuitCompareViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* m_MoreChoicePanel_k_u_BackingField; // 0x10
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* m_PinOperator_k_u_BackingField; // 0x18
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* m_SelectInfo_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* m_FocusedRelicInfos; // 0x28
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* m_PlanResult_k_u_BackingField; // 0x30
    ::DHLPMJFEECF* m_DataSource_k_u_BackingField; // 0x38
    ::System::Boolean m_IsSelfPlan_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2BE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataSource = ::DHLPMJFEECF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataSource { static constexpr ::std::uintptr_t rva = 0xF2BE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataSource"; using Fn = Fn_get_DataSource; };
    ::DHLPMJFEECF* get_DataSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_DATASOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLPMJFEECF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_DATASOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataSource = ::System::Void (*)(void*, ::DHLPMJFEECF*, const ::MethodInfo*);
    struct Hook_set_DataSource { static constexpr ::std::uintptr_t rva = 0xF2BE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataSource"; using Fn = Fn_set_DataSource; };
    ::System::Void set_DataSource(::DHLPMJFEECF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_DATASOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHLPMJFEECF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_DATASOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanResult = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanResult { static constexpr ::std::uintptr_t rva = 0xF2BE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanResult"; using Fn = Fn_get_PlanResult; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* get_PlanResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_PLANRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_PLANRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanResult = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_set_PlanResult { static constexpr ::std::uintptr_t rva = 0xF2BE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanResult"; using Fn = Fn_set_PlanResult; };
    ::System::Void set_PlanResult(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_PLANRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_PLANRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicInfoList = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicInfoList { static constexpr ::std::uintptr_t rva = 0xF2BD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicInfoList"; using Fn = Fn_get_RelicInfoList; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* get_RelicInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_RELICINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_RELICINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectInfo { static constexpr ::std::uintptr_t rva = 0xF2BE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectInfo"; using Fn = Fn_get_SelectInfo; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* get_SelectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_SELECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_SELECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectInfo = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo*, const ::MethodInfo*);
    struct Hook_set_SelectInfo { static constexpr ::std::uintptr_t rva = 0xF2BE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectInfo"; using Fn = Fn_set_SelectInfo; };
    ::System::Void set_SelectInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_SELECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_SELECTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoreChoicePanel = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoreChoicePanel { static constexpr ::std::uintptr_t rva = 0xF2BE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoreChoicePanel"; using Fn = Fn_get_MoreChoicePanel; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* get_MoreChoicePanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_MORECHOICEPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_MORECHOICEPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoreChoicePanel = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel*, const ::MethodInfo*);
    struct Hook_set_MoreChoicePanel { static constexpr ::std::uintptr_t rva = 0xF2BE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoreChoicePanel"; using Fn = Fn_set_MoreChoicePanel; };
    ::System::Void set_MoreChoicePanel(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_MORECHOICEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_MORECHOICEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PinOperator = ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PinOperator { static constexpr ::std::uintptr_t rva = 0xF2BE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinOperator"; using Fn = Fn_get_PinOperator; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* get_PinOperator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_PINOPERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_PINOPERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PinOperator = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator*, const ::MethodInfo*);
    struct Hook_set_PinOperator { static constexpr ::std::uintptr_t rva = 0xF2BE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PinOperator"; using Fn = Fn_set_PinOperator; };
    ::System::Void set_PinOperator(::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_PINOPERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_PINOPERATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelfPlan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelfPlan { static constexpr ::std::uintptr_t rva = 0xF2BE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelfPlan"; using Fn = Fn_get_IsSelfPlan; };
    ::System::Boolean get_IsSelfPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_ISSELFPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GET_ISSELFPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelfPlan = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelfPlan { static constexpr ::std::uintptr_t rva = 0xF2BE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelfPlan"; using Fn = Fn_set_IsSelfPlan; };
    ::System::Void set_IsSelfPlan(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_ISSELFPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SET_ISSELFPLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* (*)(::System::Int32, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2BE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* Create(::System::Int32 a1, ::RPG::AvatarSystem::IAvatar* a2, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a3, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* (*)(::System::Int32, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::System::Int32, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF2BE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::System::Int32 a1, ::RPG::AvatarSystem::IAvatar* a2, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a3, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_InitDataSource = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_m_InitDataSource { static constexpr ::std::uintptr_t rva = 0xF2BE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDataSource"; using Fn = Fn_m_InitDataSource; };
    ::System::Void m_InitDataSource(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_INITDATASOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_INITDATASOURCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSelfPlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetSelfPlanData { static constexpr ::std::uintptr_t rva = 0xF2BE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSelfPlanData"; using Fn = Fn_m_GetSelfPlanData; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* m_GetSelfPlanData(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GETSELFPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GETSELFPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF2BE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlipPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlipPage { static constexpr ::std::uintptr_t rva = 0xF2BE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipPage"; using Fn = Fn_FlipPage; };
    ::System::Void FlipPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_FLIPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_FLIPPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FlipToPage = ::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_FlipToPage { static constexpr ::std::uintptr_t rva = 0xF2BEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipToPage"; using Fn = Fn_FlipToPage; };
    ::System::Void FlipToPage(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_FLIPTOPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_FLIPTOPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFocusedRelicInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFocusedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFocusedRelicInfo"; using Fn = Fn_GetFocusedRelicInfo; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* GetFocusedRelicInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GETFOCUSEDRELICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_GETFOCUSEDRELICINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFocusedRelicInfo = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_SetFocusedRelicInfo { static constexpr ::std::uintptr_t rva = 0xF2BD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFocusedRelicInfo"; using Fn = Fn_SetFocusedRelicInfo; };
    ::System::Void SetFocusedRelicInfo(::System::Int32 a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SETFOCUSEDRELICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SETFOCUSEDRELICINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSelectedRelicPinned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectedRelicPinned { static constexpr ::std::uintptr_t rva = 0xF2BECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectedRelicPinned"; using Fn = Fn_IsSelectedRelicPinned; };
    ::System::Boolean IsSelectedRelicPinned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_ISSELECTEDRELICPINNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_ISSELECTEDRELICPINNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInPlanResult = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_IsInPlanResult { static constexpr ::std::uintptr_t rva = 0xF2BEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInPlanResult"; using Fn = Fn_IsInPlanResult; };
    ::System::Boolean IsInPlanResult(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_ISINPLANRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_ISINPLANRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlanResult = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_SetPlanResult { static constexpr ::std::uintptr_t rva = 0xF2BE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlanResult"; using Fn = Fn_SetPlanResult; };
    ::System::Void SetPlanResult(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SETPLANRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_SETPLANRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyRefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyRefreshView { static constexpr ::std::uintptr_t rva = 0xF2BEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyRefreshView"; using Fn = Fn_m_NotifyRefreshView; };
    ::System::Void m_NotifyRefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_NOTIFYREFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREVIEWMODEL_NOTIFYREFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitCompareViewModel) == 0x48, "RelicSmartSuitCompareViewModel size mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_MoreChoicePanel_k_u_BackingField) == 0x10, "RelicSmartSuitCompareViewModel.m_MoreChoicePanel_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_PinOperator_k_u_BackingField) == 0x18, "RelicSmartSuitCompareViewModel.m_PinOperator_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_SelectInfo_k_u_BackingField) == 0x20, "RelicSmartSuitCompareViewModel.m_SelectInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_FocusedRelicInfos) == 0x28, "RelicSmartSuitCompareViewModel.m_FocusedRelicInfos offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_PlanResult_k_u_BackingField) == 0x30, "RelicSmartSuitCompareViewModel.m_PlanResult_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_DataSource_k_u_BackingField) == 0x38, "RelicSmartSuitCompareViewModel.m_DataSource_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareViewModel, m_IsSelfPlan_k_u_BackingField) == 0x40, "RelicSmartSuitCompareViewModel.m_IsSelfPlan_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
