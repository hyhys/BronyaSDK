#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DC860)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5D7D20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5DBAD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5D7DB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDTEXTS_OFFSET UNITYSDK_OFFSET(0xD5D8AA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDIMAGES_OFFSET UNITYSDK_OFFSET(0xD5D98F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDFUNCTIONITEMS_OFFSET UNITYSDK_OFFSET(0xD5D9B80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDREWARDLIST_OFFSET UNITYSDK_OFFSET(0xD5DA5A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDLEVELITEMS_OFFSET UNITYSDK_OFFSET(0xD5DAAD0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooLevelPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88287u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnInfoDetail = 0x68u;
    static constexpr ::std::size_t kField_m_BtnGo = 0x70u;
    static constexpr ::std::size_t kField_m_LevelPanelState = 0x78u;
    static constexpr ::std::size_t kField_m_LevelPanel = 0x80u;
    static constexpr ::std::size_t kField_m_LogoState = 0x88u;
    static constexpr ::std::size_t kField_m_FadeInTrigger = 0x90u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x98u;
    static constexpr ::std::size_t kField_m_Level3Items = 0xA0u;
    static constexpr ::std::size_t kField_m_Level4Items = 0xA8u;
    static constexpr ::std::size_t kField_m_BtnLike = 0xB0u;
    static constexpr ::std::size_t kField_m_LikeAnimator = 0xB8u;
    static constexpr ::std::size_t kField_m_TextBtnGo = 0xC0u;
    static constexpr ::std::size_t kField_m_TextLikeCount = 0xC8u;
    static constexpr ::std::size_t kField_m_TextCommentCount = 0xD0u;
    static constexpr ::std::size_t kField_m_TextHoleName = 0xD8u;
    static constexpr ::std::size_t kField_m_TextLevelTitle = 0xE0u;
    static constexpr ::std::size_t kField_m_TextInfoDescription = 0xE8u;
    static constexpr ::std::size_t kField_m_ImgInfoPhoto = 0xF0u;
    static constexpr ::std::size_t kField_m_RewardList = 0xF8u;
    static constexpr ::std::size_t kField_m_RewardDetailGamepadButton = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5DC860u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5D7D20u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5DBAD0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindCommands = 0xD5D7DB0u;
    static constexpr ::std::uintptr_t kRva_m_BindTexts = 0xD5D8AA0u;
    static constexpr ::std::uintptr_t kRva_m_BindImages = 0xD5D98F0u;
    static constexpr ::std::uintptr_t kRva_m_BindFunctionItems = 0xD5D9B80u;
    static constexpr ::std::uintptr_t kRva_m_BindRewardList = 0xD5DA5A0u;
    static constexpr ::std::uintptr_t kRva_m_BindLevelItems = 0xD5DAAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooLevelPageControl_TypeDefinitionIndex = 88287u;
#pragma pack(push, 1)
class BangbooLevelPageControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooLevelPageControl__u_u_c;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::ActivityBangboo::View::BangbooLevelPageControl__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass22_1 = ::RPG::Client::ActivityBangboo::View::BangbooLevelPageControl__u_u_c_u_DisplayClass22_1;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnInfoDetail; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0x70
    ::RPG::Client::UIStateCtrl* m_LevelPanelState; // 0x78
    ::RPG::UINavigation::UINavigationArea* m_LevelPanel; // 0x80
    ::RPG::Client::UIStateCtrl* m_LogoState; // 0x88
    ::RPG::Client::MonoAnimationTrigger* m_FadeInTrigger; // 0x90
    ::UnityEngine::Animation* m_RootAnimation; // 0x98
    ::Il2CppArray<::RPG::Client::ActivityBangboo::View::BangbooLevelItemControl*>* m_Level3Items; // 0xA0
    ::Il2CppArray<::RPG::Client::ActivityBangboo::View::BangbooLevelItemControl*>* m_Level4Items; // 0xA8
    ::RPG::Client::AnimatorButton* m_BtnLike; // 0xB0
    ::UnityEngine::Animator* m_LikeAnimator; // 0xB8
    ::RPG::Client::LocalizedText* m_TextBtnGo; // 0xC0
    ::RPG::Client::LocalizedText* m_TextLikeCount; // 0xC8
    ::RPG::Client::LocalizedText* m_TextCommentCount; // 0xD0
    ::RPG::Client::LocalizedText* m_TextHoleName; // 0xD8
    ::RPG::Client::LocalizedText* m_TextLevelTitle; // 0xE0
    ::RPG::Client::LocalizedText* m_TextInfoDescription; // 0xE8
    ::UnityEngine::UI::Image* m_ImgInfoPhoto; // 0xF0
    ::RPG::Client::ListView* m_RewardList; // 0xF8
    ::RPG::Client::AnimatorButton* m_RewardDetailGamepadButton; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5DC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5D7D20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5DBAD0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindCommands = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCommands { static constexpr ::std::uintptr_t rva = 0xD5D7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCommands"; using Fn = Fn_m_BindCommands; };
    ::System::Void m_BindCommands(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDCOMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTexts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTexts { static constexpr ::std::uintptr_t rva = 0xD5D8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTexts"; using Fn = Fn_m_BindTexts; };
    ::System::Void m_BindTexts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindImages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindImages { static constexpr ::std::uintptr_t rva = 0xD5D98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindImages"; using Fn = Fn_m_BindImages; };
    ::System::Void m_BindImages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDIMAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindFunctionItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindFunctionItems { static constexpr ::std::uintptr_t rva = 0xD5D9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindFunctionItems"; using Fn = Fn_m_BindFunctionItems; };
    ::System::Void m_BindFunctionItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDFUNCTIONITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDFUNCTIONITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRewardList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRewardList { static constexpr ::std::uintptr_t rva = 0xD5DA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRewardList"; using Fn = Fn_m_BindRewardList; };
    ::System::Void m_BindRewardList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDREWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDREWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindLevelItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLevelItems { static constexpr ::std::uintptr_t rva = 0xD5DAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLevelItems"; using Fn = Fn_m_BindLevelItems; };
    ::System::Void m_BindLevelItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDLEVELITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL_BINDLEVELITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooLevelPageControl) == 0x108, "BangbooLevelPageControl size mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_BtnClose) == 0x60, "BangbooLevelPageControl.m_BtnClose offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_BtnInfoDetail) == 0x68, "BangbooLevelPageControl.m_BtnInfoDetail offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_BtnGo) == 0x70, "BangbooLevelPageControl.m_BtnGo offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_LevelPanelState) == 0x78, "BangbooLevelPageControl.m_LevelPanelState offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_LevelPanel) == 0x80, "BangbooLevelPageControl.m_LevelPanel offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_LogoState) == 0x88, "BangbooLevelPageControl.m_LogoState offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_FadeInTrigger) == 0x90, "BangbooLevelPageControl.m_FadeInTrigger offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_RootAnimation) == 0x98, "BangbooLevelPageControl.m_RootAnimation offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_Level3Items) == 0xA0, "BangbooLevelPageControl.m_Level3Items offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_Level4Items) == 0xA8, "BangbooLevelPageControl.m_Level4Items offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_BtnLike) == 0xB0, "BangbooLevelPageControl.m_BtnLike offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_LikeAnimator) == 0xB8, "BangbooLevelPageControl.m_LikeAnimator offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_TextBtnGo) == 0xC0, "BangbooLevelPageControl.m_TextBtnGo offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_TextLikeCount) == 0xC8, "BangbooLevelPageControl.m_TextLikeCount offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_TextCommentCount) == 0xD0, "BangbooLevelPageControl.m_TextCommentCount offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_TextHoleName) == 0xD8, "BangbooLevelPageControl.m_TextHoleName offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_TextLevelTitle) == 0xE0, "BangbooLevelPageControl.m_TextLevelTitle offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_TextInfoDescription) == 0xE8, "BangbooLevelPageControl.m_TextInfoDescription offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_ImgInfoPhoto) == 0xF0, "BangbooLevelPageControl.m_ImgInfoPhoto offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_RewardList) == 0xF8, "BangbooLevelPageControl.m_RewardList offset mismatch");
static_assert(offsetof(BangbooLevelPageControl, m_RewardDetailGamepadButton) == 0x100, "BangbooLevelPageControl.m_RewardDetailGamepadButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
