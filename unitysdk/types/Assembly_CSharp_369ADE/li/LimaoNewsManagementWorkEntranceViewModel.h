#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsPlanPhaseType.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79CD60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE79C350)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE79C5C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONWORKENTRANCEBTNCLICK_OFFSET UNITYSDK_OFFSET(0xE79CFD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONRECRUITBTNCLICK_OFFSET UNITYSDK_OFFSET(0xE79D360)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SHOWWORKPROGRESSPAGE_OFFSET UNITYSDK_OFFSET(0xE79D210)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANSTATEREFRESHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79CD80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONPLANSTATEREFRESHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79D6F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_PLAYPLANPHASEACT_OFFSET UNITYSDK_OFFSET(0xE79D1B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GETFIRSTRECRUITABLEEMPLOYEE_OFFSET UNITYSDK_OFFSET(0xE79D3C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET UNITYSDK_OFFSET(0xE79D650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_NOTIFYSWITCHUI3DLIMAO_OFFSET UNITYSDK_OFFSET(0xE79D760)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERHIREEVENTFINISH_OFFSET UNITYSDK_OFFSET(0xE79D940)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REFRESHCURRENTPLANSTATE_OFFSET UNITYSDK_OFFSET(0xE79CE50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANSTATEREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE79DA00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_UNREGISTERPLANSTATEREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE79CF80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANPHASETYPECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xE79DA50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_UNREGISTERPLANPHASETYPECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xE79DAC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GETWORKEMPLOYEEICONPATHLIST_OFFSET UNITYSDK_OFFSET(0xE79DB30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ISOFFERINGLEVELREACHED_OFFSET UNITYSDK_OFFSET(0xE79DBB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANDATA_OFFSET UNITYSDK_OFFSET(0xE79DC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASEDATA_OFFSET UNITYSDK_OFFSET(0xE79D0F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE79DCC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE79DCD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_ONCLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE79DCE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_ONRECRUITCOMMAND_OFFSET UNITYSDK_OFFSET(0xE79DD20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE79DD60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE79DD70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANID_OFFSET UNITYSDK_OFFSET(0xE79DD80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANID_OFFSET UNITYSDK_OFFSET(0xE79DD90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERHIREEVENTFINISH_G_ONHIREEVENTFINISH_11_0_OFFSET UNITYSDK_OFFSET(0xE79DDA0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsManagementWorkEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85118u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnPlanStateRefreshCallback = 0x20u;
    static constexpr ::std::size_t kField_m_OfferingService = 0x28u;
    static constexpr ::std::size_t kField_m_EmployeeCheckService = 0x30u;
    static constexpr ::std::size_t kField_m_OfficeEventService = 0x38u;
    static constexpr ::std::size_t kField_m_WindowService = 0x40u;
    static constexpr ::std::size_t kField_m_OnClickCommand = 0x48u;
    static constexpr ::std::size_t kField_m_OnRecruitCommand = 0x50u;
    static constexpr ::std::size_t kField_m_PlanService = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentPlanPhaseID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentPlanID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_CurrentPlanPhaseType_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79CD60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE79C350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE79C5C0u;
    static constexpr ::std::uintptr_t kRva_m_OnWorkEntranceBtnClick = 0xE79CFD0u;
    static constexpr ::std::uintptr_t kRva_m_OnRecruitBtnClick = 0xE79D360u;
    static constexpr ::std::uintptr_t kRva_m_ShowWorkProgressPage = 0xE79D210u;
    static constexpr ::std::uintptr_t kRva_m_RegisterPlanStateRefreshMessage = 0xE79CD80u;
    static constexpr ::std::uintptr_t kRva_m_OnPlanStateRefreshMessage = 0xE79D6F0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPlanPhaseAct = 0xE79D1B0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstRecruitableEmployee = 0xE79D3C0u;
    static constexpr ::std::uintptr_t kRva_m_StartEmployeeHireEvent = 0xE79D650u;
    static constexpr ::std::uintptr_t kRva_m_NotifySwitchUI3DLimao = 0xE79D760u;
    static constexpr ::std::uintptr_t kRva_m_RegisterHireEventFinish = 0xE79D940u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCurrentPlanState = 0xE79CE50u;
    static constexpr ::std::uintptr_t kRva_RegisterPlanStateRefreshCallback = 0xE79DA00u;
    static constexpr ::std::uintptr_t kRva_UnregisterPlanStateRefreshCallback = 0xE79CF80u;
    static constexpr ::std::uintptr_t kRva_RegisterPlanPhaseTypeChangeCallback = 0xE79DA50u;
    static constexpr ::std::uintptr_t kRva_UnregisterPlanPhaseTypeChangeCallback = 0xE79DAC0u;
    static constexpr ::std::uintptr_t kRva_GetWorkEmployeeIconPathList = 0xE79DB30u;
    static constexpr ::std::uintptr_t kRva_IsOfferingLevelReached = 0xE79DBB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanData = 0xE79DC40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanPhaseData = 0xE79D0F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanPhaseType = 0xE79DCC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlanPhaseType = 0xE79DCD0u;
    static constexpr ::std::uintptr_t kRva_get_OnClickCommand = 0xE79DCE0u;
    static constexpr ::std::uintptr_t kRva_get_OnRecruitCommand = 0xE79DD20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanPhaseID = 0xE79DD60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlanPhaseID = 0xE79DD70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanID = 0xE79DD80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlanID = 0xE79DD90u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_11_0 = 0xE79DDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsManagementWorkEntranceViewModel_TypeDefinitionIndex = 85118u;
#pragma pack(push, 1)
class LimaoNewsManagementWorkEntranceViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel__u_u_c;
    ::Il2CppObject* m_OnPlanStateRefreshCallback; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsOfferingService* m_OfferingService; // 0x28
    ::KFBPMGMFPLG* m_EmployeeCheckService; // 0x30
    ::GJEKKFJDCAJ* m_OfficeEventService; // 0x38
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x40
    ::Sofa::Core::SimpleCommand* m_OnClickCommand; // 0x48
    ::Sofa::Core::SimpleCommand* m_OnRecruitCommand; // 0x50
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* m_PlanService; // 0x58
    ::System::UInt32 m_CurrentPlanPhaseID_k_u_BackingField; // 0x60
    ::System::UInt32 m_CurrentPlanID_k_u_BackingField; // 0x64
    ::RPG::GameCore::LimaoNewsPlanPhaseType m_CurrentPlanPhaseType_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsOfferingService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::KFBPMGMFPLG*, ::GJEKKFJDCAJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE79C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsPlanService* a1, ::RPG::Client::LimaoNews::LimaoNewsOfferingService* a2, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a3, ::KFBPMGMFPLG* a4, ::GJEKKFJDCAJ* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsOfferingService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::KFBPMGMFPLG*, ::GJEKKFJDCAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE79C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWorkEntranceBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnWorkEntranceBtnClick { static constexpr ::std::uintptr_t rva = 0xE79CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWorkEntranceBtnClick"; using Fn = Fn_m_OnWorkEntranceBtnClick; };
    ::System::Void m_OnWorkEntranceBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONWORKENTRANCEBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONWORKENTRANCEBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRecruitBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRecruitBtnClick { static constexpr ::std::uintptr_t rva = 0xE79D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRecruitBtnClick"; using Fn = Fn_m_OnRecruitBtnClick; };
    ::System::Void m_OnRecruitBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONRECRUITBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONRECRUITBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowWorkProgressPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowWorkProgressPage { static constexpr ::std::uintptr_t rva = 0xE79D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowWorkProgressPage"; using Fn = Fn_m_ShowWorkProgressPage; };
    ::System::Void m_ShowWorkProgressPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SHOWWORKPROGRESSPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SHOWWORKPROGRESSPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterPlanStateRefreshMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterPlanStateRefreshMessage { static constexpr ::std::uintptr_t rva = 0xE79CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterPlanStateRefreshMessage"; using Fn = Fn_m_RegisterPlanStateRefreshMessage; };
    ::System::Void m_RegisterPlanStateRefreshMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANSTATEREFRESHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANSTATEREFRESHMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlanStateRefreshMessage = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanStateRefreshMessage*, const ::MethodInfo*);
    struct Hook_m_OnPlanStateRefreshMessage { static constexpr ::std::uintptr_t rva = 0xE79D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlanStateRefreshMessage"; using Fn = Fn_m_OnPlanStateRefreshMessage; };
    ::System::Void m_OnPlanStateRefreshMessage(::RPG::Client::LimaoNews::LimaoNewsPlanStateRefreshMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONPLANSTATEREFRESHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanStateRefreshMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ONPLANSTATEREFRESHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayPlanPhaseAct = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayPlanPhaseAct { static constexpr ::std::uintptr_t rva = 0xE79D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayPlanPhaseAct"; using Fn = Fn_m_PlayPlanPhaseAct; };
    ::System::Void m_PlayPlanPhaseAct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_PLAYPLANPHASEACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_PLAYPLANPHASEACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstRecruitableEmployee = ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstRecruitableEmployee { static constexpr ::std::uintptr_t rva = 0xE79D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstRecruitableEmployee"; using Fn = Fn_m_GetFirstRecruitableEmployee; };
    ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* m_GetFirstRecruitableEmployee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GETFIRSTRECRUITABLEEMPLOYEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GETFIRSTRECRUITABLEEMPLOYEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartEmployeeHireEvent = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*);
    struct Hook_m_StartEmployeeHireEvent { static constexpr ::std::uintptr_t rva = 0xE79D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartEmployeeHireEvent"; using Fn = Fn_m_StartEmployeeHireEvent; };
    ::System::Void m_StartEmployeeHireEvent(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifySwitchUI3DLimao = ::System::Void (*)(void*, ::DLEBDFILNJC*, const ::MethodInfo*);
    struct Hook_m_NotifySwitchUI3DLimao { static constexpr ::std::uintptr_t rva = 0xE79D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifySwitchUI3DLimao"; using Fn = Fn_m_NotifySwitchUI3DLimao; };
    ::System::Void m_NotifySwitchUI3DLimao(::DLEBDFILNJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_NOTIFYSWITCHUI3DLIMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLEBDFILNJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_NOTIFYSWITCHUI3DLIMAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterHireEventFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterHireEventFinish { static constexpr ::std::uintptr_t rva = 0xE79D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterHireEventFinish"; using Fn = Fn_m_RegisterHireEventFinish; };
    ::System::Void m_RegisterHireEventFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERHIREEVENTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERHIREEVENTFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCurrentPlanState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCurrentPlanState { static constexpr ::std::uintptr_t rva = 0xE79CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCurrentPlanState"; using Fn = Fn_m_RefreshCurrentPlanState; };
    ::System::Void m_RefreshCurrentPlanState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REFRESHCURRENTPLANSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REFRESHCURRENTPLANSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterPlanStateRefreshCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterPlanStateRefreshCallback { static constexpr ::std::uintptr_t rva = 0xE79DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPlanStateRefreshCallback"; using Fn = Fn_RegisterPlanStateRefreshCallback; };
    ::System::Void RegisterPlanStateRefreshCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANSTATEREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANSTATEREFRESHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterPlanStateRefreshCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterPlanStateRefreshCallback { static constexpr ::std::uintptr_t rva = 0xE79CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterPlanStateRefreshCallback"; using Fn = Fn_UnregisterPlanStateRefreshCallback; };
    ::System::Void UnregisterPlanStateRefreshCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_UNREGISTERPLANSTATEREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_UNREGISTERPLANSTATEREFRESHCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterPlanPhaseTypeChangeCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterPlanPhaseTypeChangeCallback { static constexpr ::std::uintptr_t rva = 0xE79DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPlanPhaseTypeChangeCallback"; using Fn = Fn_RegisterPlanPhaseTypeChangeCallback; };
    ::System::Void RegisterPlanPhaseTypeChangeCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANPHASETYPECHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERPLANPHASETYPECHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterPlanPhaseTypeChangeCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterPlanPhaseTypeChangeCallback { static constexpr ::std::uintptr_t rva = 0xE79DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterPlanPhaseTypeChangeCallback"; using Fn = Fn_UnregisterPlanPhaseTypeChangeCallback; };
    ::System::Void UnregisterPlanPhaseTypeChangeCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_UNREGISTERPLANPHASETYPECHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_UNREGISTERPLANPHASETYPECHANGECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorkEmployeeIconPathList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkEmployeeIconPathList { static constexpr ::std::uintptr_t rva = 0xE79DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkEmployeeIconPathList"; using Fn = Fn_GetWorkEmployeeIconPathList; };
    ::Il2CppList<::System::String*>* GetWorkEmployeeIconPathList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GETWORKEMPLOYEEICONPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GETWORKEMPLOYEEICONPATHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOfferingLevelReached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOfferingLevelReached { static constexpr ::std::uintptr_t rva = 0xE79DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOfferingLevelReached"; using Fn = Fn_IsOfferingLevelReached; };
    ::System::Boolean IsOfferingLevelReached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ISOFFERINGLEVELREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_ISOFFERINGLEVELREACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPlanData = ::RPG::Client::LimaoNews::LimaoNewsPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanData { static constexpr ::std::uintptr_t rva = 0xE79DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanData"; using Fn = Fn_get_CurrentPlanData; };
    ::RPG::Client::LimaoNews::LimaoNewsPlanData* get_CurrentPlanData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPlanPhaseData = ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanPhaseData { static constexpr ::std::uintptr_t rva = 0xE79D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanPhaseData"; using Fn = Fn_get_CurrentPlanPhaseData; };
    ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* get_CurrentPlanPhaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPlanPhaseType = ::RPG::GameCore::LimaoNewsPlanPhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanPhaseType { static constexpr ::std::uintptr_t rva = 0xE79DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanPhaseType"; using Fn = Fn_get_CurrentPlanPhaseType; };
    ::RPG::GameCore::LimaoNewsPlanPhaseType get_CurrentPlanPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsPlanPhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlanPhaseType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsPlanPhaseType, const ::MethodInfo*);
    struct Hook_set_CurrentPlanPhaseType { static constexpr ::std::uintptr_t rva = 0xE79DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlanPhaseType"; using Fn = Fn_set_CurrentPlanPhaseType; };
    ::System::Void set_CurrentPlanPhaseType(::RPG::GameCore::LimaoNewsPlanPhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsPlanPhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnClickCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClickCommand { static constexpr ::std::uintptr_t rva = 0xE79DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClickCommand"; using Fn = Fn_get_OnClickCommand; };
    ::Sofa::Core::SimpleCommand* get_OnClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_ONCLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_ONCLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnRecruitCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnRecruitCommand { static constexpr ::std::uintptr_t rva = 0xE79DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnRecruitCommand"; using Fn = Fn_get_OnRecruitCommand; };
    ::Sofa::Core::SimpleCommand* get_OnRecruitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_ONRECRUITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_ONRECRUITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPlanPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE79DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanPhaseID"; using Fn = Fn_get_CurrentPlanPhaseID; };
    ::System::UInt32 get_CurrentPlanPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlanPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE79DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlanPhaseID"; using Fn = Fn_set_CurrentPlanPhaseID; };
    ::System::Void set_CurrentPlanPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanID { static constexpr ::std::uintptr_t rva = 0xE79DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanID"; using Fn = Fn_get_CurrentPlanID; };
    ::System::UInt32 get_CurrentPlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_GET_CURRENTPLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPlanID { static constexpr ::std::uintptr_t rva = 0xE79DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlanID"; using Fn = Fn_set_CurrentPlanID; };
    ::System::Void set_CurrentPlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_SET_CURRENTPLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_11_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_11_0 { static constexpr ::std::uintptr_t rva = 0xE79DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterHireEventFinish>g__OnHireEventFinish|11_0"; using Fn = Fn_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_11_0; };
    ::System::Void u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_11_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERHIREEVENTFINISH_G_ONHIREEVENTFINISH_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTWORKENTRANCEVIEWMODEL_REGISTERHIREEVENTFINISH_G_ONHIREEVENTFINISH_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsManagementWorkEntranceViewModel) == 0x70, "LimaoNewsManagementWorkEntranceViewModel size mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_OnPlanStateRefreshCallback) == 0x20, "LimaoNewsManagementWorkEntranceViewModel.m_OnPlanStateRefreshCallback offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_OfferingService) == 0x28, "LimaoNewsManagementWorkEntranceViewModel.m_OfferingService offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_EmployeeCheckService) == 0x30, "LimaoNewsManagementWorkEntranceViewModel.m_EmployeeCheckService offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_OfficeEventService) == 0x38, "LimaoNewsManagementWorkEntranceViewModel.m_OfficeEventService offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_WindowService) == 0x40, "LimaoNewsManagementWorkEntranceViewModel.m_WindowService offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_OnClickCommand) == 0x48, "LimaoNewsManagementWorkEntranceViewModel.m_OnClickCommand offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_OnRecruitCommand) == 0x50, "LimaoNewsManagementWorkEntranceViewModel.m_OnRecruitCommand offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_PlanService) == 0x58, "LimaoNewsManagementWorkEntranceViewModel.m_PlanService offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_CurrentPlanPhaseID_k_u_BackingField) == 0x60, "LimaoNewsManagementWorkEntranceViewModel.m_CurrentPlanPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_CurrentPlanID_k_u_BackingField) == 0x64, "LimaoNewsManagementWorkEntranceViewModel.m_CurrentPlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementWorkEntranceViewModel, m_CurrentPlanPhaseType_k_u_BackingField) == 0x68, "LimaoNewsManagementWorkEntranceViewModel.m_CurrentPlanPhaseType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
