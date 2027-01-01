#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79C2E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE79C0C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE79C560)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REFRESHPLANINFOVM_OFFSET UNITYSDK_OFFSET(0xE79C4F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEECHECKTALK_OFFSET UNITYSDK_OFFSET(0xE79C660)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET UNITYSDK_OFFSET(0xE79C710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_NOTIFYSWITCHUI3DLIMAO_OFFSET UNITYSDK_OFFSET(0xE79C810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REGISTERHIREEVENTFINISH_OFFSET UNITYSDK_OFFSET(0xE79C9E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_ADDPOPWINDOW_OFFSET UNITYSDK_OFFSET(0xE79CA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SHOWPOPWINDOWS_OFFSET UNITYSDK_OFFSET(0xE79CB70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_EMPLOYEECHECKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CBF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_EMPLOYEECHECKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CC00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_WORKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CC10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_WORKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CC20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_PLANINFOVM_OFFSET UNITYSDK_OFFSET(0xE79CC30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_PLANINFOVM_OFFSET UNITYSDK_OFFSET(0xE79CC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_POPWINDOWLIST_OFFSET UNITYSDK_OFFSET(0xE79CC50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_POPWINDOWLIST_OFFSET UNITYSDK_OFFSET(0xE79CC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REGISTERHIREEVENTFINISH_G_ONHIREEVENTFINISH_6_0_OFFSET UNITYSDK_OFFSET(0xE79CC70)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsManagementViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85117u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkEntranceVM_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PopWindowList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlanInfoVM_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PlanService = 0x38u;
    static constexpr ::std::size_t kField_m_EmployeeCheckEntranceVM_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79C2E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE79C0C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE79C560u;
    static constexpr ::std::uintptr_t kRva_RefreshPlanInfoVM = 0xE79C4F0u;
    static constexpr ::std::uintptr_t kRva_StartEmployeeCheckTalk = 0xE79C660u;
    static constexpr ::std::uintptr_t kRva_StartEmployeeHireEvent = 0xE79C710u;
    static constexpr ::std::uintptr_t kRva_m_NotifySwitchUI3DLimao = 0xE79C810u;
    static constexpr ::std::uintptr_t kRva_m_RegisterHireEventFinish = 0xE79C9E0u;
    static constexpr ::std::uintptr_t kRva_AddPopWindow = 0xE79CA90u;
    static constexpr ::std::uintptr_t kRva_ShowPopWindows = 0xE79CB70u;
    static constexpr ::std::uintptr_t kRva_get_EmployeeCheckEntranceVM = 0xE79CBF0u;
    static constexpr ::std::uintptr_t kRva_set_EmployeeCheckEntranceVM = 0xE79CC00u;
    static constexpr ::std::uintptr_t kRva_get_WorkEntranceVM = 0xE79CC10u;
    static constexpr ::std::uintptr_t kRva_set_WorkEntranceVM = 0xE79CC20u;
    static constexpr ::std::uintptr_t kRva_get_PlanInfoVM = 0xE79CC30u;
    static constexpr ::std::uintptr_t kRva_set_PlanInfoVM = 0xE79CC40u;
    static constexpr ::std::uintptr_t kRva_get_PopWindowList = 0xE79CC50u;
    static constexpr ::std::uintptr_t kRva_set_PopWindowList = 0xE79CC60u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_6_0 = 0xE79CC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsManagementViewModel_TypeDefinitionIndex = 85117u;
#pragma pack(push, 1)
class LimaoNewsManagementViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* m_WorkEntranceVM_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* m_PopWindowList_k_u_BackingField; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* m_PlanInfoVM_k_u_BackingField; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* m_PlanService; // 0x38
    ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* m_EmployeeCheckEntranceVM_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsManagementViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE79C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsManagementViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE79C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPlanInfoVM = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPlanInfoVM { static constexpr ::std::uintptr_t rva = 0xE79C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPlanInfoVM"; using Fn = Fn_RefreshPlanInfoVM; };
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* RefreshPlanInfoVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REFRESHPLANINFOVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REFRESHPLANINFOVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartEmployeeCheckTalk = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*);
    struct Hook_StartEmployeeCheckTalk { static constexpr ::std::uintptr_t rva = 0xE79C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEmployeeCheckTalk"; using Fn = Fn_StartEmployeeCheckTalk; };
    ::System::Void StartEmployeeCheckTalk(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEECHECKTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEECHECKTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartEmployeeHireEvent = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*);
    struct Hook_StartEmployeeHireEvent { static constexpr ::std::uintptr_t rva = 0xE79C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEmployeeHireEvent"; using Fn = Fn_StartEmployeeHireEvent; };
    ::System::Void StartEmployeeHireEvent(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifySwitchUI3DLimao = ::System::Void (*)(::DLEBDFILNJC*, const ::MethodInfo*);
    struct Hook_m_NotifySwitchUI3DLimao { static constexpr ::std::uintptr_t rva = 0xE79C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifySwitchUI3DLimao"; using Fn = Fn_m_NotifySwitchUI3DLimao; };
    static ::System::Void m_NotifySwitchUI3DLimao(::DLEBDFILNJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_NOTIFYSWITCHUI3DLIMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DLEBDFILNJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_NOTIFYSWITCHUI3DLIMAO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RegisterHireEventFinish = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_RegisterHireEventFinish { static constexpr ::std::uintptr_t rva = 0xE79C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterHireEventFinish"; using Fn = Fn_m_RegisterHireEventFinish; };
    static ::System::Void m_RegisterHireEventFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REGISTERHIREEVENTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REGISTERHIREEVENTFINISH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddPopWindow = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPopWindow*, const ::MethodInfo*);
    struct Hook_AddPopWindow { static constexpr ::std::uintptr_t rva = 0xE79CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPopWindow"; using Fn = Fn_AddPopWindow; };
    ::System::Void AddPopWindow(::RPG::Client::LimaoNews::LimaoNewsPopWindow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_ADDPOPWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPopWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_ADDPOPWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPopWindows = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopWindows { static constexpr ::std::uintptr_t rva = 0xE79CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopWindows"; using Fn = Fn_ShowPopWindows; };
    ::System::Void ShowPopWindows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SHOWPOPWINDOWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SHOWPOPWINDOWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmployeeCheckEntranceVM = ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmployeeCheckEntranceVM { static constexpr ::std::uintptr_t rva = 0xE79CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmployeeCheckEntranceVM"; using Fn = Fn_get_EmployeeCheckEntranceVM; };
    ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* get_EmployeeCheckEntranceVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_EMPLOYEECHECKENTRANCEVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_EMPLOYEECHECKENTRANCEVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmployeeCheckEntranceVM = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel*, const ::MethodInfo*);
    struct Hook_set_EmployeeCheckEntranceVM { static constexpr ::std::uintptr_t rva = 0xE79CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmployeeCheckEntranceVM"; using Fn = Fn_set_EmployeeCheckEntranceVM; };
    ::System::Void set_EmployeeCheckEntranceVM(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_EMPLOYEECHECKENTRANCEVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_EMPLOYEECHECKENTRANCEVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkEntranceVM = ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkEntranceVM { static constexpr ::std::uintptr_t rva = 0xE79CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkEntranceVM"; using Fn = Fn_get_WorkEntranceVM; };
    ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* get_WorkEntranceVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_WORKENTRANCEVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_WORKENTRANCEVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkEntranceVM = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel*, const ::MethodInfo*);
    struct Hook_set_WorkEntranceVM { static constexpr ::std::uintptr_t rva = 0xE79CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkEntranceVM"; using Fn = Fn_set_WorkEntranceVM; };
    ::System::Void set_WorkEntranceVM(::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_WORKENTRANCEVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_WORKENTRANCEVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanInfoVM = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanInfoVM { static constexpr ::std::uintptr_t rva = 0xE79CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanInfoVM"; using Fn = Fn_get_PlanInfoVM; };
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* get_PlanInfoVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_PLANINFOVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_PLANINFOVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanInfoVM = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel*, const ::MethodInfo*);
    struct Hook_set_PlanInfoVM { static constexpr ::std::uintptr_t rva = 0xE79CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanInfoVM"; using Fn = Fn_set_PlanInfoVM; };
    ::System::Void set_PlanInfoVM(::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_PLANINFOVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_PLANINFOVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PopWindowList = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PopWindowList { static constexpr ::std::uintptr_t rva = 0xE79CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PopWindowList"; using Fn = Fn_get_PopWindowList; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* get_PopWindowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_POPWINDOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_POPWINDOWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PopWindowList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>*, const ::MethodInfo*);
    struct Hook_set_PopWindowList { static constexpr ::std::uintptr_t rva = 0xE79CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PopWindowList"; using Fn = Fn_set_PopWindowList; };
    ::System::Void set_PopWindowList(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_POPWINDOWLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_POPWINDOWLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_6_0 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_6_0 { static constexpr ::std::uintptr_t rva = 0xE79CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterHireEventFinish>g__OnHireEventFinish|6_0"; using Fn = Fn_u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_6_0; };
    static ::System::Void u_u_RegisterHireEventFinish_g_u_OnHireEventFinish_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REGISTERHIREEVENTFINISH_G_ONHIREEVENTFINISH_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REGISTERHIREEVENTFINISH_G_ONHIREEVENTFINISH_6_0_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsManagementViewModel) == 0x48, "LimaoNewsManagementViewModel size mismatch");
static_assert(offsetof(LimaoNewsManagementViewModel, m_WorkEntranceVM_k_u_BackingField) == 0x20, "LimaoNewsManagementViewModel.m_WorkEntranceVM_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementViewModel, m_PopWindowList_k_u_BackingField) == 0x28, "LimaoNewsManagementViewModel.m_PopWindowList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementViewModel, m_PlanInfoVM_k_u_BackingField) == 0x30, "LimaoNewsManagementViewModel.m_PlanInfoVM_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementViewModel, m_PlanService) == 0x38, "LimaoNewsManagementViewModel.m_PlanService offset mismatch");
static_assert(offsetof(LimaoNewsManagementViewModel, m_EmployeeCheckEntranceVM_k_u_BackingField) == 0x40, "LimaoNewsManagementViewModel.m_EmployeeCheckEntranceVM_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
