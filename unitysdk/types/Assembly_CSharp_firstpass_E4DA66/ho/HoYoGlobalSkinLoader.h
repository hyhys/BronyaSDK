#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xB94AE00)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINLOADER_GET_SKINASSET_OFFSET UNITYSDK_OFFSET(0xB948FD0)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoGlobalSkinLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_SkinAsset = 0x6AB50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94AE00u;
    static constexpr ::std::uintptr_t kRva_get_SkinAsset = 0xB948FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoGlobalSkinLoader_TypeDefinitionIndex = 48594u;
#pragma pack(push, 1)
class HoYoGlobalSkinLoader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoUI::HoYoGlobalSkinAsset** StaticGet_s_SkinAsset() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoGlobalSkinAsset**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoGlobalSkinLoader_TypeDefinitionIndex, 0x6AB50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkinAsset = ::MiHoYo::SDK::HoYoUI::HoYoGlobalSkinAsset* (*)(const ::MethodInfo*);
    struct Hook_get_SkinAsset { static constexpr ::std::uintptr_t rva = 0xB948FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinAsset"; using Fn = Fn_get_SkinAsset; };
    static ::MiHoYo::SDK::HoYoUI::HoYoGlobalSkinAsset* get_SkinAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINLOADER_GET_SKINASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoGlobalSkinAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINLOADER_GET_SKINASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoGlobalSkinLoader) == 0x10, "HoYoGlobalSkinLoader size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
