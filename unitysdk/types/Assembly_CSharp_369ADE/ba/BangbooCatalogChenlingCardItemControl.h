#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BAF80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5B9D00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDCONTENT_OFFSET UNITYSDK_OFFSET(0xD5B9D70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDSTATE_OFFSET UNITYSDK_OFFSET(0xD5BA230)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDINTERACTION_OFFSET UNITYSDK_OFFSET(0xD5BA4C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BAD00)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogChenlingCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88245u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cardButton = 0x60u;
    static constexpr ::std::size_t kField_m_CardNavigation = 0x68u;
    static constexpr ::std::size_t kField__avatarImage = 0x70u;
    static constexpr ::std::size_t kField__nameText = 0x78u;
    static constexpr ::std::size_t kField_m_RedDotRoot = 0x80u;
    static constexpr ::std::size_t kField__lockState = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5BAF80u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5B9D00u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindContent = 0xD5B9D70u;
    static constexpr ::std::uintptr_t kRva_m_BindState = 0xD5BA230u;
    static constexpr ::std::uintptr_t kRva_m_BindInteraction = 0xD5BA4C0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5BAD00u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogChenlingCardItemControl_TypeDefinitionIndex = 88245u;
#pragma pack(push, 1)
class BangbooCatalogChenlingCardItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogChenlingCardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _cardButton; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_CardNavigation; // 0x68
    ::UnityEngine::UI::Image* _avatarImage; // 0x70
    ::RPG::Client::LocalizedText* _nameText; // 0x78
    ::UnityEngine::Transform* m_RedDotRoot; // 0x80
    ::RPG::Client::UIStateCtrl* _lockState; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5BAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5B9D00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindContent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindContent { static constexpr ::std::uintptr_t rva = 0xD5B9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindContent"; using Fn = Fn_m_BindContent; };
    ::System::Void m_BindContent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindState { static constexpr ::std::uintptr_t rva = 0xD5BA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindState"; using Fn = Fn_m_BindState; };
    ::System::Void m_BindState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindInteraction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindInteraction { static constexpr ::std::uintptr_t rva = 0xD5BA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindInteraction"; using Fn = Fn_m_BindInteraction; };
    ::System::Void m_BindInteraction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_BINDINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5BAD00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCHENLINGCARDITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogChenlingCardItemControl) == 0x90, "BangbooCatalogChenlingCardItemControl size mismatch");
static_assert(offsetof(BangbooCatalogChenlingCardItemControl, _cardButton) == 0x60, "BangbooCatalogChenlingCardItemControl._cardButton offset mismatch");
static_assert(offsetof(BangbooCatalogChenlingCardItemControl, m_CardNavigation) == 0x68, "BangbooCatalogChenlingCardItemControl.m_CardNavigation offset mismatch");
static_assert(offsetof(BangbooCatalogChenlingCardItemControl, _avatarImage) == 0x70, "BangbooCatalogChenlingCardItemControl._avatarImage offset mismatch");
static_assert(offsetof(BangbooCatalogChenlingCardItemControl, _nameText) == 0x78, "BangbooCatalogChenlingCardItemControl._nameText offset mismatch");
static_assert(offsetof(BangbooCatalogChenlingCardItemControl, m_RedDotRoot) == 0x80, "BangbooCatalogChenlingCardItemControl.m_RedDotRoot offset mismatch");
static_assert(offsetof(BangbooCatalogChenlingCardItemControl, _lockState) == 0x88, "BangbooCatalogChenlingCardItemControl._lockState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
