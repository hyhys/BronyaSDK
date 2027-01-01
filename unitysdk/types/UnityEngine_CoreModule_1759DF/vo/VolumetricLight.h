#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_VOLUMETRICLIGHT_SET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x215E7890)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_LIGHTREF_OFFSET UNITYSDK_OFFSET(0x215E78A0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_MAXTRACEDISTANCE_OFFSET UNITYSDK_OFFSET(0x215E78B0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x215E78C0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_ANGULARATTEN_OFFSET UNITYSDK_OFFSET(0x215E78D0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_OVERRIDECOLOR_OFFSET UNITYSDK_OFFSET(0x215E78E0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_REVERSEATTENUATION_OFFSET UNITYSDK_OFFSET(0x215E78F0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_USELEGACYFALLOFF_OFFSET UNITYSDK_OFFSET(0x215E7900)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_USENOISE_OFFSET UNITYSDK_OFFSET(0x215E7910)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x215E7920)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_NEARFADE_OFFSET UNITYSDK_OFFSET(0x215E7940)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_FARFADE_OFFSET UNITYSDK_OFFSET(0x215E7950)
#define UNITYENGINE_VOLUMETRICLIGHT_GET_LEGACYFALLOFF_OFFSET UNITYSDK_OFFSET(0x215E7960)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_LEGACYFALLOFF_OFFSET UNITYSDK_OFFSET(0x215E7970)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_NOISETEX_OFFSET UNITYSDK_OFFSET(0x215E7980)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_NOISETILING_OFFSET UNITYSDK_OFFSET(0x215E7990)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_NOISEPOW_OFFSET UNITYSDK_OFFSET(0x215E79A0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_WINDDIRECTION_OFFSET UNITYSDK_OFFSET(0x215E79B0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_WINDSPEED_OFFSET UNITYSDK_OFFSET(0x215E79D0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_CUSTOMLIGHTQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0x215E79E0)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E7930)
#define UNITYENGINE_VOLUMETRICLIGHT_SET_WINDDIRECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E79C0)

namespace UnityEngine {
namespace offsets {
struct VolumetricLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4274u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_lightType = 0x215E7890u;
    static constexpr ::std::uintptr_t kRva_set_lightRef = 0x215E78A0u;
    static constexpr ::std::uintptr_t kRva_set_maxTraceDistance = 0x215E78B0u;
    static constexpr ::std::uintptr_t kRva_set_intensity = 0x215E78C0u;
    static constexpr ::std::uintptr_t kRva_set_angularAtten = 0x215E78D0u;
    static constexpr ::std::uintptr_t kRva_set_overrideColor = 0x215E78E0u;
    static constexpr ::std::uintptr_t kRva_set_reverseAttenuation = 0x215E78F0u;
    static constexpr ::std::uintptr_t kRva_set_useLegacyFalloff = 0x215E7900u;
    static constexpr ::std::uintptr_t kRva_set_useNoise = 0x215E7910u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x215E7920u;
    static constexpr ::std::uintptr_t kRva_set_nearFade = 0x215E7940u;
    static constexpr ::std::uintptr_t kRva_set_farFade = 0x215E7950u;
    static constexpr ::std::uintptr_t kRva_get_legacyFalloff = 0x215E7960u;
    static constexpr ::std::uintptr_t kRva_set_legacyFalloff = 0x215E7970u;
    static constexpr ::std::uintptr_t kRva_set_noiseTex = 0x215E7980u;
    static constexpr ::std::uintptr_t kRva_set_noiseTiling = 0x215E7990u;
    static constexpr ::std::uintptr_t kRva_set_noisePow = 0x215E79A0u;
    static constexpr ::std::uintptr_t kRva_set_windDirection = 0x215E79B0u;
    static constexpr ::std::uintptr_t kRva_set_windSpeed = 0x215E79D0u;
    static constexpr ::std::uintptr_t kRva_set_customLightQualityFilter = 0x215E79E0u;
    static constexpr ::std::uintptr_t kRva_set_color_Injected = 0x215E7930u;
    static constexpr ::std::uintptr_t kRva_set_windDirection_Injected = 0x215E79C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricLight_TypeDefinitionIndex = 4274u;
#pragma pack(push, 1)
class VolumetricLight : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_lightType = ::System::Void (*)(void*, ::UnityEngine::VolumetricLightType, const ::MethodInfo*);
    struct Hook_set_lightType { static constexpr ::std::uintptr_t rva = 0x215E7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightType"; using Fn = Fn_set_lightType; };
    ::System::Void set_lightType(::UnityEngine::VolumetricLightType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_LIGHTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::VolumetricLightType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_LIGHTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_lightRef = ::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_set_lightRef { static constexpr ::std::uintptr_t rva = 0x215E78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightRef"; using Fn = Fn_set_lightRef; };
    ::System::Void set_lightRef(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_LIGHTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_LIGHTREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maxTraceDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxTraceDistance { static constexpr ::std::uintptr_t rva = 0x215E78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxTraceDistance"; using Fn = Fn_set_maxTraceDistance; };
    ::System::Void set_maxTraceDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_MAXTRACEDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_MAXTRACEDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_intensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_intensity { static constexpr ::std::uintptr_t rva = 0x215E78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_intensity"; using Fn = Fn_set_intensity; };
    ::System::Void set_intensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_INTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_INTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_angularAtten = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularAtten { static constexpr ::std::uintptr_t rva = 0x215E78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularAtten"; using Fn = Fn_set_angularAtten; };
    ::System::Void set_angularAtten(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_ANGULARATTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_ANGULARATTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_overrideColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideColor { static constexpr ::std::uintptr_t rva = 0x215E78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideColor"; using Fn = Fn_set_overrideColor; };
    ::System::Void set_overrideColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_OVERRIDECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_OVERRIDECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_reverseAttenuation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_reverseAttenuation { static constexpr ::std::uintptr_t rva = 0x215E78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_reverseAttenuation"; using Fn = Fn_set_reverseAttenuation; };
    ::System::Void set_reverseAttenuation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_REVERSEATTENUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_REVERSEATTENUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_useLegacyFalloff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useLegacyFalloff { static constexpr ::std::uintptr_t rva = 0x215E7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useLegacyFalloff"; using Fn = Fn_set_useLegacyFalloff; };
    ::System::Void set_useLegacyFalloff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_USELEGACYFALLOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_USELEGACYFALLOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_useNoise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useNoise { static constexpr ::std::uintptr_t rva = 0x215E7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useNoise"; using Fn = Fn_set_useNoise; };
    ::System::Void set_useNoise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_USENOISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_USENOISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x215E7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_nearFade = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nearFade { static constexpr ::std::uintptr_t rva = 0x215E7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nearFade"; using Fn = Fn_set_nearFade; };
    ::System::Void set_nearFade(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_NEARFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_NEARFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_farFade = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_farFade { static constexpr ::std::uintptr_t rva = 0x215E7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_farFade"; using Fn = Fn_set_farFade; };
    ::System::Void set_farFade(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_FARFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_FARFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_legacyFalloff = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_legacyFalloff { static constexpr ::std::uintptr_t rva = 0x215E7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_legacyFalloff"; using Fn = Fn_get_legacyFalloff; };
    ::System::Single get_legacyFalloff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_GET_LEGACYFALLOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_GET_LEGACYFALLOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_legacyFalloff = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_legacyFalloff { static constexpr ::std::uintptr_t rva = 0x215E7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_legacyFalloff"; using Fn = Fn_set_legacyFalloff; };
    ::System::Void set_legacyFalloff(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_LEGACYFALLOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_LEGACYFALLOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_noiseTex = ::System::Void (*)(void*, ::UnityEngine::Texture3D*, const ::MethodInfo*);
    struct Hook_set_noiseTex { static constexpr ::std::uintptr_t rva = 0x215E7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_noiseTex"; using Fn = Fn_set_noiseTex; };
    ::System::Void set_noiseTex(::UnityEngine::Texture3D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_NOISETEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_NOISETEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_noiseTiling = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_noiseTiling { static constexpr ::std::uintptr_t rva = 0x215E7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_noiseTiling"; using Fn = Fn_set_noiseTiling; };
    ::System::Void set_noiseTiling(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_NOISETILING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_NOISETILING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_noisePow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_noisePow { static constexpr ::std::uintptr_t rva = 0x215E79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_noisePow"; using Fn = Fn_set_noisePow; };
    ::System::Void set_noisePow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_NOISEPOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_NOISEPOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_windDirection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_windDirection { static constexpr ::std::uintptr_t rva = 0x215E79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_windDirection"; using Fn = Fn_set_windDirection; };
    ::System::Void set_windDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_WINDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_WINDDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_windSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_windSpeed { static constexpr ::std::uintptr_t rva = 0x215E79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_windSpeed"; using Fn = Fn_set_windSpeed; };
    ::System::Void set_windSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_WINDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_WINDSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_customLightQualityFilter = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_customLightQualityFilter { static constexpr ::std::uintptr_t rva = 0x215E79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customLightQualityFilter"; using Fn = Fn_set_customLightQualityFilter; };
    ::System::Void set_customLightQualityFilter(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_CUSTOMLIGHTQUALITYFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_CUSTOMLIGHTQUALITYFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_color_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_color_Injected { static constexpr ::std::uintptr_t rva = 0x215E7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color_Injected"; using Fn = Fn_set_color_Injected; };
    ::System::Void set_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_COLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_windDirection_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_windDirection_Injected { static constexpr ::std::uintptr_t rva = 0x215E79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_windDirection_Injected"; using Fn = Fn_set_windDirection_Injected; };
    ::System::Void set_windDirection_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOLUMETRICLIGHT_SET_WINDDIRECTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOLUMETRICLIGHT_SET_WINDDIRECTION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricLight) == 0x18, "VolumetricLight size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
