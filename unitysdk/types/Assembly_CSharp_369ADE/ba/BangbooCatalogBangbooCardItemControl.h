#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B8680)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5B63F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDCONTENT_OFFSET UNITYSDK_OFFSET(0xD5B6B60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDAVATARS_OFFSET UNITYSDK_OFFSET(0xD5B74C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDSTATES_OFFSET UNITYSDK_OFFSET(0xD5B6460)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDINTERACTION_OFFSET UNITYSDK_OFFSET(0xD5B7BC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5B8400)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogBangbooCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88243u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardButton = 0x60u;
    static constexpr ::std::size_t kField_m_CardNavigation = 0x68u;
    static constexpr ::std::size_t kField_m_AvatarImage = 0x70u;
    static constexpr ::std::size_t kField_m_ExtraAvatarImage = 0x78u;
    static constexpr ::std::size_t kField_m_SkillIconImage = 0x80u;
    static constexpr ::std::size_t kField_m_SpriteMaskSprite = 0x88u;
    static constexpr ::std::size_t kField_m_NameText = 0x90u;
    static constexpr ::std::size_t kField_m_PowerCostText = 0x98u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0xA0u;
    static constexpr ::std::size_t kField_m_PowerCostPanel = 0xA8u;
    static constexpr ::std::size_t kField_m_TagPanel = 0xB0u;
    static constexpr ::std::size_t kField_m_LockState = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5B8680u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5B63F0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindContent = 0xD5B6B60u;
    static constexpr ::std::uintptr_t kRva_m_BindAvatars = 0xD5B74C0u;
    static constexpr ::std::uintptr_t kRva_m_BindStates = 0xD5B6460u;
    static constexpr ::std::uintptr_t kRva_m_BindInteraction = 0xD5B7BC0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5B8400u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogBangbooCardItemControl_TypeDefinitionIndex = 88243u;
#pragma pack(push, 1)
class BangbooCatalogBangbooCardItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogBangbooCardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_CardButton; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_CardNavigation; // 0x68
    ::UnityEngine::UI::Image* m_AvatarImage; // 0x70
    ::UnityEngine::UI::Image* m_ExtraAvatarImage; // 0x78
    ::UnityEngine::UI::Image* m_SkillIconImage; // 0x80
    ::UnityEngine::UI::SmoothMask* m_SpriteMaskSprite; // 0x88
    ::RPG::Client::LocalizedText* m_NameText; // 0x90
    ::RPG::Client::LocalizedText* m_PowerCostText; // 0x98
    ::UnityEngine::Transform* m_RedDotRoot; // 0xA0
    ::UnityEngine::RectTransform* m_PowerCostPanel; // 0xA8
    ::UnityEngine::RectTransform* m_TagPanel; // 0xB0
    ::RPG::Client::UIStateCtrl* m_LockState; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5B8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5B63F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindContent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindContent { static constexpr ::std::uintptr_t rva = 0xD5B6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindContent"; using Fn = Fn_m_BindContent; };
    ::System::Void m_BindContent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindAvatars { static constexpr ::std::uintptr_t rva = 0xD5B74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindAvatars"; using Fn = Fn_m_BindAvatars; };
    ::System::Void m_BindAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindStates = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStates { static constexpr ::std::uintptr_t rva = 0xD5B6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStates"; using Fn = Fn_m_BindStates; };
    ::System::Void m_BindStates(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDSTATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindInteraction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindInteraction { static constexpr ::std::uintptr_t rva = 0xD5B7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindInteraction"; using Fn = Fn_m_BindInteraction; };
    ::System::Void m_BindInteraction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_BINDINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5B8400u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGBANGBOOCARDITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogBangbooCardItemControl) == 0xC0, "BangbooCatalogBangbooCardItemControl size mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_CardButton) == 0x60, "BangbooCatalogBangbooCardItemControl.m_CardButton offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_CardNavigation) == 0x68, "BangbooCatalogBangbooCardItemControl.m_CardNavigation offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_AvatarImage) == 0x70, "BangbooCatalogBangbooCardItemControl.m_AvatarImage offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_ExtraAvatarImage) == 0x78, "BangbooCatalogBangbooCardItemControl.m_ExtraAvatarImage offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_SkillIconImage) == 0x80, "BangbooCatalogBangbooCardItemControl.m_SkillIconImage offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_SpriteMaskSprite) == 0x88, "BangbooCatalogBangbooCardItemControl.m_SpriteMaskSprite offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_NameText) == 0x90, "BangbooCatalogBangbooCardItemControl.m_NameText offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_PowerCostText) == 0x98, "BangbooCatalogBangbooCardItemControl.m_PowerCostText offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_RedDotRoot) == 0xA0, "BangbooCatalogBangbooCardItemControl.m_RedDotRoot offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_PowerCostPanel) == 0xA8, "BangbooCatalogBangbooCardItemControl.m_PowerCostPanel offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_TagPanel) == 0xB0, "BangbooCatalogBangbooCardItemControl.m_TagPanel offset mismatch");
static_assert(offsetof(BangbooCatalogBangbooCardItemControl, m_LockState) == 0xB8, "BangbooCatalogBangbooCardItemControl.m_LockState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
