#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_COLORUTILS_STANDARDILLUMINANTY_OFFSET UNITYSDK_OFFSET(0x214534F0)
#define UNITYENGINE_RENDERING_COLORUTILS_CIEXYTOLMS_OFFSET UNITYSDK_OFFSET(0x21453520)
#define UNITYENGINE_RENDERING_COLORUTILS_COLORBALANCETOLMSCOEFFS_OFFSET UNITYSDK_OFFSET(0x214535A0)
#define UNITYENGINE_RENDERING_COLORUTILS_PREPARESHADOWSMIDTONESHIGHLIGHTS_OFFSET UNITYSDK_OFFSET(0x21453690)
#define UNITYENGINE_RENDERING_COLORUTILS_PREPARELIFTGAMMAGAIN_OFFSET UNITYSDK_OFFSET(0x214538D0)
#define UNITYENGINE_RENDERING_COLORUTILS_PREPARESPLITTONING_OFFSET UNITYSDK_OFFSET(0x21453BA0)
#define UNITYENGINE_RENDERING_COLORUTILS_LUMINANCE_OFFSET UNITYSDK_OFFSET(0x21453B70)
#define UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100_OFFSET UNITYSDK_OFFSET(0x21453BE0)
#define UNITYENGINE_RENDERING_COLORUTILS_CONVERTEV100TOEXPOSURE_OFFSET UNITYSDK_OFFSET(0x21453C40)
#define UNITYENGINE_RENDERING_COLORUTILS_CONVERTEXPOSURETOEV100_OFFSET UNITYSDK_OFFSET(0x21453C70)
#define UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100FROMAVGLUMINANCE_OFFSET UNITYSDK_OFFSET(0x21453CD0)
#define UNITYENGINE_RENDERING_COLORUTILS_COMPUTEISO_OFFSET UNITYSDK_OFFSET(0x21453D20)
#define UNITYENGINE_RENDERING_COLORUTILS_TOHEX_OFFSET UNITYSDK_OFFSET(0x21453D70)
#define UNITYENGINE_RENDERING_COLORUTILS_TORGBA_OFFSET UNITYSDK_OFFSET(0x21453DC0)

namespace UnityEngine::Rendering {
namespace offsets {
struct ColorUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_StandardIlluminantY = 0x214534F0u;
    static constexpr ::std::uintptr_t kRva_CIExyToLMS = 0x21453520u;
    static constexpr ::std::uintptr_t kRva_ColorBalanceToLMSCoeffs = 0x214535A0u;
    static constexpr ::std::uintptr_t kRva_PrepareShadowsMidtonesHighlights = 0x21453690u;
    static constexpr ::std::uintptr_t kRva_PrepareLiftGammaGain = 0x214538D0u;
    static constexpr ::std::uintptr_t kRva_PrepareSplitToning = 0x21453BA0u;
    static constexpr ::std::uintptr_t kRva_Luminance = 0x21453B70u;
    static constexpr ::std::uintptr_t kRva_ComputeEV100 = 0x21453BE0u;
    static constexpr ::std::uintptr_t kRva_ConvertEV100ToExposure = 0x21453C40u;
    static constexpr ::std::uintptr_t kRva_ConvertExposureToEV100 = 0x21453C70u;
    static constexpr ::std::uintptr_t kRva_ComputeEV100FromAvgLuminance = 0x21453CD0u;
    static constexpr ::std::uintptr_t kRva_ComputeISO = 0x21453D20u;
    static constexpr ::std::uintptr_t kRva_ToHex = 0x21453D70u;
    static constexpr ::std::uintptr_t kRva_ToRGBA = 0x21453DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorUtils_TypeDefinitionIndex = 37283u;
#pragma pack(push, 1)
class ColorUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_StandardIlluminantY = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_StandardIlluminantY { static constexpr ::std::uintptr_t rva = 0x214534F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StandardIlluminantY"; using Fn = Fn_StandardIlluminantY; };
    static ::System::Single StandardIlluminantY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_STANDARDILLUMINANTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_STANDARDILLUMINANTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CIExyToLMS = ::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CIExyToLMS { static constexpr ::std::uintptr_t rva = 0x21453520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIExyToLMS"; using Fn = Fn_CIExyToLMS; };
    static ::UnityEngine::Vector3 CIExyToLMS(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_CIEXYTOLMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_CIEXYTOLMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ColorBalanceToLMSCoeffs = ::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ColorBalanceToLMSCoeffs { static constexpr ::std::uintptr_t rva = 0x214535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorBalanceToLMSCoeffs"; using Fn = Fn_ColorBalanceToLMSCoeffs; };
    static ::UnityEngine::Vector3 ColorBalanceToLMSCoeffs(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_COLORBALANCETOLMSCOEFFS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_COLORBALANCETOLMSCOEFFS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PrepareShadowsMidtonesHighlights = ::Il2CppObject* (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_PrepareShadowsMidtonesHighlights { static constexpr ::std::uintptr_t rva = 0x21453690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareShadowsMidtonesHighlights"; using Fn = Fn_PrepareShadowsMidtonesHighlights; };
    static ::Il2CppObject* PrepareShadowsMidtonesHighlights(::UnityEngine::Vector4* a1, ::UnityEngine::Vector4* a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_PREPARESHADOWSMIDTONESHIGHLIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_PREPARESHADOWSMIDTONESHIGHLIGHTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareLiftGammaGain = ::Il2CppObject* (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_PrepareLiftGammaGain { static constexpr ::std::uintptr_t rva = 0x214538D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareLiftGammaGain"; using Fn = Fn_PrepareLiftGammaGain; };
    static ::Il2CppObject* PrepareLiftGammaGain(::UnityEngine::Vector4* a1, ::UnityEngine::Vector4* a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_PREPARELIFTGAMMAGAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_PREPARELIFTGAMMAGAIN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareSplitToning = ::Il2CppObject* (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrepareSplitToning { static constexpr ::std::uintptr_t rva = 0x21453BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareSplitToning"; using Fn = Fn_PrepareSplitToning; };
    static ::Il2CppObject* PrepareSplitToning(::UnityEngine::Vector4* a1, ::UnityEngine::Vector4* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_PREPARESPLITTONING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_PREPARESPLITTONING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Luminance = ::System::Single (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Luminance { static constexpr ::std::uintptr_t rva = 0x21453B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Luminance"; using Fn = Fn_Luminance; };
    static ::System::Single Luminance(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_LUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_LUMINANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeEV100 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ComputeEV100 { static constexpr ::std::uintptr_t rva = 0x21453BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeEV100"; using Fn = Fn_ComputeEV100; };
    static ::System::Single ComputeEV100(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertEV100ToExposure = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ConvertEV100ToExposure { static constexpr ::std::uintptr_t rva = 0x21453C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertEV100ToExposure"; using Fn = Fn_ConvertEV100ToExposure; };
    static ::System::Single ConvertEV100ToExposure(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_CONVERTEV100TOEXPOSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_CONVERTEV100TOEXPOSURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertExposureToEV100 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ConvertExposureToEV100 { static constexpr ::std::uintptr_t rva = 0x21453C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertExposureToEV100"; using Fn = Fn_ConvertExposureToEV100; };
    static ::System::Single ConvertExposureToEV100(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_CONVERTEXPOSURETOEV100_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_CONVERTEXPOSURETOEV100_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeEV100FromAvgLuminance = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ComputeEV100FromAvgLuminance { static constexpr ::std::uintptr_t rva = 0x21453CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeEV100FromAvgLuminance"; using Fn = Fn_ComputeEV100FromAvgLuminance; };
    static ::System::Single ComputeEV100FromAvgLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100FROMAVGLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100FROMAVGLUMINANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeISO = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ComputeISO { static constexpr ::std::uintptr_t rva = 0x21453D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeISO"; using Fn = Fn_ComputeISO; };
    static ::System::Single ComputeISO(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_COMPUTEISO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_COMPUTEISO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToHex = ::System::UInt32 (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ToHex { static constexpr ::std::uintptr_t rva = 0x21453D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHex"; using Fn = Fn_ToHex; };
    static ::System::UInt32 ToHex(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_TOHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_TOHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToRGBA = ::UnityEngine::Color (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ToRGBA { static constexpr ::std::uintptr_t rva = 0x21453DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRGBA"; using Fn = Fn_ToRGBA; };
    static ::UnityEngine::Color ToRGBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORUTILS_TORGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORUTILS_TORGBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorUtils) == 0x10, "ColorUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
