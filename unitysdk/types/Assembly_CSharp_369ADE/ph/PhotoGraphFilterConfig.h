#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PHOTOGRAPHFILTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEF08CC0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphFilterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72606u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_SpritePath = 0x20u;
    static constexpr ::std::size_t kField_LUTEnable = 0x28u;
    static constexpr ::std::size_t kField_LUT = 0x30u;
    static constexpr ::std::size_t kField_LUTDefaultIntensity = 0x38u;
    static constexpr ::std::size_t kField_ColorizeEnable = 0x3Cu;
    static constexpr ::std::size_t kField_HueColorize = 0x40u;
    static constexpr ::std::size_t kField_SaturationColorize = 0x44u;
    static constexpr ::std::size_t kField_LightnessColorize = 0x48u;
    static constexpr ::std::size_t kField_Hue = 0x4Cu;
    static constexpr ::std::size_t kField_Saturation = 0x50u;
    static constexpr ::std::size_t kField_Lightness = 0x54u;
    static constexpr ::std::size_t kField_Brightness = 0x58u;
    static constexpr ::std::size_t kField_Contrast = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF08CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphFilterConfig_TypeDefinitionIndex = 72606u;
#pragma pack(push, 1)
class PhotoGraphFilterConfig : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::System::String* SpritePath; // 0x20
    ::System::Boolean LUTEnable; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::UnityEngine::Texture2D* LUT; // 0x30
    ::System::Single LUTDefaultIntensity; // 0x38
    ::System::Boolean ColorizeEnable; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single HueColorize; // 0x40
    ::System::Single SaturationColorize; // 0x44
    ::System::Single LightnessColorize; // 0x48
    ::System::Single Hue; // 0x4C
    ::System::Single Saturation; // 0x50
    ::System::Single Lightness; // 0x54
    ::System::Single Brightness; // 0x58
    ::System::Single Contrast; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF08CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphFilterConfig) == 0x60, "PhotoGraphFilterConfig size mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, Name) == 0x10, "PhotoGraphFilterConfig.Name offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, SpritePath) == 0x20, "PhotoGraphFilterConfig.SpritePath offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, LUTEnable) == 0x28, "PhotoGraphFilterConfig.LUTEnable offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, LUT) == 0x30, "PhotoGraphFilterConfig.LUT offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, LUTDefaultIntensity) == 0x38, "PhotoGraphFilterConfig.LUTDefaultIntensity offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, ColorizeEnable) == 0x3C, "PhotoGraphFilterConfig.ColorizeEnable offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, HueColorize) == 0x40, "PhotoGraphFilterConfig.HueColorize offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, SaturationColorize) == 0x44, "PhotoGraphFilterConfig.SaturationColorize offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, LightnessColorize) == 0x48, "PhotoGraphFilterConfig.LightnessColorize offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, Hue) == 0x4C, "PhotoGraphFilterConfig.Hue offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, Saturation) == 0x50, "PhotoGraphFilterConfig.Saturation offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, Lightness) == 0x54, "PhotoGraphFilterConfig.Lightness offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, Brightness) == 0x58, "PhotoGraphFilterConfig.Brightness offset mismatch");
static_assert(offsetof(PhotoGraphFilterConfig, Contrast) == 0x5C, "PhotoGraphFilterConfig.Contrast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
