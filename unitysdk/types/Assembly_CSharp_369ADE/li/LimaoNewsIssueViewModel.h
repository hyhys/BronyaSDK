#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE794C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETINTERVIEWVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE78E380)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_REFRESHISSUE_OFFSET UNITYSDK_OFFSET(0xE7950E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SETDEFAULTSELECTEDISSUE_OFFSET UNITYSDK_OFFSET(0xE795340)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SWITCHTAB_OFFSET UNITYSDK_OFFSET(0xE7953F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SUBMITISSUE_OFFSET UNITYSDK_OFFSET(0xE795490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SHOWSUBMITISSUEWINDOW_OFFSET UNITYSDK_OFFSET(0xE78EF80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_ISCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xE78E540)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCANSUBMITISSUECOUNT_OFFSET UNITYSDK_OFFSET(0xE795500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_ISISSUECANSUBMIT_OFFSET UNITYSDK_OFFSET(0xE794B30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCURRENTISSUEREWARDID_OFFSET UNITYSDK_OFFSET(0xE78E5B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCURRENTISSUEDATA_OFFSET UNITYSDK_OFFSET(0xE795050)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ALLTABVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE795690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ALLTABVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE7956A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNTABCLICK_OFFSET UNITYSDK_OFFSET(0xE7956B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNTABCLICK_OFFSET UNITYSDK_OFFSET(0xE7956C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSUBMIT_OFFSET UNITYSDK_OFFSET(0xE7956D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSUBMIT_OFFSET UNITYSDK_OFFSET(0xE7956E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSELECTLEFT_OFFSET UNITYSDK_OFFSET(0xE7956F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSELECTLEFT_OFFSET UNITYSDK_OFFSET(0xE795700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSELECTRIGHT_OFFSET UNITYSDK_OFFSET(0xE795710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSELECTRIGHT_OFFSET UNITYSDK_OFFSET(0xE795720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_SHOWISSUESUBMITWINDOW_OFFSET UNITYSDK_OFFSET(0xE795730)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_SHOWISSUESUBMITWINDOW_OFFSET UNITYSDK_OFFSET(0xE795740)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_SURVEYTYPEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE795750)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_SURVEYTYPEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE795760)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_CURTABICONPATH_OFFSET UNITYSDK_OFFSET(0xE795770)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85154u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllIssues = 0x20u;
    static constexpr ::std::size_t kField_m_AllTabViewModels_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnBtnTabClick_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SurveyTypeViewModel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnBtnSelectRight_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ShowIssueSubmitWindow_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_WindowService = 0x50u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x58u;
    static constexpr ::std::size_t kField_m_OnBtnSelectLeft_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_OnBtnSubmit_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Messenger = 0x70u;
    static constexpr ::std::size_t kField_m_IssueService = 0x78u;
    static constexpr ::std::size_t kField_CurrentTabIndex = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE794C30u;
    static constexpr ::std::uintptr_t kRva_GetInterviewViewModel = 0xE78E380u;
    static constexpr ::std::uintptr_t kRva_RefreshIssue = 0xE7950E0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultSelectedIssue = 0xE795340u;
    static constexpr ::std::uintptr_t kRva_SwitchTab = 0xE7953F0u;
    static constexpr ::std::uintptr_t kRva_SubmitIssue = 0xE795490u;
    static constexpr ::std::uintptr_t kRva_ShowSubmitIssueWindow = 0xE78EF80u;
    static constexpr ::std::uintptr_t kRva_IsCanSubmit = 0xE78E540u;
    static constexpr ::std::uintptr_t kRva_GetCanSubmitIssueCount = 0xE795500u;
    static constexpr ::std::uintptr_t kRva_IsIssueCanSubmit = 0xE794B30u;
    static constexpr ::std::uintptr_t kRva_GetCurrentIssueRewardID = 0xE78E5B0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentIssueData = 0xE795050u;
    static constexpr ::std::uintptr_t kRva_get_AllTabViewModels = 0xE795690u;
    static constexpr ::std::uintptr_t kRva_set_AllTabViewModels = 0xE7956A0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnTabClick = 0xE7956B0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnTabClick = 0xE7956C0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnSubmit = 0xE7956D0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnSubmit = 0xE7956E0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnSelectLeft = 0xE7956F0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnSelectLeft = 0xE795700u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnSelectRight = 0xE795710u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnSelectRight = 0xE795720u;
    static constexpr ::std::uintptr_t kRva_get_ShowIssueSubmitWindow = 0xE795730u;
    static constexpr ::std::uintptr_t kRva_set_ShowIssueSubmitWindow = 0xE795740u;
    static constexpr ::std::uintptr_t kRva_get_SurveyTypeViewModel = 0xE795750u;
    static constexpr ::std::uintptr_t kRva_set_SurveyTypeViewModel = 0xE795760u;
    static constexpr ::std::uintptr_t kRva_get_CurTabIconPath = 0xE795770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueViewModel_TypeDefinitionIndex = 85154u;
#pragma pack(push, 1)
class LimaoNewsIssueViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0;
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* m_AllIssues; // 0x20
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>* m_AllTabViewModels_k_u_BackingField; // 0x28
    ::Il2CppObject* m_OnBtnTabClick_k_u_BackingField; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* m_SurveyTypeViewModel_k_u_BackingField; // 0x38
    ::Sofa::Core::SimpleCommand* m_OnBtnSelectRight_k_u_BackingField; // 0x40
    ::Sofa::Core::SimpleCommand* m_ShowIssueSubmitWindow_k_u_BackingField; // 0x48
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x50
    ::RPG::Client::LimaoNews::LimaoNewsNetworkService* m_NetworkService; // 0x58
    ::Sofa::Core::SimpleCommand* m_OnBtnSelectLeft_k_u_BackingField; // 0x60
    ::Sofa::Core::SimpleCommand* m_OnBtnSubmit_k_u_BackingField; // 0x68
    ::OBJANKHLNGO* m_Messenger; // 0x70
    ::RPG::Client::LimaoNews::LimaoNewsIssueService* m_IssueService; // 0x78
    ::System::Int32 CurrentTabIndex; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, ::RPG::Client::LimaoNews::LimaoNewsIssueService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::OBJANKHLNGO*, ::System::Guid, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE794C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsNetworkService* a1, ::RPG::Client::LimaoNews::LimaoNewsIssueService* a2, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a3, ::OBJANKHLNGO* a4, ::System::Guid a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsNetworkService*, ::RPG::Client::LimaoNews::LimaoNewsIssueService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::OBJANKHLNGO*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetInterviewViewModel = ::RPG::Client::LimaoNews::LimaoNewsInterviewViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInterviewViewModel { static constexpr ::std::uintptr_t rva = 0xE78E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterviewViewModel"; using Fn = Fn_GetInterviewViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsInterviewViewModel* GetInterviewViewModel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETINTERVIEWVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsInterviewViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETINTERVIEWVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshIssue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshIssue { static constexpr ::std::uintptr_t rva = 0xE7950E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshIssue"; using Fn = Fn_RefreshIssue; };
    ::System::Void RefreshIssue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_REFRESHISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_REFRESHISSUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultSelectedIssue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDefaultSelectedIssue { static constexpr ::std::uintptr_t rva = 0xE795340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultSelectedIssue"; using Fn = Fn_SetDefaultSelectedIssue; };
    ::System::Void SetDefaultSelectedIssue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SETDEFAULTSELECTEDISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SETDEFAULTSELECTEDISSUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchTab = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwitchTab { static constexpr ::std::uintptr_t rva = 0xE7953F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTab"; using Fn = Fn_SwitchTab; };
    ::System::Void SwitchTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SWITCHTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SWITCHTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubmitIssue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitIssue { static constexpr ::std::uintptr_t rva = 0xE795490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitIssue"; using Fn = Fn_SubmitIssue; };
    ::System::Void SubmitIssue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SUBMITISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SUBMITISSUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSubmitIssueWindow = ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitWindow* (*)(void*, const ::MethodInfo*);
    struct Hook_ShowSubmitIssueWindow { static constexpr ::std::uintptr_t rva = 0xE78EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSubmitIssueWindow"; using Fn = Fn_ShowSubmitIssueWindow; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueSubmitWindow* ShowSubmitIssueWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SHOWSUBMITISSUEWINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueSubmitWindow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SHOWSUBMITISSUEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCanSubmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanSubmit { static constexpr ::std::uintptr_t rva = 0xE78E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanSubmit"; using Fn = Fn_IsCanSubmit; };
    ::System::Boolean IsCanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_ISCANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_ISCANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanSubmitIssueCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanSubmitIssueCount { static constexpr ::std::uintptr_t rva = 0xE795500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanSubmitIssueCount"; using Fn = Fn_GetCanSubmitIssueCount; };
    ::System::UInt32 GetCanSubmitIssueCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCANSUBMITISSUECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCANSUBMITISSUECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIssueCanSubmit = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsIssueCanSubmit { static constexpr ::std::uintptr_t rva = 0xE794B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIssueCanSubmit"; using Fn = Fn_IsIssueCanSubmit; };
    ::System::Boolean IsIssueCanSubmit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_ISISSUECANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_ISISSUECANSUBMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentIssueRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentIssueRewardID { static constexpr ::std::uintptr_t rva = 0xE78E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentIssueRewardID"; using Fn = Fn_GetCurrentIssueRewardID; };
    ::System::UInt32 GetCurrentIssueRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCURRENTISSUEREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCURRENTISSUEREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentIssueData = ::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentIssueData { static constexpr ::std::uintptr_t rva = 0xE795050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentIssueData"; using Fn = Fn_m_GetCurrentIssueData; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueData* m_GetCurrentIssueData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCURRENTISSUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GETCURRENTISSUEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllTabViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTabViewModels { static constexpr ::std::uintptr_t rva = 0xE795690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllTabViewModels"; using Fn = Fn_get_AllTabViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>* get_AllTabViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ALLTABVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ALLTABVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllTabViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>*, const ::MethodInfo*);
    struct Hook_set_AllTabViewModels { static constexpr ::std::uintptr_t rva = 0xE7956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllTabViewModels"; using Fn = Fn_set_AllTabViewModels; };
    ::System::Void set_AllTabViewModels(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ALLTABVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ALLTABVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnTabClick = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnTabClick { static constexpr ::std::uintptr_t rva = 0xE7956B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnTabClick"; using Fn = Fn_get_OnBtnTabClick; };
    ::Il2CppObject* get_OnBtnTabClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNTABCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNTABCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnTabClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnBtnTabClick { static constexpr ::std::uintptr_t rva = 0xE7956C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnTabClick"; using Fn = Fn_set_OnBtnTabClick; };
    ::System::Void set_OnBtnTabClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNTABCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNTABCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnSubmit = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnSubmit { static constexpr ::std::uintptr_t rva = 0xE7956D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnSubmit"; using Fn = Fn_get_OnBtnSubmit; };
    ::Sofa::Core::SimpleCommand* get_OnBtnSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnSubmit = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnSubmit { static constexpr ::std::uintptr_t rva = 0xE7956E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnSubmit"; using Fn = Fn_set_OnBtnSubmit; };
    ::System::Void set_OnBtnSubmit(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnSelectLeft = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnSelectLeft { static constexpr ::std::uintptr_t rva = 0xE7956F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnSelectLeft"; using Fn = Fn_get_OnBtnSelectLeft; };
    ::Sofa::Core::SimpleCommand* get_OnBtnSelectLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSELECTLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSELECTLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnSelectLeft = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnSelectLeft { static constexpr ::std::uintptr_t rva = 0xE795700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnSelectLeft"; using Fn = Fn_set_OnBtnSelectLeft; };
    ::System::Void set_OnBtnSelectLeft(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSELECTLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSELECTLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnSelectRight = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnSelectRight { static constexpr ::std::uintptr_t rva = 0xE795710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnSelectRight"; using Fn = Fn_get_OnBtnSelectRight; };
    ::Sofa::Core::SimpleCommand* get_OnBtnSelectRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSELECTRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_ONBTNSELECTRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnSelectRight = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnSelectRight { static constexpr ::std::uintptr_t rva = 0xE795720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnSelectRight"; using Fn = Fn_set_OnBtnSelectRight; };
    ::System::Void set_OnBtnSelectRight(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSELECTRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_ONBTNSELECTRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowIssueSubmitWindow = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowIssueSubmitWindow { static constexpr ::std::uintptr_t rva = 0xE795730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowIssueSubmitWindow"; using Fn = Fn_get_ShowIssueSubmitWindow; };
    ::Sofa::Core::SimpleCommand* get_ShowIssueSubmitWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_SHOWISSUESUBMITWINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_SHOWISSUESUBMITWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowIssueSubmitWindow = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ShowIssueSubmitWindow { static constexpr ::std::uintptr_t rva = 0xE795740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowIssueSubmitWindow"; using Fn = Fn_set_ShowIssueSubmitWindow; };
    ::System::Void set_ShowIssueSubmitWindow(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_SHOWISSUESUBMITWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_SHOWISSUESUBMITWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurveyTypeViewModel = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurveyTypeViewModel { static constexpr ::std::uintptr_t rva = 0xE795750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurveyTypeViewModel"; using Fn = Fn_get_SurveyTypeViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* get_SurveyTypeViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_SURVEYTYPEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_SURVEYTYPEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurveyTypeViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData*, const ::MethodInfo*);
    struct Hook_set_SurveyTypeViewModel { static constexpr ::std::uintptr_t rva = 0xE795760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurveyTypeViewModel"; using Fn = Fn_set_SurveyTypeViewModel; };
    ::System::Void set_SurveyTypeViewModel(::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_SURVEYTYPEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_SET_SURVEYTYPEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTabIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTabIconPath { static constexpr ::std::uintptr_t rva = 0xE795770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTabIconPath"; using Fn = Fn_get_CurTabIconPath; };
    ::System::String* get_CurTabIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_CURTABICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_GET_CURTABICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueViewModel) == 0x88, "LimaoNewsIssueViewModel size mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_AllIssues) == 0x20, "LimaoNewsIssueViewModel.m_AllIssues offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_AllTabViewModels_k_u_BackingField) == 0x28, "LimaoNewsIssueViewModel.m_AllTabViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_OnBtnTabClick_k_u_BackingField) == 0x30, "LimaoNewsIssueViewModel.m_OnBtnTabClick_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_SurveyTypeViewModel_k_u_BackingField) == 0x38, "LimaoNewsIssueViewModel.m_SurveyTypeViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_OnBtnSelectRight_k_u_BackingField) == 0x40, "LimaoNewsIssueViewModel.m_OnBtnSelectRight_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_ShowIssueSubmitWindow_k_u_BackingField) == 0x48, "LimaoNewsIssueViewModel.m_ShowIssueSubmitWindow_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_WindowService) == 0x50, "LimaoNewsIssueViewModel.m_WindowService offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_NetworkService) == 0x58, "LimaoNewsIssueViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_OnBtnSelectLeft_k_u_BackingField) == 0x60, "LimaoNewsIssueViewModel.m_OnBtnSelectLeft_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_OnBtnSubmit_k_u_BackingField) == 0x68, "LimaoNewsIssueViewModel.m_OnBtnSubmit_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_Messenger) == 0x70, "LimaoNewsIssueViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, m_IssueService) == 0x78, "LimaoNewsIssueViewModel.m_IssueService offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel, CurrentTabIndex) == 0x80, "LimaoNewsIssueViewModel.CurrentTabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
