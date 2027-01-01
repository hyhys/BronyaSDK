#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2F330)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_GET_CHILDBUTTONSACTIVE_OFFSET UNITYSDK_OFFSET(0xFD2EC90)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_SET_CHILDBUTTONSACTIVE_OFFSET UNITYSDK_OFFSET(0xFD2ECD0)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD2EFD0)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD2F180)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFD2F290)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONCHILDRENINVALIDATED_OFFSET UNITYSDK_OFFSET(0xFD2F2F0)
#define RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_APPLYTODIRECTCHILDBUTTONS_OFFSET UNITYSDK_OFFSET(0xFD2ED20)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationChildActiveSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53909u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChildButtonsActive = 0x18u;
    static constexpr ::std::size_t kField_m_Node = 0x20u;
    static constexpr ::std::size_t kField_m_ShouldReapply = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD2F330u;
    static constexpr ::std::uintptr_t kRva_get_ChildButtonsActive = 0xFD2EC90u;
    static constexpr ::std::uintptr_t kRva_set_ChildButtonsActive = 0xFD2ECD0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD2EFD0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD2F180u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFD2F290u;
    static constexpr ::std::uintptr_t kRva_m_OnChildrenInvalidated = 0xFD2F2F0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToDirectChildButtons = 0xFD2ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationChildActiveSwitch_TypeDefinitionIndex = 53909u;
#pragma pack(push, 1)
class UINavigationChildActiveSwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_ChildButtonsActive; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::UINavigation::UINavigationArea* m_Node; // 0x20
    ::System::Boolean m_ShouldReapply; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD2F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildButtonsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildButtonsActive { static constexpr ::std::uintptr_t rva = 0xFD2EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildButtonsActive"; using Fn = Fn_get_ChildButtonsActive; };
    ::System::Boolean get_ChildButtonsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_GET_CHILDBUTTONSACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_GET_CHILDBUTTONSACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChildButtonsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ChildButtonsActive { static constexpr ::std::uintptr_t rva = 0xFD2ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChildButtonsActive"; using Fn = Fn_set_ChildButtonsActive; };
    ::System::Void set_ChildButtonsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_SET_CHILDBUTTONSACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_SET_CHILDBUTTONSACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD2EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD2F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFD2F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChildrenInvalidated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnChildrenInvalidated { static constexpr ::std::uintptr_t rva = 0xFD2F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChildrenInvalidated"; using Fn = Fn_m_OnChildrenInvalidated; };
    ::System::Void m_OnChildrenInvalidated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONCHILDRENINVALIDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_ONCHILDRENINVALIDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyToDirectChildButtons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyToDirectChildButtons { static constexpr ::std::uintptr_t rva = 0xFD2ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToDirectChildButtons"; using Fn = Fn_m_ApplyToDirectChildButtons; };
    ::System::Void m_ApplyToDirectChildButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_APPLYTODIRECTCHILDBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHILDACTIVESWITCH_APPLYTODIRECTCHILDBUTTONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationChildActiveSwitch) == 0x30, "UINavigationChildActiveSwitch size mismatch");
static_assert(offsetof(UINavigationChildActiveSwitch, m_ChildButtonsActive) == 0x18, "UINavigationChildActiveSwitch.m_ChildButtonsActive offset mismatch");
static_assert(offsetof(UINavigationChildActiveSwitch, m_Node) == 0x20, "UINavigationChildActiveSwitch.m_Node offset mismatch");
static_assert(offsetof(UINavigationChildActiveSwitch, m_ShouldReapply) == 0x28, "UINavigationChildActiveSwitch.m_ShouldReapply offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
