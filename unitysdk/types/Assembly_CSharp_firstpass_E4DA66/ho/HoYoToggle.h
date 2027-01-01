#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/to/Toggle.h"

#define MIHOYO_SDK_HOYOUI_HOYOTOGGLE_CTOR_OFFSET UNITYSDK_OFFSET(0xB94D1F0)
#define MIHOYO_SDK_HOYOUI_HOYOTOGGLE_GET_UIMETA_OFFSET UNITYSDK_OFFSET(0xB94D120)
#define MIHOYO_SDK_HOYOUI_HOYOTOGGLE_APPLYGLOBALSKIN_OFFSET UNITYSDK_OFFSET(0xB94D130)
#define MIHOYO_SDK_HOYOUI_HOYOTOGGLE_APPLYLOCALSKIN_OFFSET UNITYSDK_OFFSET(0xB94D140)
#define MIHOYO_SDK_HOYOUI_HOYOTOGGLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xB94D150)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoToggle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48589u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIMeta = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94D1F0u;
    static constexpr ::std::uintptr_t kRva_get_UIMeta = 0xB94D120u;
    static constexpr int kSlot_get_UIMeta = 53;
    static constexpr ::std::uintptr_t kRva_ApplyGlobalSkin = 0xB94D130u;
    static constexpr int kSlot_ApplyGlobalSkin = 54;
    static constexpr ::std::uintptr_t kRva_ApplyLocalSkin = 0xB94D140u;
    static constexpr int kSlot_ApplyLocalSkin = 55;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB94D150u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoToggle_TypeDefinitionIndex = 48589u;
#pragma pack(push, 1)
class HoYoToggle : public ::UnityEngine::UI::Toggle {
public:
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* m_UIMeta; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOTOGGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOTOGGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIMeta = ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMeta { static constexpr ::std::uintptr_t rva = 0xB94D120u; static constexpr int slot = 53; static constexpr ::std::string_view name = "get_UIMeta"; using Fn = Fn_get_UIMeta; };
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* get_UIMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOTOGGLE_GET_UIMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOTOGGLE_GET_UIMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* CallVirtual_get_UIMeta() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::HoYoUI::HoYoUIMeta*>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_ApplyGlobalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyGlobalSkin { static constexpr ::std::uintptr_t rva = 0xB94D130u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ApplyGlobalSkin"; using Fn = Fn_ApplyGlobalSkin; };
    ::System::Void ApplyGlobalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOTOGGLE_APPLYGLOBALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOTOGGLE_APPLYGLOBALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyGlobalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_ApplyLocalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyLocalSkin { static constexpr ::std::uintptr_t rva = 0xB94D140u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ApplyLocalSkin"; using Fn = Fn_ApplyLocalSkin; };
    ::System::Void ApplyLocalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOTOGGLE_APPLYLOCALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOTOGGLE_APPLYLOCALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyLocalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB94D150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOTOGGLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOTOGGLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoToggle) == 0x140, "HoYoToggle size mismatch");
static_assert(offsetof(HoYoToggle, m_UIMeta) == 0x138, "HoYoToggle.m_UIMeta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
