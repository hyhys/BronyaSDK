#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_COLORUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21344540)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_APPROX_OFFSET UNITYSDK_OFFSET(0x213437E0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x21343800)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOXYZ_OFFSET UNITYSDK_OFFSET(0x213438B0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOXYZ_OFFSET_2 UNITYSDK_OFFSET(0x21343AC0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_XYZTOCIE_LAB_OFFSET UNITYSDK_OFFSET(0x21341FD0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_DELTAE_OFFSET UNITYSDK_OFFSET(0x21343C70)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_HSVTORGB_OFFSET UNITYSDK_OFFSET(0x21343CD0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_HSVTORGB_OFFSET_2 UNITYSDK_OFFSET(0x21343E80)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOHSV_OFFSET UNITYSDK_OFFSET(0x21343FD0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_GETCOLORNAME_OFFSET UNITYSDK_OFFSET(0x213441C0)
#define UNITYENGINE_PROBUILDER_COLORUTILITY_CIELABFROMRGB_OFFSET UNITYSDK_OFFSET(0x213444C0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ColorUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46253u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ColorNameLookup = 0x3EC20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21344540u;
    static constexpr ::std::uintptr_t kRva_approx = 0x213437E0u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x21343800u;
    static constexpr ::std::uintptr_t kRva_RGBToXYZ = 0x213438B0u;
    static constexpr ::std::uintptr_t kRva_RGBToXYZ_2 = 0x21343AC0u;
    static constexpr ::std::uintptr_t kRva_XYZToCIE_Lab = 0x21341FD0u;
    static constexpr ::std::uintptr_t kRva_DeltaE = 0x21343C70u;
    static constexpr ::std::uintptr_t kRva_HSVtoRGB = 0x21343CD0u;
    static constexpr ::std::uintptr_t kRva_HSVtoRGB_2 = 0x21343E80u;
    static constexpr ::std::uintptr_t kRva_RGBtoHSV = 0x21343FD0u;
    static constexpr ::std::uintptr_t kRva_GetColorName = 0x213441C0u;
    static constexpr ::std::uintptr_t kRva_CIELabFromRGB = 0x213444C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorUtility_TypeDefinitionIndex = 46253u;
#pragma pack(push, 1)
class ColorUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::UnityEngine::ProBuilder::CIELabColor*>** StaticGet_ColorNameLookup() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::ProBuilder::CIELabColor*>**>(::Il2CppClass::GetStaticFieldFromIndex(ColorUtility_TypeDefinitionIndex, 0x3EC20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21344540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_approx = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_approx { static constexpr ::std::uintptr_t rva = 0x213437E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "approx"; using Fn = Fn_approx; };
    static ::System::Boolean approx(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_APPROX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_APPROX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x21343800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::UnityEngine::Color GetColor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_GETCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RGBToXYZ = ::UnityEngine::ProBuilder::XYZColor* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_RGBToXYZ { static constexpr ::std::uintptr_t rva = 0x213438B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBToXYZ"; using Fn = Fn_RGBToXYZ; };
    static ::UnityEngine::ProBuilder::XYZColor* RGBToXYZ(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOXYZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::XYZColor* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOXYZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RGBToXYZ_2 = ::UnityEngine::ProBuilder::XYZColor* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RGBToXYZ_2 { static constexpr ::std::uintptr_t rva = 0x21343AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBToXYZ"; using Fn = Fn_RGBToXYZ_2; };
    static ::UnityEngine::ProBuilder::XYZColor* RGBToXYZ_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOXYZ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::XYZColor* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOXYZ_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_XYZToCIE_Lab = ::UnityEngine::ProBuilder::CIELabColor* (*)(::UnityEngine::ProBuilder::XYZColor*, const ::MethodInfo*);
    struct Hook_XYZToCIE_Lab { static constexpr ::std::uintptr_t rva = 0x21341FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XYZToCIE_Lab"; using Fn = Fn_XYZToCIE_Lab; };
    static ::UnityEngine::ProBuilder::CIELabColor* XYZToCIE_Lab(::UnityEngine::ProBuilder::XYZColor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_XYZTOCIE_LAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::CIELabColor* (*)(::UnityEngine::ProBuilder::XYZColor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_XYZTOCIE_LAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeltaE = ::System::Single (*)(::UnityEngine::ProBuilder::CIELabColor*, ::UnityEngine::ProBuilder::CIELabColor*, const ::MethodInfo*);
    struct Hook_DeltaE { static constexpr ::std::uintptr_t rva = 0x21343C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeltaE"; using Fn = Fn_DeltaE; };
    static ::System::Single DeltaE(::UnityEngine::ProBuilder::CIELabColor* a1, ::UnityEngine::ProBuilder::CIELabColor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_DELTAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ProBuilder::CIELabColor*, ::UnityEngine::ProBuilder::CIELabColor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_DELTAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HSVtoRGB = ::UnityEngine::Color (*)(::UnityEngine::ProBuilder::HSVColor*, const ::MethodInfo*);
    struct Hook_HSVtoRGB { static constexpr ::std::uintptr_t rva = 0x21343CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HSVtoRGB"; using Fn = Fn_HSVtoRGB; };
    static ::UnityEngine::Color HSVtoRGB(::UnityEngine::ProBuilder::HSVColor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_HSVTORGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::ProBuilder::HSVColor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_HSVTORGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HSVtoRGB_2 = ::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HSVtoRGB_2 { static constexpr ::std::uintptr_t rva = 0x21343E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HSVtoRGB"; using Fn = Fn_HSVtoRGB_2; };
    static ::UnityEngine::Color HSVtoRGB_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_HSVTORGB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_HSVTORGB_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RGBtoHSV = ::UnityEngine::ProBuilder::HSVColor* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_RGBtoHSV { static constexpr ::std::uintptr_t rva = 0x21343FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBtoHSV"; using Fn = Fn_RGBtoHSV; };
    static ::UnityEngine::ProBuilder::HSVColor* RGBtoHSV(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOHSV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::HSVColor* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_RGBTOHSV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColorName = ::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GetColorName { static constexpr ::std::uintptr_t rva = 0x213441C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorName"; using Fn = Fn_GetColorName; };
    static ::System::String* GetColorName(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_GETCOLORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_GETCOLORNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CIELabFromRGB = ::UnityEngine::ProBuilder::CIELabColor* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CIELabFromRGB { static constexpr ::std::uintptr_t rva = 0x213444C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIELabFromRGB"; using Fn = Fn_CIELabFromRGB; };
    static ::UnityEngine::ProBuilder::CIELabColor* CIELabFromRGB(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_COLORUTILITY_CIELABFROMRGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::CIELabColor* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_COLORUTILITY_CIELABFROMRGB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorUtility) == 0x10, "ColorUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
