#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC7180)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEDC6860)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEDC6BE0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEDC6D60)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_AFGNDHDEMMN_OFFSET UNITYSDK_OFFSET(0xEDC6DC0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_PCAAKDNPIOD_OFFSET UNITYSDK_OFFSET(0xEDC69E0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_FOCUSORCLICKBUTTON_OFFSET UNITYSDK_OFFSET(0xEDC6EE0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DOGPNOCCNHP_OFFSET UNITYSDK_OFFSET(0xEDC6E00)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DDCCGJFLHEM_OFFSET UNITYSDK_OFFSET(0xEDC7040)

namespace RPG::Client {
namespace offsets {
struct NavigationEntryShortcut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75911u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetArea = 0x18u;
    static constexpr ::std::size_t kField_m_ShortcutButton = 0x20u;
    static constexpr ::std::size_t kField_ILKFBKALEHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC7180u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEDC6860u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEDC6BE0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEDC6D60u;
    static constexpr ::std::uintptr_t kRva_AFGNDHDEMMN = 0xEDC6DC0u;
    static constexpr ::std::uintptr_t kRva_PCAAKDNPIOD = 0xEDC69E0u;
    static constexpr ::std::uintptr_t kRva_FocusOrClickButton = 0xEDC6EE0u;
    static constexpr ::std::uintptr_t kRva_DOGPNOCCNHP = 0xEDC6E00u;
    static constexpr ::std::uintptr_t kRva_DDCCGJFLHEM = 0xEDC7040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavigationEntryShortcut_TypeDefinitionIndex = 75911u;
#pragma pack(push, 1)
class NavigationEntryShortcut : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::UINavigation::UINavigationArea* m_TargetArea; // 0x18
    ::RPG::Client::AnimatorButton* m_ShortcutButton; // 0x20
    ::System::Boolean ILKFBKALEHA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEDC6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEDC6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEDC6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGNDHDEMMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFGNDHDEMMN { static constexpr ::std::uintptr_t rva = 0xEDC6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGNDHDEMMN"; using Fn = Fn_AFGNDHDEMMN; };
    ::System::Void AFGNDHDEMMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_AFGNDHDEMMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_AFGNDHDEMMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCAAKDNPIOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCAAKDNPIOD { static constexpr ::std::uintptr_t rva = 0xEDC69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAAKDNPIOD"; using Fn = Fn_PCAAKDNPIOD; };
    ::System::Void PCAAKDNPIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_PCAAKDNPIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_PCAAKDNPIOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FocusOrClickButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FocusOrClickButton { static constexpr ::std::uintptr_t rva = 0xEDC6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusOrClickButton"; using Fn = Fn_FocusOrClickButton; };
    ::System::Void FocusOrClickButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_FOCUSORCLICKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_FOCUSORCLICKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOGPNOCCNHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOGPNOCCNHP { static constexpr ::std::uintptr_t rva = 0xEDC6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGPNOCCNHP"; using Fn = Fn_DOGPNOCCNHP; };
    ::System::Boolean DOGPNOCCNHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DOGPNOCCNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DOGPNOCCNHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDCCGJFLHEM = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DDCCGJFLHEM { static constexpr ::std::uintptr_t rva = 0xEDC7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCCGJFLHEM"; using Fn = Fn_DDCCGJFLHEM; };
    ::System::Void DDCCGJFLHEM(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DDCCGJFLHEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DDCCGJFLHEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavigationEntryShortcut) == 0x30, "NavigationEntryShortcut size mismatch");
static_assert(offsetof(NavigationEntryShortcut, m_TargetArea) == 0x18, "NavigationEntryShortcut.m_TargetArea offset mismatch");
static_assert(offsetof(NavigationEntryShortcut, m_ShortcutButton) == 0x20, "NavigationEntryShortcut.m_ShortcutButton offset mismatch");
static_assert(offsetof(NavigationEntryShortcut, ILKFBKALEHA) == 0x28, "NavigationEntryShortcut.ILKFBKALEHA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
