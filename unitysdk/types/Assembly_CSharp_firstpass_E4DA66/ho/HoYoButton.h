#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/bu/Button.h"

#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xB949990)
#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_GET_UIMETA_OFFSET UNITYSDK_OFFSET(0xB948970)
#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_APPLYGLOBALSKIN_OFFSET UNITYSDK_OFFSET(0xB948980)
#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_APPLYLOCALSKIN_OFFSET UNITYSDK_OFFSET(0xB949090)
#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_START_OFFSET UNITYSDK_OFFSET(0xB9490A0)
#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xB949670)
#define MIHOYO_SDK_HOYOUI_HOYOBUTTON_AWAKE_OFFSET UNITYSDK_OFFSET(0xB949740)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48578u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIMeta = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB949990u;
    static constexpr ::std::uintptr_t kRva_get_UIMeta = 0xB948970u;
    static constexpr int kSlot_get_UIMeta = 47;
    static constexpr ::std::uintptr_t kRva_ApplyGlobalSkin = 0xB948980u;
    static constexpr int kSlot_ApplyGlobalSkin = 48;
    static constexpr ::std::uintptr_t kRva_ApplyLocalSkin = 0xB949090u;
    static constexpr int kSlot_ApplyLocalSkin = 49;
    static constexpr ::std::uintptr_t kRva_Start = 0xB9490A0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_DoStateTransition = 0xB949670u;
    static constexpr int kSlot_DoStateTransition = 27;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB949740u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoButton_TypeDefinitionIndex = 48578u;
#pragma pack(push, 1)
class HoYoButton : public ::UnityEngine::UI::Button {
public:
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* m_UIMeta; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB949990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIMeta = ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMeta { static constexpr ::std::uintptr_t rva = 0xB948970u; static constexpr int slot = 47; static constexpr ::std::string_view name = "get_UIMeta"; using Fn = Fn_get_UIMeta; };
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* get_UIMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_GET_UIMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_GET_UIMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* CallVirtual_get_UIMeta() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::HoYoUI::HoYoUIMeta*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_ApplyGlobalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyGlobalSkin { static constexpr ::std::uintptr_t rva = 0xB948980u; static constexpr int slot = 48; static constexpr ::std::string_view name = "ApplyGlobalSkin"; using Fn = Fn_ApplyGlobalSkin; };
    ::System::Void ApplyGlobalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_APPLYGLOBALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_APPLYGLOBALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyGlobalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_ApplyLocalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyLocalSkin { static constexpr ::std::uintptr_t rva = 0xB949090u; static constexpr int slot = 49; static constexpr ::std::string_view name = "ApplyLocalSkin"; using Fn = Fn_ApplyLocalSkin; };
    ::System::Void ApplyLocalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_APPLYLOCALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_APPLYLOCALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyLocalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB9490A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DoStateTransition = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoStateTransition { static constexpr ::std::uintptr_t rva = 0xB949670u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DoStateTransition"; using Fn = Fn_DoStateTransition; };
    ::System::Void DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_DOSTATETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_DOSTATETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB949740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOBUTTON_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOBUTTON_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoButton) == 0x118, "HoYoButton size mismatch");
static_assert(offsetof(HoYoButton, m_UIMeta) == 0x110, "HoYoButton.m_UIMeta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
