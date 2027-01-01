#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD582460)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD57F880)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDCARDCONTENT_OFFSET UNITYSDK_OFFSET(0xD57F900)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDAVAILABILITY_OFFSET UNITYSDK_OFFSET(0xD580260)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xD580C20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDDRAG_OFFSET UNITYSDK_OFFSET(0xD5810E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xD581720)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD581AB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_POPULATING_B_24_6_OFFSET UNITYSDK_OFFSET(0xD5824A0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88184u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cardButton = 0x60u;
    static constexpr ::std::size_t kField__cardCanvasGroup = 0x68u;
    static constexpr ::std::size_t kField__imgAvatar = 0x70u;
    static constexpr ::std::size_t kField__skillRoot = 0x78u;
    static constexpr ::std::size_t kField__imgSkillIcon = 0x80u;
    static constexpr ::std::size_t kField__powerCostText = 0x88u;
    static constexpr ::std::size_t kField__dragSource = 0x90u;
    static constexpr ::std::size_t kField__powerState = 0x98u;
    static constexpr ::std::size_t kField__cdState = 0xA0u;
    static constexpr ::std::size_t kField__darkCover = 0xA8u;
    static constexpr ::std::size_t kField__cdFill = 0xB0u;
    static constexpr ::std::size_t kField__cdTimeText = 0xB8u;
    static constexpr ::std::size_t kField__animation = 0xC0u;
    static constexpr ::std::size_t kField_m_BuffState = 0xC8u;
    static constexpr ::std::size_t kField_m_BuffAnimation = 0xD0u;
    static constexpr ::std::size_t kField__gamepadDetailButton = 0xD8u;
    static constexpr ::std::size_t kField__cardAnimationTrigger = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD582460u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD57F880u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindCardContent = 0xD57F900u;
    static constexpr ::std::uintptr_t kRva_m_BindAvailability = 0xD580260u;
    static constexpr ::std::uintptr_t kRva_m_BindCoolDown = 0xD580C20u;
    static constexpr ::std::uintptr_t kRva_m_BindDrag = 0xD5810E0u;
    static constexpr ::std::uintptr_t kRva_m_BindTutorial = 0xD581720u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD581AB0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_24_6 = 0xD5824A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleCardItemControl_TypeDefinitionIndex = 88184u;
#pragma pack(push, 1)
class BangbooBattleCardItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleCardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _cardButton; // 0x60
    ::UnityEngine::CanvasGroup* _cardCanvasGroup; // 0x68
    ::UnityEngine::UI::Image* _imgAvatar; // 0x70
    ::UnityEngine::Transform* _skillRoot; // 0x78
    ::UnityEngine::UI::Image* _imgSkillIcon; // 0x80
    ::RPG::Client::LocalizedText* _powerCostText; // 0x88
    ::RPG::Client::UIDragSource* _dragSource; // 0x90
    ::RPG::Client::UIStateCtrl* _powerState; // 0x98
    ::RPG::Client::UIStateCtrl* _cdState; // 0xA0
    ::UnityEngine::CanvasGroup* _darkCover; // 0xA8
    ::RPG::Client::UIProceduralShape* _cdFill; // 0xB0
    ::RPG::Client::LocalizedText* _cdTimeText; // 0xB8
    ::UnityEngine::Animation* _animation; // 0xC0
    ::RPG::Client::UIStateCtrl* m_BuffState; // 0xC8
    ::UnityEngine::Animation* m_BuffAnimation; // 0xD0
    ::RPG::Client::AnimatorButton* _gamepadDetailButton; // 0xD8
    ::RPG::Client::MonoAnimationTrigger* _cardAnimationTrigger; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD582460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD57F880u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindCardContent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCardContent { static constexpr ::std::uintptr_t rva = 0xD57F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCardContent"; using Fn = Fn_m_BindCardContent; };
    ::System::Void m_BindCardContent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDCARDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDCARDCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindAvailability = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindAvailability { static constexpr ::std::uintptr_t rva = 0xD580260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindAvailability"; using Fn = Fn_m_BindAvailability; };
    ::System::Void m_BindAvailability(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDAVAILABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDAVAILABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCoolDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCoolDown { static constexpr ::std::uintptr_t rva = 0xD580C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCoolDown"; using Fn = Fn_m_BindCoolDown; };
    ::System::Void m_BindCoolDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDCOOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDCOOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindDrag { static constexpr ::std::uintptr_t rva = 0xD5810E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindDrag"; using Fn = Fn_m_BindDrag; };
    ::System::Void m_BindDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTutorial = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTutorial { static constexpr ::std::uintptr_t rva = 0xD581720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTutorial"; using Fn = Fn_m_BindTutorial; };
    ::System::Void m_BindTutorial(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_BINDTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD581AB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_24_6 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_24_6 { static constexpr ::std::uintptr_t rva = 0xD5824A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__24_6"; using Fn = Fn_u_u_Populating_b_u_24_6; };
    ::System::Void u_u_Populating_b_u_24_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_POPULATING_B_24_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECARDITEMCONTROL_POPULATING_B_24_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleCardItemControl) == 0xE8, "BangbooBattleCardItemControl size mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _cardButton) == 0x60, "BangbooBattleCardItemControl._cardButton offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _cardCanvasGroup) == 0x68, "BangbooBattleCardItemControl._cardCanvasGroup offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _imgAvatar) == 0x70, "BangbooBattleCardItemControl._imgAvatar offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _skillRoot) == 0x78, "BangbooBattleCardItemControl._skillRoot offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _imgSkillIcon) == 0x80, "BangbooBattleCardItemControl._imgSkillIcon offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _powerCostText) == 0x88, "BangbooBattleCardItemControl._powerCostText offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _dragSource) == 0x90, "BangbooBattleCardItemControl._dragSource offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _powerState) == 0x98, "BangbooBattleCardItemControl._powerState offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _cdState) == 0xA0, "BangbooBattleCardItemControl._cdState offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _darkCover) == 0xA8, "BangbooBattleCardItemControl._darkCover offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _cdFill) == 0xB0, "BangbooBattleCardItemControl._cdFill offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _cdTimeText) == 0xB8, "BangbooBattleCardItemControl._cdTimeText offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _animation) == 0xC0, "BangbooBattleCardItemControl._animation offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, m_BuffState) == 0xC8, "BangbooBattleCardItemControl.m_BuffState offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, m_BuffAnimation) == 0xD0, "BangbooBattleCardItemControl.m_BuffAnimation offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _gamepadDetailButton) == 0xD8, "BangbooBattleCardItemControl._gamepadDetailButton offset mismatch");
static_assert(offsetof(BangbooBattleCardItemControl, _cardAnimationTrigger) == 0xE0, "BangbooBattleCardItemControl._cardAnimationTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
