#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD59B340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5944E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDTOPBAR_OFFSET UNITYSDK_OFFSET(0xD594580)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDSECTIONS_OFFSET UNITYSDK_OFFSET(0xD5952C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDREMOVEBUTTON_OFFSET UNITYSDK_OFFSET(0xD596110)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDLISTS_OFFSET UNITYSDK_OFFSET(0xD596570)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDENEMYHINTS_OFFSET UNITYSDK_OFFSET(0xD596EF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDDETAILCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xD597AF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDDRAG_OFFSET UNITYSDK_OFFSET(0xD597F70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDGAMEPAD_OFFSET UNITYSDK_OFFSET(0xD598C90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD599AE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_OFFSET UNITYSDK_OFFSET(0xD59ACC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD59A980)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_ISBACKFORDRAG_OFFSET UNITYSDK_OFFSET(0xD59AF90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_ISBACKFORIDLE_OFFSET UNITYSDK_OFFSET(0xD59B010)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_RANDOMPOWERFLYMID_OFFSET UNITYSDK_OFFSET(0xD59B0B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_0_OFFSET UNITYSDK_OFFSET(0xD59B3C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_1_OFFSET UNITYSDK_OFFSET(0xD59B4E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_3_OFFSET UNITYSDK_OFFSET(0xD59B850)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_0_OFFSET UNITYSDK_OFFSET(0xD59B970)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_1_OFFSET UNITYSDK_OFFSET(0xD59BA90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_2_OFFSET UNITYSDK_OFFSET(0xD59BBB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_3_OFFSET UNITYSDK_OFFSET(0xD59BBD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_4_OFFSET UNITYSDK_OFFSET(0xD59BD00)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88209u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__btnBack = 0x60u;
    static constexpr ::std::size_t kField__btnCheck = 0x68u;
    static constexpr ::std::size_t kField__btnSkip = 0x70u;
    static constexpr ::std::size_t kField__progress = 0x78u;
    static constexpr ::std::size_t kField__battleField = 0x80u;
    static constexpr ::std::size_t kField_m_EffectHints = 0x88u;
    static constexpr ::std::size_t kField__detail = 0x90u;
    static constexpr ::std::size_t kField__detailClickOutside = 0x98u;
    static constexpr ::std::size_t kField__subDetailIgnoreRect = 0xA0u;
    static constexpr ::std::size_t kField__power = 0xA8u;
    static constexpr ::std::size_t kField__cutinPanel = 0xB0u;
    static constexpr ::std::size_t kField__btnRemove = 0xB8u;
    static constexpr ::std::size_t kField__combine = 0xC0u;
    static constexpr ::std::size_t kField__combineAnimationTrigger = 0xC8u;
    static constexpr ::std::size_t kField__combineCardList = 0xD0u;
    static constexpr ::std::size_t kField_m_Animation = 0xD8u;
    static constexpr ::std::size_t kField__fightCardList = 0xE0u;
    static constexpr ::std::size_t kField__tacticsCardList = 0xE8u;
    static constexpr ::std::size_t kField__enemyHint1 = 0xF0u;
    static constexpr ::std::size_t kField__enemyHint2 = 0xF8u;
    static constexpr ::std::size_t kField__enemyHint3 = 0x100u;
    static constexpr ::std::size_t kField__enemyHint4 = 0x108u;
    static constexpr ::std::size_t kField__enemyHint5 = 0x110u;
    static constexpr ::std::size_t kField__dragScope = 0x118u;
    static constexpr ::std::size_t kField__dragGhost = 0x120u;
    static constexpr ::std::size_t kField__dragGhostGroup = 0x128u;
    static constexpr ::std::size_t kField__dragUIRegion = 0x130u;
    static constexpr ::std::size_t kField__gamepad = 0x138u;
    static constexpr ::std::size_t kField__detailZone = 0x140u;
    static constexpr ::std::size_t kField__detailCombineZone = 0x148u;
    static constexpr ::std::size_t kField__fightCardArea = 0x150u;
    static constexpr ::std::size_t kField__tacticsCardArea = 0x158u;
    static constexpr ::std::size_t kField__combineCardArea = 0x160u;
    static constexpr ::std::size_t kField__powerFlyMidOffsetRange = 0x168u;
    static constexpr ::std::size_t kField_m_EntranceAnimEndCount = 0x170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD59B340u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5944E0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindTopBar = 0xD594580u;
    static constexpr ::std::uintptr_t kRva_m_BindSections = 0xD5952C0u;
    static constexpr ::std::uintptr_t kRva_m_BindRemoveButton = 0xD596110u;
    static constexpr ::std::uintptr_t kRva_m_BindLists = 0xD596570u;
    static constexpr ::std::uintptr_t kRva_m_BindEnemyHints = 0xD596EF0u;
    static constexpr ::std::uintptr_t kRva_m_BindDetailClickOutside = 0xD597AF0u;
    static constexpr ::std::uintptr_t kRva_m_BindDrag = 0xD597F70u;
    static constexpr ::std::uintptr_t kRva_m_BindGamepad = 0xD598C90u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD599AE0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_PopulateFadeIn = 0xD59ACC0u;
    static constexpr ::std::uintptr_t kRva_m_PopulateBackPressed = 0xD59A980u;
    static constexpr ::std::uintptr_t kRva_m_IsBackForDrag = 0xD59AF90u;
    static constexpr ::std::uintptr_t kRva_m_IsBackForIdle = 0xD59B010u;
    static constexpr ::std::uintptr_t kRva_m_RandomPowerFlyMid = 0xD59B0B0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateFadeIn_b_u_53_0 = 0xD59B3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateFadeIn_b_u_53_1 = 0xD59B4E0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateFadeIn_b_u_53_3 = 0xD59B850u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_54_0 = 0xD59B970u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_54_1 = 0xD59BA90u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_54_2 = 0xD59BBB0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_54_3 = 0xD59BBD0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_54_4 = 0xD59BD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePageControl_TypeDefinitionIndex = 88209u;
#pragma pack(push, 1)
class BangbooBattlePageControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattlePageControl__u_u_c;
    using u_u_c_u_DisplayClass52_0 = ::RPG::Client::ActivityBangboo::View::BangbooBattlePageControl__u_u_c_u_DisplayClass52_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _btnBack; // 0x60
    ::RPG::Client::AnimatorButton* _btnCheck; // 0x68
    ::RPG::Client::AnimatorButton* _btnSkip; // 0x70
    ::RPG::Client::ActivityBangboo::View::BangbooBattleProgressControl* _progress; // 0x78
    ::RPG::Client::ActivityBangboo::View::BangbooBattleFieldControl* _battleField; // 0x80
    ::RPG::Client::ListView* m_EffectHints; // 0x88
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl* _detail; // 0x90
    ::RPG::Client::MonoClickOutsideDetect* _detailClickOutside; // 0x98
    ::UnityEngine::RectTransform* _subDetailIgnoreRect; // 0xA0
    ::RPG::Client::ActivityBangboo::View::BangbooBattlePowerControl* _power; // 0xA8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleCutinDialogControl* _cutinPanel; // 0xB0
    ::RPG::Client::AnimatorButton* _btnRemove; // 0xB8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleCombineControl* _combine; // 0xC0
    ::RPG::Client::MonoAnimationTrigger* _combineAnimationTrigger; // 0xC8
    ::RPG::Client::HorizontalAppendList* _combineCardList; // 0xD0
    ::UnityEngine::Animation* m_Animation; // 0xD8
    ::RPG::Client::ListView* _fightCardList; // 0xE0
    ::RPG::Client::ListView* _tacticsCardList; // 0xE8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint1; // 0xF0
    ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint2; // 0xF8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint3; // 0x100
    ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint4; // 0x108
    ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyHintControl* _enemyHint5; // 0x110
    ::RPG::Client::UIDragScope* _dragScope; // 0x118
    ::RPG::Client::UIDragGhost* _dragGhost; // 0x120
    ::UnityEngine::CanvasGroup* _dragGhostGroup; // 0x128
    ::RPG::Client::UIDragRegion* _dragUIRegion; // 0x130
    ::RPG::Client::ActivityBangboo::View::BangbooBattleGamepadControl* _gamepad; // 0x138
    ::RPG::UINavigation::UINavigationZone* _detailZone; // 0x140
    ::RPG::UINavigation::UINavigationZone* _detailCombineZone; // 0x148
    ::RPG::UINavigation::UINavigationArea* _fightCardArea; // 0x150
    ::RPG::UINavigation::UINavigationArea* _tacticsCardArea; // 0x158
    ::RPG::UINavigation::UINavigationArea* _combineCardArea; // 0x160
    ::UnityEngine::Vector2 _powerFlyMidOffsetRange; // 0x168
    ::Il2CppObject* m_EntranceAnimEndCount; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD59B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5944E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindTopBar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTopBar { static constexpr ::std::uintptr_t rva = 0xD594580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTopBar"; using Fn = Fn_m_BindTopBar; };
    ::System::Void m_BindTopBar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDTOPBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDTOPBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSections = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSections { static constexpr ::std::uintptr_t rva = 0xD5952C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSections"; using Fn = Fn_m_BindSections; };
    ::System::Void m_BindSections(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRemoveButton = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRemoveButton { static constexpr ::std::uintptr_t rva = 0xD596110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRemoveButton"; using Fn = Fn_m_BindRemoveButton; };
    ::System::Void m_BindRemoveButton(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDREMOVEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDREMOVEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindLists = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindLists { static constexpr ::std::uintptr_t rva = 0xD596570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLists"; using Fn = Fn_m_BindLists; };
    ::System::Void m_BindLists(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDLISTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEnemyHints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindEnemyHints { static constexpr ::std::uintptr_t rva = 0xD596EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindEnemyHints"; using Fn = Fn_m_BindEnemyHints; };
    ::System::Void m_BindEnemyHints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDENEMYHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDENEMYHINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindDetailClickOutside = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindDetailClickOutside { static constexpr ::std::uintptr_t rva = 0xD597AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindDetailClickOutside"; using Fn = Fn_m_BindDetailClickOutside; };
    ::System::Void m_BindDetailClickOutside(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDDETAILCLICKOUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDDETAILCLICKOUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindDrag { static constexpr ::std::uintptr_t rva = 0xD597F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindDrag"; using Fn = Fn_m_BindDrag; };
    ::System::Void m_BindDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindGamepad = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindGamepad { static constexpr ::std::uintptr_t rva = 0xD598C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindGamepad"; using Fn = Fn_m_BindGamepad; };
    ::System::Void m_BindGamepad(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_BINDGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD599AE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_PopulateFadeIn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PopulateFadeIn { static constexpr ::std::uintptr_t rva = 0xD59ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateFadeIn"; using Fn = Fn_m_PopulateFadeIn; };
    ::System::Void m_PopulateFadeIn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PopulateBackPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PopulateBackPressed { static constexpr ::std::uintptr_t rva = 0xD59A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateBackPressed"; using Fn = Fn_m_PopulateBackPressed; };
    ::System::Void m_PopulateBackPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsBackForDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBackForDrag { static constexpr ::std::uintptr_t rva = 0xD59AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBackForDrag"; using Fn = Fn_m_IsBackForDrag; };
    ::System::Boolean m_IsBackForDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_ISBACKFORDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_ISBACKFORDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBackForIdle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBackForIdle { static constexpr ::std::uintptr_t rva = 0xD59B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBackForIdle"; using Fn = Fn_m_IsBackForIdle; };
    ::System::Boolean m_IsBackForIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_ISBACKFORIDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_ISBACKFORIDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RandomPowerFlyMid = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_RandomPowerFlyMid { static constexpr ::std::uintptr_t rva = 0xD59B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomPowerFlyMid"; using Fn = Fn_m_RandomPowerFlyMid; };
    ::UnityEngine::Vector3 m_RandomPowerFlyMid(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_RANDOMPOWERFLYMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_RANDOMPOWERFLYMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateFadeIn_b_u_53_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateFadeIn_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xD59B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateFadeIn>b__53_0"; using Fn = Fn_u_u_PopulateFadeIn_b_u_53_0; };
    ::System::Void u_u_PopulateFadeIn_b_u_53_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateFadeIn_b_u_53_1 = ::Il2CppObject* (*)(void*, ::NGDLNCKGMHB*, const ::MethodInfo*);
    struct Hook_u_u_PopulateFadeIn_b_u_53_1 { static constexpr ::std::uintptr_t rva = 0xD59B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateFadeIn>b__53_1"; using Fn = Fn_u_u_PopulateFadeIn_b_u_53_1; };
    ::Il2CppObject* u_u_PopulateFadeIn_b_u_53_1(::NGDLNCKGMHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NGDLNCKGMHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateFadeIn_b_u_53_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateFadeIn_b_u_53_3 { static constexpr ::std::uintptr_t rva = 0xD59B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateFadeIn>b__53_3"; using Fn = Fn_u_u_PopulateFadeIn_b_u_53_3; };
    ::System::Void u_u_PopulateFadeIn_b_u_53_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEFADEIN_B_53_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_54_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xD59B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__54_0"; using Fn = Fn_u_u_PopulateBackPressed_b_u_54_0; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_54_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_54_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_54_1 { static constexpr ::std::uintptr_t rva = 0xD59BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__54_1"; using Fn = Fn_u_u_PopulateBackPressed_b_u_54_1; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_54_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_54_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_54_2 { static constexpr ::std::uintptr_t rva = 0xD59BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__54_2"; using Fn = Fn_u_u_PopulateBackPressed_b_u_54_2; };
    ::System::Void u_u_PopulateBackPressed_b_u_54_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_54_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_54_3 { static constexpr ::std::uintptr_t rva = 0xD59BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__54_3"; using Fn = Fn_u_u_PopulateBackPressed_b_u_54_3; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_54_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_54_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_54_4 { static constexpr ::std::uintptr_t rva = 0xD59BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__54_4"; using Fn = Fn_u_u_PopulateBackPressed_b_u_54_4; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_54_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGECONTROL_POPULATEBACKPRESSED_B_54_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePageControl) == 0x178, "BangbooBattlePageControl size mismatch");
static_assert(offsetof(BangbooBattlePageControl, _btnBack) == 0x60, "BangbooBattlePageControl._btnBack offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _btnCheck) == 0x68, "BangbooBattlePageControl._btnCheck offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _btnSkip) == 0x70, "BangbooBattlePageControl._btnSkip offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _progress) == 0x78, "BangbooBattlePageControl._progress offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _battleField) == 0x80, "BangbooBattlePageControl._battleField offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, m_EffectHints) == 0x88, "BangbooBattlePageControl.m_EffectHints offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _detail) == 0x90, "BangbooBattlePageControl._detail offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _detailClickOutside) == 0x98, "BangbooBattlePageControl._detailClickOutside offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _subDetailIgnoreRect) == 0xA0, "BangbooBattlePageControl._subDetailIgnoreRect offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _power) == 0xA8, "BangbooBattlePageControl._power offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _cutinPanel) == 0xB0, "BangbooBattlePageControl._cutinPanel offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _btnRemove) == 0xB8, "BangbooBattlePageControl._btnRemove offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _combine) == 0xC0, "BangbooBattlePageControl._combine offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _combineAnimationTrigger) == 0xC8, "BangbooBattlePageControl._combineAnimationTrigger offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _combineCardList) == 0xD0, "BangbooBattlePageControl._combineCardList offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, m_Animation) == 0xD8, "BangbooBattlePageControl.m_Animation offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _fightCardList) == 0xE0, "BangbooBattlePageControl._fightCardList offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _tacticsCardList) == 0xE8, "BangbooBattlePageControl._tacticsCardList offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _enemyHint1) == 0xF0, "BangbooBattlePageControl._enemyHint1 offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _enemyHint2) == 0xF8, "BangbooBattlePageControl._enemyHint2 offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _enemyHint3) == 0x100, "BangbooBattlePageControl._enemyHint3 offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _enemyHint4) == 0x108, "BangbooBattlePageControl._enemyHint4 offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _enemyHint5) == 0x110, "BangbooBattlePageControl._enemyHint5 offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _dragScope) == 0x118, "BangbooBattlePageControl._dragScope offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _dragGhost) == 0x120, "BangbooBattlePageControl._dragGhost offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _dragGhostGroup) == 0x128, "BangbooBattlePageControl._dragGhostGroup offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _dragUIRegion) == 0x130, "BangbooBattlePageControl._dragUIRegion offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _gamepad) == 0x138, "BangbooBattlePageControl._gamepad offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _detailZone) == 0x140, "BangbooBattlePageControl._detailZone offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _detailCombineZone) == 0x148, "BangbooBattlePageControl._detailCombineZone offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _fightCardArea) == 0x150, "BangbooBattlePageControl._fightCardArea offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _tacticsCardArea) == 0x158, "BangbooBattlePageControl._tacticsCardArea offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _combineCardArea) == 0x160, "BangbooBattlePageControl._combineCardArea offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, _powerFlyMidOffsetRange) == 0x168, "BangbooBattlePageControl._powerFlyMidOffsetRange offset mismatch");
static_assert(offsetof(BangbooBattlePageControl, m_EntranceAnimEndCount) == 0x170, "BangbooBattlePageControl.m_EntranceAnimEndCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
