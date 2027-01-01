#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightmapBakeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightmapsMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/su/SupportedRenderingFeatures__LightmapMixedBak.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/su/SupportedRenderingFeatures__ReflectionProbeM.h"

#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_CTOR_OFFSET UNITYSDK_OFFSET(0x215CC5C0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_CCTOR_OFFSET UNITYSDK_OFFSET(0x215D00A0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x215CF910)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x215CC600)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_DEFAULTMIXEDLIGHTINGMODES_OFFSET UNITYSDK_OFFSET(0x215CFA00)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_MIXEDLIGHTINGMODES_OFFSET UNITYSDK_OFFSET(0x215CFA10)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPBAKETYPES_OFFSET UNITYSDK_OFFSET(0x215CFA20)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPSMODES_OFFSET UNITYSDK_OFFSET(0x215CFA30)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTEN_OFFSET UNITYSDK_OFFSET(0x215CFA40)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTOAMBIENTPROBEBAKING_OFFSET UNITYSDK_OFFSET(0x215CFA50)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTODEFAULTREFLECTIONPROBEBAKING_OFFSET UNITYSDK_OFFSET(0x215CFA60)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKMIXEDLIGHTINGMODEBYREF_OFFSET UNITYSDK_OFFSET(0x215CFA70)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTED_OFFSET UNITYSDK_OFFSET(0x215CFC40)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x215CFC80)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTED_OFFSET UNITYSDK_OFFSET(0x215CFDC0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x215CFE00)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPSMODESUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x215CFF40)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPPERSUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x215CFF90)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTOAMBIENTPROBEBAKINGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x215CFFF0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTODEFAULTREFLECTIONPROBEBAKINGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x215D0040)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKLIGHTMAPPERBYREF_OFFSET UNITYSDK_OFFSET(0x215D0090)

namespace UnityEngine::Rendering {
namespace offsets {
struct SupportedRenderingFeatures_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4779u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__reflectionProbeModes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__defaultMixedLightingModes_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField__mixedLightingModes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__lightmapBakeTypes_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField__lightmapsModes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__enlighten_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__lightProbeProxyVolumes_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField__motionVectors_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField__receiveShadows_k_u_BackingField = 0x27u;
    static constexpr ::std::size_t kField__reflectionProbes_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__rendererPriority_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField__terrainDetailUnsupported_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField__overridesEnvironmentLighting_k_u_BackingField = 0x2Bu;
    static constexpr ::std::size_t kField__overridesFog_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField__overridesOtherLightingSettings_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField__editableMaterialRenderQueue_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField__overridesLODBias_k_u_BackingField = 0x2Fu;
    static constexpr ::std::size_t kField__overridesMaximumLODLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__autoAmbientProbeBaking_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField__autoDefaultReflectionProbeBaking_k_u_BackingField = 0x32u;
    static constexpr ::std::uint32_t kStatic_s_Active = 0xA0F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215CC5C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215D00A0u;
    static constexpr ::std::uintptr_t kRva_get_active = 0x215CF910u;
    static constexpr ::std::uintptr_t kRva_set_active = 0x215CC600u;
    static constexpr ::std::uintptr_t kRva_get_defaultMixedLightingModes = 0x215CFA00u;
    static constexpr ::std::uintptr_t kRva_get_mixedLightingModes = 0x215CFA10u;
    static constexpr ::std::uintptr_t kRva_get_lightmapBakeTypes = 0x215CFA20u;
    static constexpr ::std::uintptr_t kRva_get_lightmapsModes = 0x215CFA30u;
    static constexpr ::std::uintptr_t kRva_get_enlighten = 0x215CFA40u;
    static constexpr ::std::uintptr_t kRva_get_autoAmbientProbeBaking = 0x215CFA50u;
    static constexpr ::std::uintptr_t kRva_get_autoDefaultReflectionProbeBaking = 0x215CFA60u;
    static constexpr ::std::uintptr_t kRva_FallbackMixedLightingModeByRef = 0x215CFA70u;
    static constexpr ::std::uintptr_t kRva_IsMixedLightingModeSupported = 0x215CFC40u;
    static constexpr ::std::uintptr_t kRva_IsMixedLightingModeSupportedByRef = 0x215CFC80u;
    static constexpr ::std::uintptr_t kRva_IsLightmapBakeTypeSupported = 0x215CFDC0u;
    static constexpr ::std::uintptr_t kRva_IsLightmapBakeTypeSupportedByRef = 0x215CFE00u;
    static constexpr ::std::uintptr_t kRva_IsLightmapsModeSupportedByRef = 0x215CFF40u;
    static constexpr ::std::uintptr_t kRva_IsLightmapperSupportedByRef = 0x215CFF90u;
    static constexpr ::std::uintptr_t kRva_IsAutoAmbientProbeBakingSupported = 0x215CFFF0u;
    static constexpr ::std::uintptr_t kRva_IsAutoDefaultReflectionProbeBakingSupported = 0x215D0040u;
    static constexpr ::std::uintptr_t kRva_FallbackLightmapperByRef = 0x215D0090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SupportedRenderingFeatures_TypeDefinitionIndex = 4779u;
#pragma pack(push, 1)
class SupportedRenderingFeatures : public ::Il2CppObject {
public:
    using ReflectionProbeModes = ::UnityEngine::Rendering::SupportedRenderingFeatures__ReflectionProbeModes;
    using LightmapMixedBakeModes = ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes;
    ::UnityEngine::Rendering::SupportedRenderingFeatures__ReflectionProbeModes _reflectionProbeModes_k_u_BackingField; // 0x10
    ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes _defaultMixedLightingModes_k_u_BackingField; // 0x14
    ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes _mixedLightingModes_k_u_BackingField; // 0x18
    ::UnityEngine::LightmapBakeType _lightmapBakeTypes_k_u_BackingField; // 0x1C
    ::UnityEngine::LightmapsMode _lightmapsModes_k_u_BackingField; // 0x20
    ::System::Boolean _enlighten_k_u_BackingField; // 0x24
    ::System::Boolean _lightProbeProxyVolumes_k_u_BackingField; // 0x25
    ::System::Boolean _motionVectors_k_u_BackingField; // 0x26
    ::System::Boolean _receiveShadows_k_u_BackingField; // 0x27
    ::System::Boolean _reflectionProbes_k_u_BackingField; // 0x28
    ::System::Boolean _rendererPriority_k_u_BackingField; // 0x29
    ::System::Boolean _terrainDetailUnsupported_k_u_BackingField; // 0x2A
    ::System::Boolean _overridesEnvironmentLighting_k_u_BackingField; // 0x2B
    ::System::Boolean _overridesFog_k_u_BackingField; // 0x2C
    ::System::Boolean _overridesOtherLightingSettings_k_u_BackingField; // 0x2D
    ::System::Boolean _editableMaterialRenderQueue_k_u_BackingField; // 0x2E
    ::System::Boolean _overridesLODBias_k_u_BackingField; // 0x2F
    ::System::Boolean _overridesMaximumLODLevel_k_u_BackingField; // 0x30
    ::System::Boolean _autoAmbientProbeBaking_k_u_BackingField; // 0x31
    ::System::Boolean _autoDefaultReflectionProbeBaking_k_u_BackingField; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::SupportedRenderingFeatures** StaticGet_s_Active() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::SupportedRenderingFeatures**>(::Il2CppClass::GetStaticFieldFromIndex(SupportedRenderingFeatures_TypeDefinitionIndex, 0xA0F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215CC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215D00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_active = ::UnityEngine::Rendering::SupportedRenderingFeatures* (*)(const ::MethodInfo*);
    struct Hook_get_active { static constexpr ::std::uintptr_t rva = 0x215CF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_active"; using Fn = Fn_get_active; };
    static ::UnityEngine::Rendering::SupportedRenderingFeatures* get_active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SupportedRenderingFeatures* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_active = ::System::Void (*)(::UnityEngine::Rendering::SupportedRenderingFeatures*, const ::MethodInfo*);
    struct Hook_set_active { static constexpr ::std::uintptr_t rva = 0x215CC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_active"; using Fn = Fn_set_active; };
    static ::System::Void set_active(::UnityEngine::Rendering::SupportedRenderingFeatures* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SupportedRenderingFeatures*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_ACTIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_defaultMixedLightingModes = ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultMixedLightingModes { static constexpr ::std::uintptr_t rva = 0x215CFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultMixedLightingModes"; using Fn = Fn_get_defaultMixedLightingModes; };
    ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes get_defaultMixedLightingModes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_DEFAULTMIXEDLIGHTINGMODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_DEFAULTMIXEDLIGHTINGMODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mixedLightingModes = ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes (*)(void*, const ::MethodInfo*);
    struct Hook_get_mixedLightingModes { static constexpr ::std::uintptr_t rva = 0x215CFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mixedLightingModes"; using Fn = Fn_get_mixedLightingModes; };
    ::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes get_mixedLightingModes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_MIXEDLIGHTINGMODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SupportedRenderingFeatures__LightmapMixedBakeModes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_MIXEDLIGHTINGMODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightmapBakeTypes = ::UnityEngine::LightmapBakeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightmapBakeTypes { static constexpr ::std::uintptr_t rva = 0x215CFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightmapBakeTypes"; using Fn = Fn_get_lightmapBakeTypes; };
    ::UnityEngine::LightmapBakeType get_lightmapBakeTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPBAKETYPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightmapBakeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPBAKETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightmapsModes = ::UnityEngine::LightmapsMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightmapsModes { static constexpr ::std::uintptr_t rva = 0x215CFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightmapsModes"; using Fn = Fn_get_lightmapsModes; };
    ::UnityEngine::LightmapsMode get_lightmapsModes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPSMODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightmapsMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPSMODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enlighten = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enlighten { static constexpr ::std::uintptr_t rva = 0x215CFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enlighten"; using Fn = Fn_get_enlighten; };
    ::System::Boolean get_enlighten(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_autoAmbientProbeBaking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoAmbientProbeBaking { static constexpr ::std::uintptr_t rva = 0x215CFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoAmbientProbeBaking"; using Fn = Fn_get_autoAmbientProbeBaking; };
    ::System::Boolean get_autoAmbientProbeBaking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTOAMBIENTPROBEBAKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTOAMBIENTPROBEBAKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_autoDefaultReflectionProbeBaking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoDefaultReflectionProbeBaking { static constexpr ::std::uintptr_t rva = 0x215CFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoDefaultReflectionProbeBaking"; using Fn = Fn_get_autoDefaultReflectionProbeBaking; };
    ::System::Boolean get_autoDefaultReflectionProbeBaking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTODEFAULTREFLECTIONPROBEBAKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTODEFAULTREFLECTIONPROBEBAKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FallbackMixedLightingModeByRef = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FallbackMixedLightingModeByRef { static constexpr ::std::uintptr_t rva = 0x215CFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FallbackMixedLightingModeByRef"; using Fn = Fn_FallbackMixedLightingModeByRef; };
    static ::System::Void FallbackMixedLightingModeByRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKMIXEDLIGHTINGMODEBYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKMIXEDLIGHTINGMODEBYREF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMixedLightingModeSupported = ::System::Boolean (*)(::UnityEngine::MixedLightingMode, const ::MethodInfo*);
    struct Hook_IsMixedLightingModeSupported { static constexpr ::std::uintptr_t rva = 0x215CFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMixedLightingModeSupported"; using Fn = Fn_IsMixedLightingModeSupported; };
    static ::System::Boolean IsMixedLightingModeSupported(::UnityEngine::MixedLightingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::MixedLightingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMixedLightingModeSupportedByRef = ::System::Void (*)(::UnityEngine::MixedLightingMode, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsMixedLightingModeSupportedByRef { static constexpr ::std::uintptr_t rva = 0x215CFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMixedLightingModeSupportedByRef"; using Fn = Fn_IsMixedLightingModeSupportedByRef; };
    static ::System::Void IsMixedLightingModeSupportedByRef(::UnityEngine::MixedLightingMode a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTEDBYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MixedLightingMode, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTEDBYREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLightmapBakeTypeSupported = ::System::Boolean (*)(::UnityEngine::LightmapBakeType, const ::MethodInfo*);
    struct Hook_IsLightmapBakeTypeSupported { static constexpr ::std::uintptr_t rva = 0x215CFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightmapBakeTypeSupported"; using Fn = Fn_IsLightmapBakeTypeSupported; };
    static ::System::Boolean IsLightmapBakeTypeSupported(::UnityEngine::LightmapBakeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::LightmapBakeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLightmapBakeTypeSupportedByRef = ::System::Void (*)(::UnityEngine::LightmapBakeType, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsLightmapBakeTypeSupportedByRef { static constexpr ::std::uintptr_t rva = 0x215CFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightmapBakeTypeSupportedByRef"; using Fn = Fn_IsLightmapBakeTypeSupportedByRef; };
    static ::System::Void IsLightmapBakeTypeSupportedByRef(::UnityEngine::LightmapBakeType a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTEDBYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LightmapBakeType, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTEDBYREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLightmapsModeSupportedByRef = ::System::Void (*)(::UnityEngine::LightmapsMode, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsLightmapsModeSupportedByRef { static constexpr ::std::uintptr_t rva = 0x215CFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightmapsModeSupportedByRef"; using Fn = Fn_IsLightmapsModeSupportedByRef; };
    static ::System::Void IsLightmapsModeSupportedByRef(::UnityEngine::LightmapsMode a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPSMODESUPPORTEDBYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LightmapsMode, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPSMODESUPPORTEDBYREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLightmapperSupportedByRef = ::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsLightmapperSupportedByRef { static constexpr ::std::uintptr_t rva = 0x215CFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightmapperSupportedByRef"; using Fn = Fn_IsLightmapperSupportedByRef; };
    static ::System::Void IsLightmapperSupportedByRef(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPPERSUPPORTEDBYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPPERSUPPORTEDBYREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsAutoAmbientProbeBakingSupported = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsAutoAmbientProbeBakingSupported { static constexpr ::std::uintptr_t rva = 0x215CFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoAmbientProbeBakingSupported"; using Fn = Fn_IsAutoAmbientProbeBakingSupported; };
    static ::System::Void IsAutoAmbientProbeBakingSupported(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTOAMBIENTPROBEBAKINGSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTOAMBIENTPROBEBAKINGSUPPORTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAutoDefaultReflectionProbeBakingSupported = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsAutoDefaultReflectionProbeBakingSupported { static constexpr ::std::uintptr_t rva = 0x215D0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoDefaultReflectionProbeBakingSupported"; using Fn = Fn_IsAutoDefaultReflectionProbeBakingSupported; };
    static ::System::Void IsAutoDefaultReflectionProbeBakingSupported(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTODEFAULTREFLECTIONPROBEBAKINGSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTODEFAULTREFLECTIONPROBEBAKINGSUPPORTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FallbackLightmapperByRef = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FallbackLightmapperByRef { static constexpr ::std::uintptr_t rva = 0x215D0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FallbackLightmapperByRef"; using Fn = Fn_FallbackLightmapperByRef; };
    static ::System::Void FallbackLightmapperByRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKLIGHTMAPPERBYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKLIGHTMAPPERBYREF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SupportedRenderingFeatures) == 0x38, "SupportedRenderingFeatures size mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _reflectionProbeModes_k_u_BackingField) == 0x10, "SupportedRenderingFeatures._reflectionProbeModes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _defaultMixedLightingModes_k_u_BackingField) == 0x14, "SupportedRenderingFeatures._defaultMixedLightingModes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _mixedLightingModes_k_u_BackingField) == 0x18, "SupportedRenderingFeatures._mixedLightingModes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _lightmapBakeTypes_k_u_BackingField) == 0x1C, "SupportedRenderingFeatures._lightmapBakeTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _lightmapsModes_k_u_BackingField) == 0x20, "SupportedRenderingFeatures._lightmapsModes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _enlighten_k_u_BackingField) == 0x24, "SupportedRenderingFeatures._enlighten_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _lightProbeProxyVolumes_k_u_BackingField) == 0x25, "SupportedRenderingFeatures._lightProbeProxyVolumes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _motionVectors_k_u_BackingField) == 0x26, "SupportedRenderingFeatures._motionVectors_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _receiveShadows_k_u_BackingField) == 0x27, "SupportedRenderingFeatures._receiveShadows_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _reflectionProbes_k_u_BackingField) == 0x28, "SupportedRenderingFeatures._reflectionProbes_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _rendererPriority_k_u_BackingField) == 0x29, "SupportedRenderingFeatures._rendererPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _terrainDetailUnsupported_k_u_BackingField) == 0x2A, "SupportedRenderingFeatures._terrainDetailUnsupported_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _overridesEnvironmentLighting_k_u_BackingField) == 0x2B, "SupportedRenderingFeatures._overridesEnvironmentLighting_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _overridesFog_k_u_BackingField) == 0x2C, "SupportedRenderingFeatures._overridesFog_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _overridesOtherLightingSettings_k_u_BackingField) == 0x2D, "SupportedRenderingFeatures._overridesOtherLightingSettings_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _editableMaterialRenderQueue_k_u_BackingField) == 0x2E, "SupportedRenderingFeatures._editableMaterialRenderQueue_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _overridesLODBias_k_u_BackingField) == 0x2F, "SupportedRenderingFeatures._overridesLODBias_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _overridesMaximumLODLevel_k_u_BackingField) == 0x30, "SupportedRenderingFeatures._overridesMaximumLODLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _autoAmbientProbeBaking_k_u_BackingField) == 0x31, "SupportedRenderingFeatures._autoAmbientProbeBaking_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportedRenderingFeatures, _autoDefaultReflectionProbeBaking_k_u_BackingField) == 0x32, "SupportedRenderingFeatures._autoDefaultReflectionProbeBaking_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
