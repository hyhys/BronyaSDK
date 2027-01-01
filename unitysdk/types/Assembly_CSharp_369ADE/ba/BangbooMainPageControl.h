#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E30A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5DE940)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E2140)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_RESOLVEEXPLORESTATE_OFFSET UNITYSDK_OFFSET(0xD5E2FD0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooMainPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88292u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_TextRootTitle = 0x68u;
    static constexpr ::std::size_t kField_m_GoalList = 0x70u;
    static constexpr ::std::size_t kField_m_BtnExplore = 0x78u;
    static constexpr ::std::size_t kField_m_ExploreNavigation = 0x80u;
    static constexpr ::std::size_t kField_m_ExploreModeState = 0x88u;
    static constexpr ::std::size_t kField_m_ExploreRedDot = 0x90u;
    static constexpr ::std::size_t kField_m_TextExploreButton = 0x98u;
    static constexpr ::std::size_t kField_m_BtnNews = 0xA0u;
    static constexpr ::std::size_t kField_m_NewsInfoState = 0xA8u;
    static constexpr ::std::size_t kField_m_TextNewsPostTitle = 0xB0u;
    static constexpr ::std::size_t kField_m_ImgNewsHeadIcon = 0xB8u;
    static constexpr ::std::size_t kField_m_LogoModeState = 0xC0u;
    static constexpr ::std::size_t kField_m_StoryUnfinishedNode = 0xC8u;
    static constexpr ::std::size_t kField_m_EndlessCurrentRound = 0xD0u;
    static constexpr ::std::size_t kField_m_BtnBook = 0xD8u;
    static constexpr ::std::size_t kField_m_CatalogRedDot = 0xE0u;
    static constexpr ::std::size_t kField_m_BtnRewardEntry = 0xE8u;
    static constexpr ::std::size_t kField_m_RewardEntryRedDot = 0xF0u;
    static constexpr ::std::size_t kField_m_BtnLimitedReward = 0xF8u;
    static constexpr ::std::size_t kField_m_LimitedRewardRedDot = 0x100u;
    static constexpr ::std::size_t kField_m_TextRewardCompletedCount = 0x108u;
    static constexpr ::std::size_t kField_m_TextRewardTotalCount = 0x110u;
    static constexpr ::std::size_t kField_m_TextLimitedTimeRemaining = 0x118u;
    static constexpr ::std::size_t kField_m_TalkBubbleLoadMeta = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5E30A0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5DE940u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5E2140u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ResolveExploreState = 0xD5E2FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooMainPageControl_TypeDefinitionIndex = 88292u;
#pragma pack(push, 1)
class BangbooMainPageControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ActivityBangboo::View::BangbooMainPageControl__u_u_O;
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooMainPageControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::LocalizedText* m_TextRootTitle; // 0x68
    ::RPG::Client::ListView* m_GoalList; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnExplore; // 0x78
    ::RPG::UINavigation::UINavigationButton* m_ExploreNavigation; // 0x80
    ::RPG::Client::UIStateCtrl* m_ExploreModeState; // 0x88
    ::UnityEngine::Transform* m_ExploreRedDot; // 0x90
    ::RPG::Client::LocalizedText* m_TextExploreButton; // 0x98
    ::RPG::Client::AnimatorButton* m_BtnNews; // 0xA0
    ::RPG::Client::UIStateCtrl* m_NewsInfoState; // 0xA8
    ::RPG::Client::LocalizedText* m_TextNewsPostTitle; // 0xB0
    ::UnityEngine::UI::Image* m_ImgNewsHeadIcon; // 0xB8
    ::RPG::Client::UIStateCtrl* m_LogoModeState; // 0xC0
    ::UnityEngine::Transform* m_StoryUnfinishedNode; // 0xC8
    ::RPG::Client::LocalizedText* m_EndlessCurrentRound; // 0xD0
    ::RPG::Client::AnimatorButton* m_BtnBook; // 0xD8
    ::UnityEngine::Transform* m_CatalogRedDot; // 0xE0
    ::RPG::Client::AnimatorButton* m_BtnRewardEntry; // 0xE8
    ::UnityEngine::Transform* m_RewardEntryRedDot; // 0xF0
    ::RPG::Client::AnimatorButton* m_BtnLimitedReward; // 0xF8
    ::UnityEngine::Transform* m_LimitedRewardRedDot; // 0x100
    ::RPG::Client::LocalizedText* m_TextRewardCompletedCount; // 0x108
    ::RPG::Client::LocalizedText* m_TextRewardTotalCount; // 0x110
    ::RPG::Client::MonoRemainTimer* m_TextLimitedTimeRemaining; // 0x118
    ::RPG::Client::PrefabLoadMeta* m_TalkBubbleLoadMeta; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5E30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5DE940u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5E2140u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ResolveExploreState = ::System::String* (*)(::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode, const ::MethodInfo*);
    struct Hook_m_ResolveExploreState { static constexpr ::std::uintptr_t rva = 0xD5E2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveExploreState"; using Fn = Fn_m_ResolveExploreState; };
    static ::System::String* m_ResolveExploreState(::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_RESOLVEEXPLORESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGECONTROL_RESOLVEEXPLORESTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooMainPageControl) == 0x128, "BangbooMainPageControl size mismatch");
static_assert(offsetof(BangbooMainPageControl, m_BtnClose) == 0x60, "BangbooMainPageControl.m_BtnClose offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TextRootTitle) == 0x68, "BangbooMainPageControl.m_TextRootTitle offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_GoalList) == 0x70, "BangbooMainPageControl.m_GoalList offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_BtnExplore) == 0x78, "BangbooMainPageControl.m_BtnExplore offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_ExploreNavigation) == 0x80, "BangbooMainPageControl.m_ExploreNavigation offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_ExploreModeState) == 0x88, "BangbooMainPageControl.m_ExploreModeState offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_ExploreRedDot) == 0x90, "BangbooMainPageControl.m_ExploreRedDot offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TextExploreButton) == 0x98, "BangbooMainPageControl.m_TextExploreButton offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_BtnNews) == 0xA0, "BangbooMainPageControl.m_BtnNews offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_NewsInfoState) == 0xA8, "BangbooMainPageControl.m_NewsInfoState offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TextNewsPostTitle) == 0xB0, "BangbooMainPageControl.m_TextNewsPostTitle offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_ImgNewsHeadIcon) == 0xB8, "BangbooMainPageControl.m_ImgNewsHeadIcon offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_LogoModeState) == 0xC0, "BangbooMainPageControl.m_LogoModeState offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_StoryUnfinishedNode) == 0xC8, "BangbooMainPageControl.m_StoryUnfinishedNode offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_EndlessCurrentRound) == 0xD0, "BangbooMainPageControl.m_EndlessCurrentRound offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_BtnBook) == 0xD8, "BangbooMainPageControl.m_BtnBook offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_CatalogRedDot) == 0xE0, "BangbooMainPageControl.m_CatalogRedDot offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_BtnRewardEntry) == 0xE8, "BangbooMainPageControl.m_BtnRewardEntry offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_RewardEntryRedDot) == 0xF0, "BangbooMainPageControl.m_RewardEntryRedDot offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_BtnLimitedReward) == 0xF8, "BangbooMainPageControl.m_BtnLimitedReward offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_LimitedRewardRedDot) == 0x100, "BangbooMainPageControl.m_LimitedRewardRedDot offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TextRewardCompletedCount) == 0x108, "BangbooMainPageControl.m_TextRewardCompletedCount offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TextRewardTotalCount) == 0x110, "BangbooMainPageControl.m_TextRewardTotalCount offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TextLimitedTimeRemaining) == 0x118, "BangbooMainPageControl.m_TextLimitedTimeRemaining offset mismatch");
static_assert(offsetof(BangbooMainPageControl, m_TalkBubbleLoadMeta) == 0x120, "BangbooMainPageControl.m_TalkBubbleLoadMeta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
