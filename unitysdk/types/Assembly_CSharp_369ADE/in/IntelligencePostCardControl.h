#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5EF3F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_RPG_CLIENT_ISTAGGEREDFILLPLACEHOLDER_APPLYPLACEHOLDER_OFFSET UNITYSDK_OFFSET(0xD5ED4C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5ED5E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5EEF90)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct IntelligencePostCardControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88312u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__btnOpen = 0x60u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x68u;
    static constexpr ::std::size_t kField__imgPost = 0x70u;
    static constexpr ::std::size_t kField__textTitle = 0x78u;
    static constexpr ::std::size_t kField__textPost = 0x80u;
    static constexpr ::std::size_t kField__importantRedDot = 0x88u;
    static constexpr ::std::size_t kField__postState = 0x90u;
    static constexpr ::std::size_t kField__readState = 0x98u;
    static constexpr ::std::size_t kField__textUserName = 0xA0u;
    static constexpr ::std::size_t kField__imgUser = 0xA8u;
    static constexpr ::std::size_t kField__loopItem = 0xB0u;
    static constexpr ::std::size_t kField__fadeInClip = 0xB8u;
    static constexpr ::std::size_t kField__fadeInNewClip = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5EF3F0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder = 0xD5ED4C0u;
    static constexpr int kSlot_RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder = 20;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5ED5E0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5EEF90u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntelligencePostCardControl_TypeDefinitionIndex = 88312u;
#pragma pack(push, 1)
class IntelligencePostCardControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::IntelligencePostCardControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _btnOpen; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x68
    ::UnityEngine::UI::Image* _imgPost; // 0x70
    ::RPG::Client::LocalizedText* _textTitle; // 0x78
    ::RPG::Client::LocalizedText* _textPost; // 0x80
    ::UnityEngine::Transform* _importantRedDot; // 0x88
    ::RPG::Client::UIStateCtrl* _postState; // 0x90
    ::RPG::Client::UIStateCtrl* _readState; // 0x98
    ::RPG::Client::LocalizedText* _textUserName; // 0xA0
    ::UnityEngine::UI::Image* _imgUser; // 0xA8
    ::SuperScrollView::LoopStaggeredGridViewItem* _loopItem; // 0xB0
    ::UnityEngine::AnimationClip* _fadeInClip; // 0xB8
    ::UnityEngine::AnimationClip* _fadeInNewClip; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5EF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder { static constexpr ::std::uintptr_t rva = 0xD5ED4C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.Client.IStaggeredFillPlaceholder.ApplyPlaceholder"; using Fn = Fn_RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder; };
    ::System::Void RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_RPG_CLIENT_ISTAGGEREDFILLPLACEHOLDER_APPLYPLACEHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_RPG_CLIENT_ISTAGGEREDFILLPLACEHOLDER_APPLYPLACEHOLDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IStaggeredFillPlaceholder_ApplyPlaceholder() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5ED5E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5EEF90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEPOSTCARDCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntelligencePostCardControl) == 0xC8, "IntelligencePostCardControl size mismatch");
static_assert(offsetof(IntelligencePostCardControl, _btnOpen) == 0x60, "IntelligencePostCardControl._btnOpen offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, m_NavigationButton) == 0x68, "IntelligencePostCardControl.m_NavigationButton offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _imgPost) == 0x70, "IntelligencePostCardControl._imgPost offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _textTitle) == 0x78, "IntelligencePostCardControl._textTitle offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _textPost) == 0x80, "IntelligencePostCardControl._textPost offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _importantRedDot) == 0x88, "IntelligencePostCardControl._importantRedDot offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _postState) == 0x90, "IntelligencePostCardControl._postState offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _readState) == 0x98, "IntelligencePostCardControl._readState offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _textUserName) == 0xA0, "IntelligencePostCardControl._textUserName offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _imgUser) == 0xA8, "IntelligencePostCardControl._imgUser offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _loopItem) == 0xB0, "IntelligencePostCardControl._loopItem offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _fadeInClip) == 0xB8, "IntelligencePostCardControl._fadeInClip offset mismatch");
static_assert(offsetof(IntelligencePostCardControl, _fadeInNewClip) == 0xC0, "IntelligencePostCardControl._fadeInNewClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
