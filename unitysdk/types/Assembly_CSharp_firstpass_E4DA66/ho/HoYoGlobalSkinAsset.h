#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xB94A820)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETCOLORORDEFAULT_OFFSET UNITYSDK_OFFSET(0xB94A4C0)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETIMAGESTRETCHMODE_OFFSET UNITYSDK_OFFSET(0xB94A580)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_PARSESKINCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xB94A880)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoGlobalSkinAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Image = 0x10u;
    static constexpr ::std::size_t kField_Color = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94A820u;
    static constexpr ::std::uintptr_t kRva_GetColorOrdefault = 0xB94A4C0u;
    static constexpr ::std::uintptr_t kRva_GetImageStretchMode = 0xB94A580u;
    static constexpr ::std::uintptr_t kRva_ParseSkinConfiguration = 0xB94A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoGlobalSkinAsset_TypeDefinitionIndex = 48593u;
#pragma pack(push, 1)
class HoYoGlobalSkinAsset : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONObject* Image; // 0x10
    ::MiHoYo::SDK::JSONObject* Color; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorOrdefault = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColorOrdefault { static constexpr ::std::uintptr_t rva = 0xB94A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorOrdefault"; using Fn = Fn_GetColorOrdefault; };
    ::System::String* GetColorOrdefault(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETCOLORORDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETCOLORORDEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetImageStretchMode = ::MiHoYo::SDK::HoYoUI::ImageStretchMode (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetImageStretchMode { static constexpr ::std::uintptr_t rva = 0xB94A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImageStretchMode"; using Fn = Fn_GetImageStretchMode; };
    ::MiHoYo::SDK::HoYoUI::ImageStretchMode GetImageStretchMode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETIMAGESTRETCHMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::ImageStretchMode (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETIMAGESTRETCHMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseSkinConfiguration = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseSkinConfiguration { static constexpr ::std::uintptr_t rva = 0xB94A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSkinConfiguration"; using Fn = Fn_ParseSkinConfiguration; };
    ::System::Void ParseSkinConfiguration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_PARSESKINCONFIGURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_PARSESKINCONFIGURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoGlobalSkinAsset) == 0x20, "HoYoGlobalSkinAsset size mismatch");
static_assert(offsetof(HoYoGlobalSkinAsset, Image) == 0x10, "HoYoGlobalSkinAsset.Image offset mismatch");
static_assert(offsetof(HoYoGlobalSkinAsset, Color) == 0x18, "HoYoGlobalSkinAsset.Color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
