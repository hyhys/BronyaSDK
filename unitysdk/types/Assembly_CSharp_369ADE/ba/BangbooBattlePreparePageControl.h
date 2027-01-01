#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AA100)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5A5A40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5A8FB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDTOPBAR_OFFSET UNITYSDK_OFFSET(0xD5A5AE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDLEFTPANEL_OFFSET UNITYSDK_OFFSET(0xD5A5D70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDSECTIONS_OFFSET UNITYSDK_OFFSET(0xD5A6230)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5A72E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDLISTS_OFFSET UNITYSDK_OFFSET(0xD5A83C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDNAVIGATION_OFFSET UNITYSDK_OFFSET(0xD5A88A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD5A9E60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_ISBACKFORDETAIL_OFFSET UNITYSDK_OFFSET(0xD5AA0A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDDETAILCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xD5A8B30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_B_34_0_OFFSET UNITYSDK_OFFSET(0xD5AA140)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_B_34_1_OFFSET UNITYSDK_OFFSET(0xD5AA1A0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePreparePageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88222u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x60u;
    static constexpr ::std::size_t kField_m_AnimationTrigger = 0x68u;
    static constexpr ::std::size_t kField_m_EnemyInfoAnimation = 0x70u;
    static constexpr ::std::size_t kField_m_StartButtonAnimation = 0x78u;
    static constexpr ::std::size_t kField_m_RuleRoot = 0x80u;
    static constexpr ::std::size_t kField_m_LeftRoot = 0x88u;
    static constexpr ::std::size_t kField_m_LeftState = 0x90u;
    static constexpr ::std::size_t kField_m_DebuffRuleItem = 0x98u;
    static constexpr ::std::size_t kField_m_BuffRuleItem = 0xA0u;
    static constexpr ::std::size_t kField_m_FightBangbooList = 0xA8u;
    static constexpr ::std::size_t kField_m_TacticsBangbooList = 0xB0u;
    static constexpr ::std::size_t kField_m_PowerControl = 0xB8u;
    static constexpr ::std::size_t kField_m_EnemyInfoControl = 0xC0u;
    static constexpr ::std::size_t kField_m_DetailControl = 0xC8u;
    static constexpr ::std::size_t kField_m_DetailClickOutside = 0xD0u;
    static constexpr ::std::size_t kField_m_SubDetailIgnoreRect = 0xD8u;
    static constexpr ::std::size_t kField_m_BackState = 0xE0u;
    static constexpr ::std::size_t kField_m_RoundText = 0xE8u;
    static constexpr ::std::size_t kField_m_BackButton = 0xF0u;
    static constexpr ::std::size_t kField_m_TopCheckButton = 0xF8u;
    static constexpr ::std::size_t kField_m_EnemyCheckButton = 0x100u;
    static constexpr ::std::size_t kField_m_StartButton = 0x108u;
    static constexpr ::std::size_t kField_m_SelectedFightBangbooList = 0x110u;
    static constexpr ::std::size_t kField_m_SelectedTacticsBangbooList = 0x118u;
    static constexpr ::std::size_t kField_m_PageZone = 0x120u;
    static constexpr ::std::size_t kField_m_DetailZone = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5AA100u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5A5A40u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5A8FB0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindTopBar = 0xD5A5AE0u;
    static constexpr ::std::uintptr_t kRva_m_BindLeftPanel = 0xD5A5D70u;
    static constexpr ::std::uintptr_t kRva_m_BindSections = 0xD5A6230u;
    static constexpr ::std::uintptr_t kRva_m_BindCommands = 0xD5A72E0u;
    static constexpr ::std::uintptr_t kRva_m_BindLists = 0xD5A83C0u;
    static constexpr ::std::uintptr_t kRva_m_BindNavigation = 0xD5A88A0u;
    static constexpr ::std::uintptr_t kRva_m_PopulateBackPressed = 0xD5A9E60u;
    static constexpr ::std::uintptr_t kRva_m_IsBackForDetail = 0xD5AA0A0u;
    static constexpr ::std::uintptr_t kRva_m_BindDetailClickOutside = 0xD5A8B30u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_34_0 = 0xD5AA140u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_34_1 = 0xD5AA1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePreparePageControl_TypeDefinitionIndex = 88222u;
#pragma pack(push, 1)
class BangbooBattlePreparePageControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattlePreparePageControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Animation* m_Animation; // 0x60
    ::RPG::Client::MonoAnimationTrigger* m_AnimationTrigger; // 0x68
    ::UnityEngine::Animation* m_EnemyInfoAnimation; // 0x70
    ::UnityEngine::Animation* m_StartButtonAnimation; // 0x78
    ::UnityEngine::Transform* m_RuleRoot; // 0x80
    ::UnityEngine::Transform* m_LeftRoot; // 0x88
    ::RPG::Client::UIStateCtrl* m_LeftState; // 0x90
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* m_DebuffRuleItem; // 0x98
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl* m_BuffRuleItem; // 0xA0
    ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* m_FightBangbooList; // 0xA8
    ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl* m_TacticsBangbooList; // 0xB0
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePowerControl* m_PowerControl; // 0xB8
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareEnemyInfoControl* m_EnemyInfoControl; // 0xC0
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl* m_DetailControl; // 0xC8
    ::RPG::Client::MonoClickOutsideDetect* m_DetailClickOutside; // 0xD0
    ::UnityEngine::RectTransform* m_SubDetailIgnoreRect; // 0xD8
    ::RPG::Client::UIStateCtrl* m_BackState; // 0xE0
    ::RPG::Client::LocalizedText* m_RoundText; // 0xE8
    ::RPG::Client::AnimatorButton* m_BackButton; // 0xF0
    ::RPG::Client::AnimatorButton* m_TopCheckButton; // 0xF8
    ::RPG::Client::AnimatorButton* m_EnemyCheckButton; // 0x100
    ::RPG::Client::AnimatorButton* m_StartButton; // 0x108
    ::RPG::Client::ListView* m_SelectedFightBangbooList; // 0x110
    ::RPG::Client::ListView* m_SelectedTacticsBangbooList; // 0x118
    ::RPG::UINavigation::UINavigationZone* m_PageZone; // 0x120
    ::RPG::UINavigation::UINavigationZone* m_DetailZone; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5AA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5A5A40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5A8FB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindTopBar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTopBar { static constexpr ::std::uintptr_t rva = 0xD5A5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTopBar"; using Fn = Fn_m_BindTopBar; };
    ::System::Void m_BindTopBar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDTOPBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDTOPBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindLeftPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLeftPanel { static constexpr ::std::uintptr_t rva = 0xD5A5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLeftPanel"; using Fn = Fn_m_BindLeftPanel; };
    ::System::Void m_BindLeftPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDLEFTPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDLEFTPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSections = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSections { static constexpr ::std::uintptr_t rva = 0xD5A6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSections"; using Fn = Fn_m_BindSections; };
    ::System::Void m_BindSections(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCommands = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCommands { static constexpr ::std::uintptr_t rva = 0xD5A72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCommands"; using Fn = Fn_m_BindCommands; };
    ::System::Void m_BindCommands(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDCOMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindLists = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLists { static constexpr ::std::uintptr_t rva = 0xD5A83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLists"; using Fn = Fn_m_BindLists; };
    ::System::Void m_BindLists(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDLISTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindNavigation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindNavigation { static constexpr ::std::uintptr_t rva = 0xD5A88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindNavigation"; using Fn = Fn_m_BindNavigation; };
    ::System::Void m_BindNavigation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDNAVIGATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PopulateBackPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PopulateBackPressed { static constexpr ::std::uintptr_t rva = 0xD5A9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateBackPressed"; using Fn = Fn_m_PopulateBackPressed; };
    ::System::Void m_PopulateBackPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsBackForDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBackForDetail { static constexpr ::std::uintptr_t rva = 0xD5AA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBackForDetail"; using Fn = Fn_m_IsBackForDetail; };
    ::System::Boolean m_IsBackForDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_ISBACKFORDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_ISBACKFORDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindDetailClickOutside = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindDetailClickOutside { static constexpr ::std::uintptr_t rva = 0xD5A8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindDetailClickOutside"; using Fn = Fn_m_BindDetailClickOutside; };
    ::System::Void m_BindDetailClickOutside(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDDETAILCLICKOUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_BINDDETAILCLICKOUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_34_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xD5AA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__34_0"; using Fn = Fn_u_u_PopulateBackPressed_b_u_34_0; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_34_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_34_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xD5AA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__34_1"; using Fn = Fn_u_u_PopulateBackPressed_b_u_34_1; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_34_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGECONTROL_POPULATEBACKPRESSED_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePreparePageControl) == 0x130, "BangbooBattlePreparePageControl size mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_Animation) == 0x60, "BangbooBattlePreparePageControl.m_Animation offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_AnimationTrigger) == 0x68, "BangbooBattlePreparePageControl.m_AnimationTrigger offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_EnemyInfoAnimation) == 0x70, "BangbooBattlePreparePageControl.m_EnemyInfoAnimation offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_StartButtonAnimation) == 0x78, "BangbooBattlePreparePageControl.m_StartButtonAnimation offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_RuleRoot) == 0x80, "BangbooBattlePreparePageControl.m_RuleRoot offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_LeftRoot) == 0x88, "BangbooBattlePreparePageControl.m_LeftRoot offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_LeftState) == 0x90, "BangbooBattlePreparePageControl.m_LeftState offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_DebuffRuleItem) == 0x98, "BangbooBattlePreparePageControl.m_DebuffRuleItem offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_BuffRuleItem) == 0xA0, "BangbooBattlePreparePageControl.m_BuffRuleItem offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_FightBangbooList) == 0xA8, "BangbooBattlePreparePageControl.m_FightBangbooList offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_TacticsBangbooList) == 0xB0, "BangbooBattlePreparePageControl.m_TacticsBangbooList offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_PowerControl) == 0xB8, "BangbooBattlePreparePageControl.m_PowerControl offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_EnemyInfoControl) == 0xC0, "BangbooBattlePreparePageControl.m_EnemyInfoControl offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_DetailControl) == 0xC8, "BangbooBattlePreparePageControl.m_DetailControl offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_DetailClickOutside) == 0xD0, "BangbooBattlePreparePageControl.m_DetailClickOutside offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_SubDetailIgnoreRect) == 0xD8, "BangbooBattlePreparePageControl.m_SubDetailIgnoreRect offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_BackState) == 0xE0, "BangbooBattlePreparePageControl.m_BackState offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_RoundText) == 0xE8, "BangbooBattlePreparePageControl.m_RoundText offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_BackButton) == 0xF0, "BangbooBattlePreparePageControl.m_BackButton offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_TopCheckButton) == 0xF8, "BangbooBattlePreparePageControl.m_TopCheckButton offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_EnemyCheckButton) == 0x100, "BangbooBattlePreparePageControl.m_EnemyCheckButton offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_StartButton) == 0x108, "BangbooBattlePreparePageControl.m_StartButton offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_SelectedFightBangbooList) == 0x110, "BangbooBattlePreparePageControl.m_SelectedFightBangbooList offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_SelectedTacticsBangbooList) == 0x118, "BangbooBattlePreparePageControl.m_SelectedTacticsBangbooList offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_PageZone) == 0x120, "BangbooBattlePreparePageControl.m_PageZone offset mismatch");
static_assert(offsetof(BangbooBattlePreparePageControl, m_DetailZone) == 0x128, "BangbooBattlePreparePageControl.m_DetailZone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
