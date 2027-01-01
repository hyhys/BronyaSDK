#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C2A00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5C00F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDSTATE_OFFSET UNITYSDK_OFFSET(0xD5C0160)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDCONTENTS_OFFSET UNITYSDK_OFFSET(0xD5C0AC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_GETKEYMAPROOT_OFFSET UNITYSDK_OFFSET(0xD5C26F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDCOMBINATION_OFFSET UNITYSDK_OFFSET(0xD5C1FF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C2780)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogRightPanelComListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88257u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootState = 0x60u;
    static constexpr ::std::size_t kField_m_CombPanel = 0x68u;
    static constexpr ::std::size_t kField_m_DescriptionText = 0x70u;
    static constexpr ::std::size_t kField_m_AttributeList = 0x78u;
    static constexpr ::std::size_t kField_m_CoopPanel = 0x80u;
    static constexpr ::std::size_t kField_m_CooperationNotesList = 0x88u;
    static constexpr ::std::size_t kField_m_MessagePanel = 0x90u;
    static constexpr ::std::size_t kField_m_StoryFinishTalkLockedPanel = 0x98u;
    static constexpr ::std::size_t kField_m_StoryFinishNotesList = 0xA0u;
    static constexpr ::std::size_t kField_m_StarTabView = 0xA8u;
    static constexpr ::std::size_t kField_m_PreviousStarButton = 0xB0u;
    static constexpr ::std::size_t kField_m_NextStarButton = 0xB8u;
    static constexpr ::std::size_t kField_m_CombinationInputLeft = 0xC0u;
    static constexpr ::std::size_t kField_m_CombinationInputRight = 0xC8u;
    static constexpr ::std::size_t kField_m_CombinationResult = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5C2A00u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5C00F0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindState = 0xD5C0160u;
    static constexpr ::std::uintptr_t kRva_m_BindContents = 0xD5C0AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetKeyMapRoot = 0xD5C26F0u;
    static constexpr ::std::uintptr_t kRva_m_BindCombination = 0xD5C1FF0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5C2780u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogRightPanelComListControl_TypeDefinitionIndex = 88257u;
#pragma pack(push, 1)
class BangbooCatalogRightPanelComListControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogRightPanelComListControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* m_RootState; // 0x60
    ::UnityEngine::RectTransform* m_CombPanel; // 0x68
    ::RPG::Client::LocalizedText* m_DescriptionText; // 0x70
    ::RPG::Client::ListView* m_AttributeList; // 0x78
    ::UnityEngine::RectTransform* m_CoopPanel; // 0x80
    ::RPG::Client::ListView* m_CooperationNotesList; // 0x88
    ::UnityEngine::RectTransform* m_MessagePanel; // 0x90
    ::UnityEngine::RectTransform* m_StoryFinishTalkLockedPanel; // 0x98
    ::RPG::Client::ListView* m_StoryFinishNotesList; // 0xA0
    ::RPG::Client::TabView* m_StarTabView; // 0xA8
    ::RPG::Client::AnimatorButton* m_PreviousStarButton; // 0xB0
    ::RPG::Client::AnimatorButton* m_NextStarButton; // 0xB8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* m_CombinationInputLeft; // 0xC0
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* m_CombinationInputRight; // 0xC8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* m_CombinationResult; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5C2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5C00F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindState { static constexpr ::std::uintptr_t rva = 0xD5C0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindState"; using Fn = Fn_m_BindState; };
    ::System::Void m_BindState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindContents = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindContents { static constexpr ::std::uintptr_t rva = 0xD5C0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindContents"; using Fn = Fn_m_BindContents; };
    ::System::Void m_BindContents(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDCONTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetKeyMapRoot = ::UnityEngine::Transform* (*)(::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_m_GetKeyMapRoot { static constexpr ::std::uintptr_t rva = 0xD5C26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetKeyMapRoot"; using Fn = Fn_m_GetKeyMapRoot; };
    static ::UnityEngine::Transform* m_GetKeyMapRoot(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_GETKEYMAPROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_GETKEYMAPROOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BindCombination = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCombination { static constexpr ::std::uintptr_t rva = 0xD5C1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCombination"; using Fn = Fn_m_BindCombination; };
    ::System::Void m_BindCombination(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDCOMBINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_BINDCOMBINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5C2780u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGRIGHTPANELCOMLISTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogRightPanelComListControl) == 0xD8, "BangbooCatalogRightPanelComListControl size mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_RootState) == 0x60, "BangbooCatalogRightPanelComListControl.m_RootState offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_CombPanel) == 0x68, "BangbooCatalogRightPanelComListControl.m_CombPanel offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_DescriptionText) == 0x70, "BangbooCatalogRightPanelComListControl.m_DescriptionText offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_AttributeList) == 0x78, "BangbooCatalogRightPanelComListControl.m_AttributeList offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_CoopPanel) == 0x80, "BangbooCatalogRightPanelComListControl.m_CoopPanel offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_CooperationNotesList) == 0x88, "BangbooCatalogRightPanelComListControl.m_CooperationNotesList offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_MessagePanel) == 0x90, "BangbooCatalogRightPanelComListControl.m_MessagePanel offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_StoryFinishTalkLockedPanel) == 0x98, "BangbooCatalogRightPanelComListControl.m_StoryFinishTalkLockedPanel offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_StoryFinishNotesList) == 0xA0, "BangbooCatalogRightPanelComListControl.m_StoryFinishNotesList offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_StarTabView) == 0xA8, "BangbooCatalogRightPanelComListControl.m_StarTabView offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_PreviousStarButton) == 0xB0, "BangbooCatalogRightPanelComListControl.m_PreviousStarButton offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_NextStarButton) == 0xB8, "BangbooCatalogRightPanelComListControl.m_NextStarButton offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_CombinationInputLeft) == 0xC0, "BangbooCatalogRightPanelComListControl.m_CombinationInputLeft offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_CombinationInputRight) == 0xC8, "BangbooCatalogRightPanelComListControl.m_CombinationInputRight offset mismatch");
static_assert(offsetof(BangbooCatalogRightPanelComListControl, m_CombinationResult) == 0xD0, "BangbooCatalogRightPanelComListControl.m_CombinationResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
