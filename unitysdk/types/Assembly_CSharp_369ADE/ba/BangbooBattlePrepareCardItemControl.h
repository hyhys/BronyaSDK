#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5A3180)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD59FF10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDCARDCONTENT_OFFSET UNITYSDK_OFFSET(0xD59FF90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDPREPARETAGS_OFFSET UNITYSDK_OFFSET(0xD5A1370)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDREMOVE_OFFSET UNITYSDK_OFFSET(0xD5A21C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDDRAG_OFFSET UNITYSDK_OFFSET(0xD5A2620)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xD5A29D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5A2C50)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePrepareCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88216u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cardButton = 0x60u;
    static constexpr ::std::size_t kField__imgAvatar = 0x68u;
    static constexpr ::std::size_t kField__skillRoot = 0x70u;
    static constexpr ::std::size_t kField__imgSkillIcon = 0x78u;
    static constexpr ::std::size_t kField__powerCostText = 0x80u;
    static constexpr ::std::size_t kField__recommendTag = 0x88u;
    static constexpr ::std::size_t kField__storyTrialTag = 0x90u;
    static constexpr ::std::size_t kField__storyTrialTagText = 0x98u;
    static constexpr ::std::size_t kField__blockTag = 0xA0u;
    static constexpr ::std::size_t kField__inTeamTag = 0xA8u;
    static constexpr ::std::size_t kField__combineHint = 0xB0u;
    static constexpr ::std::size_t kField__combineHintAnimation = 0xB8u;
    static constexpr ::std::size_t kField__removeButton = 0xC0u;
    static constexpr ::std::size_t kField__emptyState = 0xC8u;
    static constexpr ::std::size_t kField__dragSource = 0xD0u;
    static constexpr ::std::size_t kField__gamepadDetail = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5A3180u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD59FF10u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindCardContent = 0xD59FF90u;
    static constexpr ::std::uintptr_t kRva_m_BindPrepareTags = 0xD5A1370u;
    static constexpr ::std::uintptr_t kRva_m_BindRemove = 0xD5A21C0u;
    static constexpr ::std::uintptr_t kRva_m_BindDrag = 0xD5A2620u;
    static constexpr ::std::uintptr_t kRva_m_BindTutorial = 0xD5A29D0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5A2C50u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePrepareCardItemControl_TypeDefinitionIndex = 88216u;
#pragma pack(push, 1)
class BangbooBattlePrepareCardItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareCardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _cardButton; // 0x60
    ::UnityEngine::UI::Image* _imgAvatar; // 0x68
    ::UnityEngine::Transform* _skillRoot; // 0x70
    ::UnityEngine::UI::Image* _imgSkillIcon; // 0x78
    ::RPG::Client::LocalizedText* _powerCostText; // 0x80
    ::UnityEngine::Transform* _recommendTag; // 0x88
    ::UnityEngine::Transform* _storyTrialTag; // 0x90
    ::RPG::Client::LocalizedText* _storyTrialTagText; // 0x98
    ::UnityEngine::Transform* _blockTag; // 0xA0
    ::UnityEngine::Transform* _inTeamTag; // 0xA8
    ::UnityEngine::Transform* _combineHint; // 0xB0
    ::UnityEngine::Animation* _combineHintAnimation; // 0xB8
    ::RPG::Client::AnimatorButton* _removeButton; // 0xC0
    ::RPG::Client::UIStateCtrl* _emptyState; // 0xC8
    ::RPG::Client::UIDragSource* _dragSource; // 0xD0
    ::RPG::Client::AnimatorButton* _gamepadDetail; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5A3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD59FF10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindCardContent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCardContent { static constexpr ::std::uintptr_t rva = 0xD59FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCardContent"; using Fn = Fn_m_BindCardContent; };
    ::System::Void m_BindCardContent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDCARDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDCARDCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPrepareTags = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPrepareTags { static constexpr ::std::uintptr_t rva = 0xD5A1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPrepareTags"; using Fn = Fn_m_BindPrepareTags; };
    ::System::Void m_BindPrepareTags(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDPREPARETAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDPREPARETAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindRemove { static constexpr ::std::uintptr_t rva = 0xD5A21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRemove"; using Fn = Fn_m_BindRemove; };
    ::System::Void m_BindRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindDrag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindDrag { static constexpr ::std::uintptr_t rva = 0xD5A2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindDrag"; using Fn = Fn_m_BindDrag; };
    ::System::Void m_BindDrag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTutorial = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTutorial { static constexpr ::std::uintptr_t rva = 0xD5A29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTutorial"; using Fn = Fn_m_BindTutorial; };
    ::System::Void m_BindTutorial(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_BINDTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5A2C50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARECARDITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePrepareCardItemControl) == 0xE0, "BangbooBattlePrepareCardItemControl size mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _cardButton) == 0x60, "BangbooBattlePrepareCardItemControl._cardButton offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _imgAvatar) == 0x68, "BangbooBattlePrepareCardItemControl._imgAvatar offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _skillRoot) == 0x70, "BangbooBattlePrepareCardItemControl._skillRoot offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _imgSkillIcon) == 0x78, "BangbooBattlePrepareCardItemControl._imgSkillIcon offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _powerCostText) == 0x80, "BangbooBattlePrepareCardItemControl._powerCostText offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _recommendTag) == 0x88, "BangbooBattlePrepareCardItemControl._recommendTag offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _storyTrialTag) == 0x90, "BangbooBattlePrepareCardItemControl._storyTrialTag offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _storyTrialTagText) == 0x98, "BangbooBattlePrepareCardItemControl._storyTrialTagText offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _blockTag) == 0xA0, "BangbooBattlePrepareCardItemControl._blockTag offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _inTeamTag) == 0xA8, "BangbooBattlePrepareCardItemControl._inTeamTag offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _combineHint) == 0xB0, "BangbooBattlePrepareCardItemControl._combineHint offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _combineHintAnimation) == 0xB8, "BangbooBattlePrepareCardItemControl._combineHintAnimation offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _removeButton) == 0xC0, "BangbooBattlePrepareCardItemControl._removeButton offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _emptyState) == 0xC8, "BangbooBattlePrepareCardItemControl._emptyState offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _dragSource) == 0xD0, "BangbooBattlePrepareCardItemControl._dragSource offset mismatch");
static_assert(offsetof(BangbooBattlePrepareCardItemControl, _gamepadDetail) == 0xD8, "BangbooBattlePrepareCardItemControl._gamepadDetail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
