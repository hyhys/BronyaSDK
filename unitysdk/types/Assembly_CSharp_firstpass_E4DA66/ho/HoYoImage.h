#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image.h"

#define MIHOYO_SDK_HOYOUI_HOYOIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xB94B260)
#define MIHOYO_SDK_HOYOUI_HOYOIMAGE_GET_UIMETA_OFFSET UNITYSDK_OFFSET(0xB94AE10)
#define MIHOYO_SDK_HOYOUI_HOYOIMAGE_APPLYGLOBALSKIN_OFFSET UNITYSDK_OFFSET(0xB94AE20)
#define MIHOYO_SDK_HOYOUI_HOYOIMAGE_APPLYLOCALSKIN_OFFSET UNITYSDK_OFFSET(0xB94B040)
#define MIHOYO_SDK_HOYOUI_HOYOIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0xB94B230)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48580u;
    static constexpr ::std::size_t kSize = 0x1F0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIMeta = 0x1E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94B260u;
    static constexpr ::std::uintptr_t kRva_get_UIMeta = 0xB94AE10u;
    static constexpr int kSlot_get_UIMeta = 120;
    static constexpr ::std::uintptr_t kRva_ApplyGlobalSkin = 0xB94AE20u;
    static constexpr int kSlot_ApplyGlobalSkin = 121;
    static constexpr ::std::uintptr_t kRva_ApplyLocalSkin = 0xB94B040u;
    static constexpr int kSlot_ApplyLocalSkin = 122;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB94B230u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoImage_TypeDefinitionIndex = 48580u;
#pragma pack(push, 1)
class HoYoImage : public ::UnityEngine::UI::Image {
public:
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* m_UIMeta; // 0x1E8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIMeta = ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMeta { static constexpr ::std::uintptr_t rva = 0xB94AE10u; static constexpr int slot = 120; static constexpr ::std::string_view name = "get_UIMeta"; using Fn = Fn_get_UIMeta; };
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* get_UIMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOIMAGE_GET_UIMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOIMAGE_GET_UIMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* CallVirtual_get_UIMeta() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::HoYoUI::HoYoUIMeta*>(reinterpret_cast<::Il2CppObject*>(this), 120);
    }
    using Fn_ApplyGlobalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyGlobalSkin { static constexpr ::std::uintptr_t rva = 0xB94AE20u; static constexpr int slot = 121; static constexpr ::std::string_view name = "ApplyGlobalSkin"; using Fn = Fn_ApplyGlobalSkin; };
    ::System::Void ApplyGlobalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOIMAGE_APPLYGLOBALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOIMAGE_APPLYGLOBALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyGlobalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 121);
    }
    using Fn_ApplyLocalSkin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyLocalSkin { static constexpr ::std::uintptr_t rva = 0xB94B040u; static constexpr int slot = 122; static constexpr ::std::string_view name = "ApplyLocalSkin"; using Fn = Fn_ApplyLocalSkin; };
    ::System::Void ApplyLocalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOIMAGE_APPLYLOCALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOIMAGE_APPLYLOCALSKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyLocalSkin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 122);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB94B230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoImage) == 0x1F0, "HoYoImage size mismatch");
static_assert(offsetof(HoYoImage, m_UIMeta) == 0x1E8, "HoYoImage.m_UIMeta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
