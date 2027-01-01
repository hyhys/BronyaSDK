#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C8AB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7C8BB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C9780)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xE7CA6A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xE7CAA40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE7CAB70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_EXITVIEW_OFFSET UNITYSDK_OFFSET(0xE7CAA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_INITNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xE7CA880)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7C96C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7CAC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSSUBMITISSUE_OFFSET UNITYSDK_OFFSET(0xE7CAD00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONREFRESHCONDITION_OFFSET UNITYSDK_OFFSET(0xE7CAD70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSSUBMITPOST_OFFSET UNITYSDK_OFFSET(0xE7CAE30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSREPLAYPOST_OFFSET UNITYSDK_OFFSET(0xE7CAED0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSFORUMOPERATION_OFFSET UNITYSDK_OFFSET(0xE7CAF20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONREFRESHREDDOT_OFFSET UNITYSDK_OFFSET(0xE7CB120)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSREFRESHUPVOTE_OFFSET UNITYSDK_OFFSET(0xE7CB2F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSCLOSEWEBSITE_OFFSET UNITYSDK_OFFSET(0xE7CB4E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_REFRESHREDDOTNODE_OFFSET UNITYSDK_OFFSET(0xE7CB170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xE7CA060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7CA5F0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWebsiteWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85093u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IssueControl = 0x68u;
    static constexpr ::std::size_t kField_m_NodeBtnIssueTag = 0x70u;
    static constexpr ::std::size_t kField_m_NodeForumRedDotNew = 0x78u;
    static constexpr ::std::size_t kField_m_MonoPrefabSwitcher = 0x80u;
    static constexpr ::std::size_t kField_m_UIMeta = 0x88u;
    static constexpr ::std::size_t kField_m_BtnForum = 0x90u;
    static constexpr ::std::size_t kField_m_BtnIssue = 0x98u;
    static constexpr ::std::size_t kField_m_Messenger = 0xA0u;
    static constexpr ::std::size_t kField_m_NodeForumRedDot = 0xA8u;
    static constexpr ::std::size_t kField_m_NodeForumRedDotPoint = 0xB0u;
    static constexpr ::std::size_t kField_m_NavigationZone = 0xB8u;
    static constexpr ::std::size_t kField_m_ForumControl = 0xC0u;
    static constexpr ::std::size_t kField_m_SponsorControl = 0xC8u;
    static constexpr ::std::size_t kField_m_NodeBtnForumTag = 0xD0u;
    static constexpr ::std::size_t kField_m_BtnClose = 0xD8u;
    static constexpr ::std::size_t kField_m_NodeIssueRedDot = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C8AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7C8BB0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7C9780u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimEnd = 0xE7CA6A0u;
    static constexpr int kSlot_m_OnEntranceAnimEnd = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInControlExit = 0xE7CAA40u;
    static constexpr int kSlot_m_OnInControlExit = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE7CAB70u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_ExitView = 0xE7CAA90u;
    static constexpr ::std::uintptr_t kRva_m_InitNavigationTarget = 0xE7CA880u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xE7C96C0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsWebsiteStateChangeMessage = 0xE7CAC60u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsSubmitIssue = 0xE7CAD00u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshCondition = 0xE7CAD70u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsSubmitPost = 0xE7CAE30u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsReplayPost = 0xE7CAED0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsForumOperation = 0xE7CAF20u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshRedDot = 0xE7CB120u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsRefreshUpvote = 0xE7CB2F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsCloseWebsite = 0xE7CB4E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRedDotNode = 0xE7CB170u;
    static constexpr ::std::uintptr_t kRva_m_RefreshView = 0xE7CA060u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE7CA5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWebsiteWindow_TypeDefinitionIndex = 85093u;
#pragma pack(push, 1)
class LimaoNewsWebsiteWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsWebsiteWindow__u_u_c;
    ::RPG::Client::LimaoNews::LimaoNewsIssueControl* m_IssueControl; // 0x68
    ::UnityEngine::Transform* m_NodeBtnIssueTag; // 0x70
    ::UnityEngine::Transform* m_NodeForumRedDotNew; // 0x78
    ::RPG::Client::MonoPrefabSwitcher* m_MonoPrefabSwitcher; // 0x80
    ::RPG::Client::UIMeta* m_UIMeta; // 0x88
    ::RPG::Client::AnimatorButton* m_BtnForum; // 0x90
    ::RPG::Client::AnimatorButton* m_BtnIssue; // 0x98
    ::OBJANKHLNGO* m_Messenger; // 0xA0
    ::UnityEngine::Transform* m_NodeForumRedDot; // 0xA8
    ::UnityEngine::Transform* m_NodeForumRedDotPoint; // 0xB0
    ::RPG::UINavigation::UINavigationZone* m_NavigationZone; // 0xB8
    ::RPG::Client::LimaoNews::LimaoNewsForumControl* m_ForumControl; // 0xC0
    ::RPG::Client::LimaoNews::LimaoNewsSponsorControl* m_SponsorControl; // 0xC8
    ::UnityEngine::Transform* m_NodeBtnForumTag; // 0xD0
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0xD8
    ::UnityEngine::Transform* m_NodeIssueRedDot; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7C8BB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7C9780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnEntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xE7CA6A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnEntranceAnimEnd"; using Fn = Fn_m_OnEntranceAnimEnd; };
    ::System::Void m_OnEntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEntranceAnimEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xE7CAA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInControlExit"; using Fn = Fn_m_OnInControlExit; };
    ::System::Void m_OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE7CAB70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_ExitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitView { static constexpr ::std::uintptr_t rva = 0xE7CAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitView"; using Fn = Fn_m_ExitView; };
    ::System::Void m_ExitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_EXITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_EXITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNavigationTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNavigationTarget { static constexpr ::std::uintptr_t rva = 0xE7CA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNavigationTarget"; using Fn = Fn_m_InitNavigationTarget; };
    ::System::Void m_InitNavigationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_INITNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_INITNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xE7C96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsWebsiteStateChangeMessage = ::System::Void (*)(void*, ::BNIPDPNMLPA*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsWebsiteStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE7CAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsWebsiteStateChangeMessage"; using Fn = Fn_m_OnLimaoNewsWebsiteStateChangeMessage; };
    ::System::Void m_OnLimaoNewsWebsiteStateChangeMessage(::BNIPDPNMLPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNIPDPNMLPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSWEBSITESTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsSubmitIssue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsSubmitIssue { static constexpr ::std::uintptr_t rva = 0xE7CAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsSubmitIssue"; using Fn = Fn_m_OnLimaoNewsSubmitIssue; };
    ::System::Void m_OnLimaoNewsSubmitIssue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSSUBMITISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSSUBMITISSUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshCondition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshCondition { static constexpr ::std::uintptr_t rva = 0xE7CAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshCondition"; using Fn = Fn_m_OnRefreshCondition; };
    ::System::Void m_OnRefreshCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONREFRESHCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONREFRESHCONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsSubmitPost = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsSubmitPost { static constexpr ::std::uintptr_t rva = 0xE7CAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsSubmitPost"; using Fn = Fn_m_OnLimaoNewsSubmitPost; };
    ::System::Void m_OnLimaoNewsSubmitPost(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSSUBMITPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSSUBMITPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsReplayPost = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsReplayPost { static constexpr ::std::uintptr_t rva = 0xE7CAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsReplayPost"; using Fn = Fn_m_OnLimaoNewsReplayPost; };
    ::System::Void m_OnLimaoNewsReplayPost(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSREPLAYPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSREPLAYPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsForumOperation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsForumOperation { static constexpr ::std::uintptr_t rva = 0xE7CAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsForumOperation"; using Fn = Fn_m_OnLimaoNewsForumOperation; };
    ::System::Void m_OnLimaoNewsForumOperation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSFORUMOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSFORUMOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshRedDot { static constexpr ::std::uintptr_t rva = 0xE7CB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshRedDot"; using Fn = Fn_m_OnRefreshRedDot; };
    ::System::Void m_OnRefreshRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONREFRESHREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONREFRESHREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsRefreshUpvote = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsRefreshUpvote { static constexpr ::std::uintptr_t rva = 0xE7CB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsRefreshUpvote"; using Fn = Fn_m_OnLimaoNewsRefreshUpvote; };
    ::System::Void m_OnLimaoNewsRefreshUpvote(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSREFRESHUPVOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSREFRESHUPVOTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsCloseWebsite = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsCloseWebsite { static constexpr ::std::uintptr_t rva = 0xE7CB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsCloseWebsite"; using Fn = Fn_m_OnLimaoNewsCloseWebsite; };
    ::System::Void m_OnLimaoNewsCloseWebsite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSCLOSEWEBSITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_ONLIMAONEWSCLOSEWEBSITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRedDotNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRedDotNode { static constexpr ::std::uintptr_t rva = 0xE7CB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRedDotNode"; using Fn = Fn_m_RefreshRedDotNode; };
    ::System::Void m_RefreshRedDotNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_REFRESHREDDOTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_REFRESHREDDOTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshView { static constexpr ::std::uintptr_t rva = 0xE7CA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshView"; using Fn = Fn_m_RefreshView; };
    ::System::Void m_RefreshView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_REFRESHVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7CA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWebsiteWindow) == 0xE8, "LimaoNewsWebsiteWindow size mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_IssueControl) == 0x68, "LimaoNewsWebsiteWindow.m_IssueControl offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NodeBtnIssueTag) == 0x70, "LimaoNewsWebsiteWindow.m_NodeBtnIssueTag offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NodeForumRedDotNew) == 0x78, "LimaoNewsWebsiteWindow.m_NodeForumRedDotNew offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_MonoPrefabSwitcher) == 0x80, "LimaoNewsWebsiteWindow.m_MonoPrefabSwitcher offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_UIMeta) == 0x88, "LimaoNewsWebsiteWindow.m_UIMeta offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_BtnForum) == 0x90, "LimaoNewsWebsiteWindow.m_BtnForum offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_BtnIssue) == 0x98, "LimaoNewsWebsiteWindow.m_BtnIssue offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_Messenger) == 0xA0, "LimaoNewsWebsiteWindow.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NodeForumRedDot) == 0xA8, "LimaoNewsWebsiteWindow.m_NodeForumRedDot offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NodeForumRedDotPoint) == 0xB0, "LimaoNewsWebsiteWindow.m_NodeForumRedDotPoint offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NavigationZone) == 0xB8, "LimaoNewsWebsiteWindow.m_NavigationZone offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_ForumControl) == 0xC0, "LimaoNewsWebsiteWindow.m_ForumControl offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_SponsorControl) == 0xC8, "LimaoNewsWebsiteWindow.m_SponsorControl offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NodeBtnForumTag) == 0xD0, "LimaoNewsWebsiteWindow.m_NodeBtnForumTag offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_BtnClose) == 0xD8, "LimaoNewsWebsiteWindow.m_BtnClose offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteWindow, m_NodeIssueRedDot) == 0xE0, "LimaoNewsWebsiteWindow.m_NodeIssueRedDot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
