#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7B8CF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7B78F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B7BF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYADDANIMATION_OFFSET UNITYSDK_OFFSET(0xE7B8960)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0xE7B8B70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYLIKENUMANIMATION_OFFSET UNITYSDK_OFFSET(0xE7B8BD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_REFRESHREDDOTNODE_OFFSET UNITYSDK_OFFSET(0xE7B8C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_DOREFRESHREDDOTNODE_OFFSET UNITYSDK_OFFSET(0xE7B8830)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xE7B89C0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostInfoRowControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85082u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabSwitcher = 0x40u;
    static constexpr ::std::size_t kField_m_Btn = 0x48u;
    static constexpr ::std::size_t kField_m_AnimationAdd = 0x50u;
    static constexpr ::std::size_t kField_m_AnimationFade = 0x58u;
    static constexpr ::std::size_t kField_m_UserImage = 0x60u;
    static constexpr ::std::size_t kField_m_UserName = 0x68u;
    static constexpr ::std::size_t kField_m_UserOfficialTag = 0x70u;
    static constexpr ::std::size_t kField_m_PostTitle = 0x78u;
    static constexpr ::std::size_t kField_m_PostDesc = 0x80u;
    static constexpr ::std::size_t kField_m_NodeBannedTag = 0x88u;
    static constexpr ::std::size_t kField_m_NodeRecommendTag = 0x90u;
    static constexpr ::std::size_t kField_m_NodeImage = 0x98u;
    static constexpr ::std::size_t kField_m_PostImage = 0xA0u;
    static constexpr ::std::size_t kField_m_NodeVideoMask = 0xA8u;
    static constexpr ::std::size_t kField_m_NodeComicMask = 0xB0u;
    static constexpr ::std::size_t kField_m_NodeBannedMask = 0xB8u;
    static constexpr ::std::size_t kField_m_InteractionControl = 0xC0u;
    static constexpr ::std::size_t kField_m_AnimationLikeNum = 0xC8u;
    static constexpr ::std::size_t kField_m_StateTagControl = 0xD0u;
    static constexpr ::std::size_t kField_m_TutorialNode = 0xD8u;
    static constexpr ::std::size_t kField_m_ReddotNode = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7B8CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7B78F0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7B7BF0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_PlayAddAnimation = 0xE7B8960u;
    static constexpr ::std::uintptr_t kRva_PlayFadeInAnimation = 0xE7B8B70u;
    static constexpr ::std::uintptr_t kRva_PlayLikeNumAnimation = 0xE7B8BD0u;
    static constexpr ::std::uintptr_t kRva_RefreshRedDotNode = 0xE7B8C30u;
    static constexpr ::std::uintptr_t kRva_m_DoRefreshRedDotNode = 0xE7B8830u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnimation = 0xE7B89C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostInfoRowControl_TypeDefinitionIndex = 85082u;
#pragma pack(push, 1)
class LimaoNewsPostInfoRowControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsPostInfoRowControl__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::LimaoNews::LimaoNewsPostInfoRowControl__u_u_c_u_DisplayClass7_0;
    ::RPG::Client::MonoPrefabSwitcher* m_PrefabSwitcher; // 0x40
    ::RPG::Client::AnimatorButton* m_Btn; // 0x48
    ::UnityEngine::Animation* m_AnimationAdd; // 0x50
    ::UnityEngine::Animation* m_AnimationFade; // 0x58
    ::UnityEngine::UI::Image* m_UserImage; // 0x60
    ::UnityEngine::UI::Text* m_UserName; // 0x68
    ::UnityEngine::Transform* m_UserOfficialTag; // 0x70
    ::UnityEngine::UI::Text* m_PostTitle; // 0x78
    ::UnityEngine::UI::Text* m_PostDesc; // 0x80
    ::UnityEngine::Transform* m_NodeBannedTag; // 0x88
    ::UnityEngine::Transform* m_NodeRecommendTag; // 0x90
    ::UnityEngine::Transform* m_NodeImage; // 0x98
    ::UnityEngine::UI::Image* m_PostImage; // 0xA0
    ::UnityEngine::Transform* m_NodeVideoMask; // 0xA8
    ::UnityEngine::Transform* m_NodeComicMask; // 0xB0
    ::UnityEngine::Transform* m_NodeBannedMask; // 0xB8
    ::RPG::Client::LimaoNews::LimaoNewsInteractionControl* m_InteractionControl; // 0xC0
    ::UnityEngine::Animation* m_AnimationLikeNum; // 0xC8
    ::RPG::Client::LimaoNews::LimaoNewsStateTagControl* m_StateTagControl; // 0xD0
    ::TutorialNode* m_TutorialNode; // 0xD8
    ::UnityEngine::Transform* m_ReddotNode; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7B78F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7B7BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PlayAddAnimation = ::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAddAnimation { static constexpr ::std::uintptr_t rva = 0xE7B8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddAnimation"; using Fn = Fn_PlayAddAnimation; };
    ::RPG::Client::Promises::Promise* PlayAddAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYADDANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYADDANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeInAnimation = ::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayFadeInAnimation { static constexpr ::std::uintptr_t rva = 0xE7B8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeInAnimation"; using Fn = Fn_PlayFadeInAnimation; };
    ::RPG::Client::Promises::Promise* PlayFadeInAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYFADEINANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYFADEINANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayLikeNumAnimation = ::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayLikeNumAnimation { static constexpr ::std::uintptr_t rva = 0xE7B8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLikeNumAnimation"; using Fn = Fn_PlayLikeNumAnimation; };
    ::RPG::Client::Promises::Promise* PlayLikeNumAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYLIKENUMANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYLIKENUMANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRedDotNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRedDotNode { static constexpr ::std::uintptr_t rva = 0xE7B8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRedDotNode"; using Fn = Fn_RefreshRedDotNode; };
    ::System::Void RefreshRedDotNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_REFRESHREDDOTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_REFRESHREDDOTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoRefreshRedDotNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoRefreshRedDotNode { static constexpr ::std::uintptr_t rva = 0xE7B8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoRefreshRedDotNode"; using Fn = Fn_m_DoRefreshRedDotNode; };
    ::System::Void m_DoRefreshRedDotNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_DOREFRESHREDDOTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_DOREFRESHREDDOTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAnimation = ::RPG::Client::Promises::Promise* (*)(void*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xE7B89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAnimation"; using Fn = Fn_m_PlayAnimation; };
    ::RPG::Client::Promises::Promise* m_PlayAnimation(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTINFOROWCONTROL_PLAYANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostInfoRowControl) == 0xE8, "LimaoNewsPostInfoRowControl size mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_PrefabSwitcher) == 0x40, "LimaoNewsPostInfoRowControl.m_PrefabSwitcher offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_Btn) == 0x48, "LimaoNewsPostInfoRowControl.m_Btn offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_AnimationAdd) == 0x50, "LimaoNewsPostInfoRowControl.m_AnimationAdd offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_AnimationFade) == 0x58, "LimaoNewsPostInfoRowControl.m_AnimationFade offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_UserImage) == 0x60, "LimaoNewsPostInfoRowControl.m_UserImage offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_UserName) == 0x68, "LimaoNewsPostInfoRowControl.m_UserName offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_UserOfficialTag) == 0x70, "LimaoNewsPostInfoRowControl.m_UserOfficialTag offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_PostTitle) == 0x78, "LimaoNewsPostInfoRowControl.m_PostTitle offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_PostDesc) == 0x80, "LimaoNewsPostInfoRowControl.m_PostDesc offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_NodeBannedTag) == 0x88, "LimaoNewsPostInfoRowControl.m_NodeBannedTag offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_NodeRecommendTag) == 0x90, "LimaoNewsPostInfoRowControl.m_NodeRecommendTag offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_NodeImage) == 0x98, "LimaoNewsPostInfoRowControl.m_NodeImage offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_PostImage) == 0xA0, "LimaoNewsPostInfoRowControl.m_PostImage offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_NodeVideoMask) == 0xA8, "LimaoNewsPostInfoRowControl.m_NodeVideoMask offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_NodeComicMask) == 0xB0, "LimaoNewsPostInfoRowControl.m_NodeComicMask offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_NodeBannedMask) == 0xB8, "LimaoNewsPostInfoRowControl.m_NodeBannedMask offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_InteractionControl) == 0xC0, "LimaoNewsPostInfoRowControl.m_InteractionControl offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_AnimationLikeNum) == 0xC8, "LimaoNewsPostInfoRowControl.m_AnimationLikeNum offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_StateTagControl) == 0xD0, "LimaoNewsPostInfoRowControl.m_StateTagControl offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_TutorialNode) == 0xD8, "LimaoNewsPostInfoRowControl.m_TutorialNode offset mismatch");
static_assert(offsetof(LimaoNewsPostInfoRowControl, m_ReddotNode) == 0xE0, "LimaoNewsPostInfoRowControl.m_ReddotNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
