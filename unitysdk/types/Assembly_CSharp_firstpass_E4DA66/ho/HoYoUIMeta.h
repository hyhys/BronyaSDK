#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_CTOR_OFFSET UNITYSDK_OFFSET(0xB94D2A0)
#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_ELEMENTID_OFFSET UNITYSDK_OFFSET(0xB94D260)
#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_SET_ELEMENTID_OFFSET UNITYSDK_OFFSET(0xB94D270)
#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_USELOCALSKIN_OFFSET UNITYSDK_OFFSET(0xB94D280)
#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_SET_USELOCALSKIN_OFFSET UNITYSDK_OFFSET(0xB94D290)
#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xB949A00)
#define MIHOYO_SDK_HOYOUI_HOYOUIMETA_APPLYSKIN_OFFSET UNITYSDK_OFFSET(0xB9497E0)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoUIMeta_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElementId = 0x10u;
    static constexpr ::std::size_t kField_m_UseLocalSkin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94D2A0u;
    static constexpr ::std::uintptr_t kRva_get_ElementId = 0xB94D260u;
    static constexpr ::std::uintptr_t kRva_set_ElementId = 0xB94D270u;
    static constexpr ::std::uintptr_t kRva_get_UseLocalSkin = 0xB94D280u;
    static constexpr ::std::uintptr_t kRva_set_UseLocalSkin = 0xB94D290u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0xB949A00u;
    static constexpr ::std::uintptr_t kRva_ApplySkin = 0xB9497E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoUIMeta_TypeDefinitionIndex = 48591u;
#pragma pack(push, 1)
class HoYoUIMeta : public ::Il2CppObject {
public:
    ::System::String* m_ElementId; // 0x10
    ::System::Boolean m_UseLocalSkin; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElementId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementId { static constexpr ::std::uintptr_t rva = 0xB94D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementId"; using Fn = Fn_get_ElementId; };
    ::System::String* get_ElementId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_ELEMENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_ELEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElementId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ElementId { static constexpr ::std::uintptr_t rva = 0xB94D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElementId"; using Fn = Fn_set_ElementId; };
    ::System::Void set_ElementId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_SET_ELEMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_SET_ELEMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseLocalSkin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseLocalSkin { static constexpr ::std::uintptr_t rva = 0xB94D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseLocalSkin"; using Fn = Fn_get_UseLocalSkin; };
    ::System::Boolean get_UseLocalSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_USELOCALSKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_USELOCALSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseLocalSkin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseLocalSkin { static constexpr ::std::uintptr_t rva = 0xB94D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseLocalSkin"; using Fn = Fn_set_UseLocalSkin; };
    ::System::Void set_UseLocalSkin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_SET_USELOCALSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_SET_USELOCALSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Default = ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0xB949A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::MiHoYo::SDK::HoYoUI::HoYoUIMeta* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoUIMeta* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ApplySkin = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoUI::ISkinable*, const ::MethodInfo*);
    struct Hook_ApplySkin { static constexpr ::std::uintptr_t rva = 0xB9497E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySkin"; using Fn = Fn_ApplySkin; };
    ::System::Void ApplySkin(::MiHoYo::SDK::HoYoUI::ISkinable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOUIMETA_APPLYSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoUI::ISkinable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOUIMETA_APPLYSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoUIMeta) == 0x20, "HoYoUIMeta size mismatch");
static_assert(offsetof(HoYoUIMeta, m_ElementId) == 0x10, "HoYoUIMeta.m_ElementId offset mismatch");
static_assert(offsetof(HoYoUIMeta, m_UseLocalSkin) == 0x18, "HoYoUIMeta.m_UseLocalSkin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
