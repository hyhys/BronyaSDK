#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/dr/Dropdown.h"

#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0xB94A430)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_START_OFFSET UNITYSDK_OFFSET(0xB949A60)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_GET_UIMETA_OFFSET UNITYSDK_OFFSET(0xB949D00)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xB949D10)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONCANCEL_OFFSET UNITYSDK_OFFSET(0xB949D90)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xB949E10)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_APPLYGLOBALSKIN_OFFSET UNITYSDK_OFFSET(0xB949EE0)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_APPLYLOCALSKIN_OFFSET UNITYSDK_OFFSET(0xB949EF0)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_AWAKE_OFFSET UNITYSDK_OFFSET(0xB949F00)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB94A110)
#define MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB94A2E0)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoDropdown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48579u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsConsoleInput = 0x180u;
    static constexpr ::std::size_t kField_selectLabel = 0x188u;
    static constexpr ::std::size_t kField_m_UIMeta = 0x190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94A430u;
    static constexpr ::std::uintptr_t kRva_Start = 0xB949A60u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_get_UIMeta = 0xB949D00u;
    static constexpr int kSlot_get_UIMeta = 57;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xB949D10u;
    static constexpr int kSlot_OnSubmit = 46;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0xB949D90u;
    static constexpr int kSlot_OnCancel = 47;
    static constexpr ::std::uintptr_t kRva_DoStateTransition = 0xB949E10u;
    static constexpr int kSlot_DoStateTransition = 27;
    static constexpr ::std::uintptr_t kRva_ApplyGlobalSkin = 0xB949EE0u;
    static constexpr int kSlot_ApplyGlobalSkin = 58;
    static constexpr ::std::uintptr_t kRva_ApplyLocalSkin = 0xB949EF0u;
    static constexpr int kSlot_ApplyLocalSkin = 59;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB949F00u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xB94A110u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xB94A2E0u;
    static constexpr int kSlot_OnDisable = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoDropdown_TypeDefinitionIndex = 48579u;
#pragma pack(push, 1)
class HoYoDropdown : public ::UnityEngine::UI::Dropdown {
public:
    ::System::Boolean IsConsoleInput; // 0x180
    ::std::uint8_t _pad_0x181[0x7];
    ::MiHoYo::SDK::HoYoUI::HoYoText* selectLabel; // 0x188
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* m_UIMeta; // 0x190
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB949A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UIMeta = ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMeta { static constexpr ::std::uintptr_t rva = 0xB949D00u; static constexpr int slot = 57; static constexpr ::std::string_view name = "get_UIMeta"; using Fn = Fn_get_UIMeta; };
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* get_UIMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_GET_UIMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_GET_UIMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* CallVirtual_get_UIMeta() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::HoYoUI::HoYoUIMeta*>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xB949D10u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0xB949D90u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_DoStateTransition = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoStateTransition { static constexpr ::std::uintptr_t rva = 0xB949E10u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DoStateTransition"; using Fn = Fn_DoStateTransition; };
    ::System::Void DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_DOSTATETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_DOSTATETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_ApplyGlobalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyGlobalSkin { static constexpr ::std::uintptr_t rva = 0xB949EE0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ApplyGlobalSkin"; using Fn = Fn_ApplyGlobalSkin; };
    ::System::Void ApplyGlobalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_APPLYGLOBALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_APPLYGLOBALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyGlobalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_ApplyLocalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyLocalSkin { static constexpr ::std::uintptr_t rva = 0xB949EF0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ApplyLocalSkin"; using Fn = Fn_ApplyLocalSkin; };
    ::System::Void ApplyLocalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_APPLYLOCALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_APPLYLOCALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyLocalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB949F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xB94A110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xB94A2E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYODROPDOWN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoDropdown) == 0x198, "HoYoDropdown size mismatch");
static_assert(offsetof(HoYoDropdown, IsConsoleInput) == 0x180, "HoYoDropdown.IsConsoleInput offset mismatch");
static_assert(offsetof(HoYoDropdown, selectLabel) == 0x188, "HoYoDropdown.selectLabel offset mismatch");
static_assert(offsetof(HoYoDropdown, m_UIMeta) == 0x190, "HoYoDropdown.m_UIMeta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
