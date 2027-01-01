#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE78ED20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE78CCD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE78D0B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_TRYSHOWSUBMITNODEWITHFADEIN_OFFSET UNITYSDK_OFFSET(0xE78E610)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_REFRESHSUBMITNODE_OFFSET UNITYSDK_OFFSET(0xE78E880)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONLIMAONEWSSUBMITISSUE_OFFSET UNITYSDK_OFFSET(0xE78E940)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GETTABITEMCONTROL_OFFSET UNITYSDK_OFFSET(0xE78DDB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GETPAGENUMITEMCONTROL_OFFSET UNITYSDK_OFFSET(0xE78E070)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE78DD00)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85075u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentIssueNumberControl = 0x40u;
    static constexpr ::std::size_t kField_m_InterviewControls = 0x48u;
    static constexpr ::std::size_t kField_m_TabPrefabLoad = 0x50u;
    static constexpr ::std::size_t kField_m_PageNumPrefabLoad = 0x58u;
    static constexpr ::std::size_t kField_m_NodeInterviewRoot = 0x60u;
    static constexpr ::std::size_t kField_m_TabItemControls = 0x68u;
    static constexpr ::std::size_t kField_m_PageNumItemControls = 0x70u;
    static constexpr ::std::size_t kField_m_NodeSubmit = 0x78u;
    static constexpr ::std::size_t kField_m_BtnSubmit = 0x80u;
    static constexpr ::std::size_t kField_m_BtnGamepadLeft = 0x88u;
    static constexpr ::std::size_t kField_m_BtnGamepadRight = 0x90u;
    static constexpr ::std::size_t kField_m_NodeGamepadLeft = 0x98u;
    static constexpr ::std::size_t kField_m_NodeGamepadRight = 0xA0u;
    static constexpr ::std::size_t kField_m_SubmitRewardNumControl = 0xA8u;
    static constexpr ::std::size_t kField_m_MonoAnimationTriggerPublish = 0xB0u;
    static constexpr ::std::size_t kField_m_AnimationChannelPanel = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE78ED20u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE78CCD0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE78D0B0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_TryShowSubmitNodeWithFadeIn = 0xE78E610u;
    static constexpr ::std::uintptr_t kRva_RefreshSubmitNode = 0xE78E880u;
    static constexpr ::std::uintptr_t kRva_OnLimaoNewsSubmitIssue = 0xE78E940u;
    static constexpr ::std::uintptr_t kRva_m_GetTabItemControl = 0xE78DDB0u;
    static constexpr ::std::uintptr_t kRva_m_GetPageNumItemControl = 0xE78E070u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE78DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueControl_TypeDefinitionIndex = 85075u;
#pragma pack(push, 1)
class LimaoNewsIssueControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsIssueControl__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::LimaoNews::LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::LimaoNews::LimaoNewsIssueNumberControl* m_CurrentIssueNumberControl; // 0x40
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsInterviewControl*>* m_InterviewControls; // 0x48
    ::RPG::Client::PrefabLoadMeta* m_TabPrefabLoad; // 0x50
    ::RPG::Client::PrefabLoadMeta* m_PageNumPrefabLoad; // 0x58
    ::UnityEngine::Transform* m_NodeInterviewRoot; // 0x60
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueTabItemControl*>* m_TabItemControls; // 0x68
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueNumItemControl*>* m_PageNumItemControls; // 0x70
    ::UnityEngine::Transform* m_NodeSubmit; // 0x78
    ::UnityEngine::UI::Button* m_BtnSubmit; // 0x80
    ::UnityEngine::UI::Button* m_BtnGamepadLeft; // 0x88
    ::UnityEngine::UI::Button* m_BtnGamepadRight; // 0x90
    ::UnityEngine::Transform* m_NodeGamepadLeft; // 0x98
    ::UnityEngine::Transform* m_NodeGamepadRight; // 0xA0
    ::RPG::Client::LimaoNews::LimaoNewsRewardNumControl* m_SubmitRewardNumControl; // 0xA8
    ::RPG::Client::MonoAnimationTrigger* m_MonoAnimationTriggerPublish; // 0xB0
    ::UnityEngine::Animation* m_AnimationChannelPanel; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE78ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE78CCD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE78D0B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_TryShowSubmitNodeWithFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowSubmitNodeWithFadeIn { static constexpr ::std::uintptr_t rva = 0xE78E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowSubmitNodeWithFadeIn"; using Fn = Fn_TryShowSubmitNodeWithFadeIn; };
    ::System::Void TryShowSubmitNodeWithFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_TRYSHOWSUBMITNODEWITHFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_TRYSHOWSUBMITNODEWITHFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshSubmitNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSubmitNode { static constexpr ::std::uintptr_t rva = 0xE78E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSubmitNode"; using Fn = Fn_RefreshSubmitNode; };
    ::System::Void RefreshSubmitNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_REFRESHSUBMITNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_REFRESHSUBMITNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLimaoNewsSubmitIssue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLimaoNewsSubmitIssue { static constexpr ::std::uintptr_t rva = 0xE78E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLimaoNewsSubmitIssue"; using Fn = Fn_OnLimaoNewsSubmitIssue; };
    ::System::Void OnLimaoNewsSubmitIssue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONLIMAONEWSSUBMITISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_ONLIMAONEWSSUBMITISSUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTabItemControl = ::RPG::Client::LimaoNews::LimaoNewsIssueTabItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetTabItemControl { static constexpr ::std::uintptr_t rva = 0xE78DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTabItemControl"; using Fn = Fn_m_GetTabItemControl; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueTabItemControl* m_GetTabItemControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GETTABITEMCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueTabItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GETTABITEMCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPageNumItemControl = ::RPG::Client::LimaoNews::LimaoNewsIssueNumItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetPageNumItemControl { static constexpr ::std::uintptr_t rva = 0xE78E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPageNumItemControl"; using Fn = Fn_m_GetPageNumItemControl; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueNumItemControl* m_GetPageNumItemControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GETPAGENUMITEMCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueNumItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GETPAGENUMITEMCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE78DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueControl) == 0xC0, "LimaoNewsIssueControl size mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_CurrentIssueNumberControl) == 0x40, "LimaoNewsIssueControl.m_CurrentIssueNumberControl offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_InterviewControls) == 0x48, "LimaoNewsIssueControl.m_InterviewControls offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_TabPrefabLoad) == 0x50, "LimaoNewsIssueControl.m_TabPrefabLoad offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_PageNumPrefabLoad) == 0x58, "LimaoNewsIssueControl.m_PageNumPrefabLoad offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_NodeInterviewRoot) == 0x60, "LimaoNewsIssueControl.m_NodeInterviewRoot offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_TabItemControls) == 0x68, "LimaoNewsIssueControl.m_TabItemControls offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_PageNumItemControls) == 0x70, "LimaoNewsIssueControl.m_PageNumItemControls offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_NodeSubmit) == 0x78, "LimaoNewsIssueControl.m_NodeSubmit offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_BtnSubmit) == 0x80, "LimaoNewsIssueControl.m_BtnSubmit offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_BtnGamepadLeft) == 0x88, "LimaoNewsIssueControl.m_BtnGamepadLeft offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_BtnGamepadRight) == 0x90, "LimaoNewsIssueControl.m_BtnGamepadRight offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_NodeGamepadLeft) == 0x98, "LimaoNewsIssueControl.m_NodeGamepadLeft offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_NodeGamepadRight) == 0xA0, "LimaoNewsIssueControl.m_NodeGamepadRight offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_SubmitRewardNumControl) == 0xA8, "LimaoNewsIssueControl.m_SubmitRewardNumControl offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_MonoAnimationTriggerPublish) == 0xB0, "LimaoNewsIssueControl.m_MonoAnimationTriggerPublish offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl, m_AnimationChannelPanel) == 0xB8, "LimaoNewsIssueControl.m_AnimationChannelPanel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
