#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFNPKBOEJJO__SizeSetting.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OceanRenderer__DebugMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OceanRenderer__RendererType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OceanRenderer__WaveType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define OCEANSYSTEM_OCEANRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C4F30)
#define OCEANSYSTEM_OCEANRENDERER_GET_RENDERERTYPE_OFFSET UNITYSDK_OFFSET(0xD0C33C0)
#define OCEANSYSTEM_OCEANRENDERER_SET_RENDERERTYPE_OFFSET UNITYSDK_OFFSET(0xD0C33D0)
#define OCEANSYSTEM_OCEANRENDERER_GET_REALTIMEWAVE_OFFSET UNITYSDK_OFFSET(0xD0C39C0)
#define OCEANSYSTEM_OCEANRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD0C3A20)
#define OCEANSYSTEM_OCEANRENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0C3A30)
#define OCEANSYSTEM_OCEANRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD0C3D60)
#define OCEANSYSTEM_OCEANRENDERER_OELCBPOKKIP_OFFSET UNITYSDK_OFFSET(0xD0C3D70)
#define OCEANSYSTEM_OCEANRENDERER_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xD0C36C0)
#define OCEANSYSTEM_OCEANRENDERER_IKLFLLHAODA_OFFSET UNITYSDK_OFFSET(0xD0C3400)
#define OCEANSYSTEM_OCEANRENDERER_ODCEGFBBJLH_OFFSET UNITYSDK_OFFSET(0xD0C4A40)
#define OCEANSYSTEM_OCEANRENDERER_LLINPDCGMMN_OFFSET UNITYSDK_OFFSET(0xD0C3A40)
#define OCEANSYSTEM_OCEANRENDERER_UPDATEMATERIALPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD0C3F40)

namespace OceanSystem {
namespace offsets {
struct OceanRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50907u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OceanShader = 0x18u;
    static constexpr ::std::size_t kField_m_ComputeNormalShader = 0x20u;
    static constexpr ::std::size_t kField_m_BlurShader = 0x28u;
    static constexpr ::std::size_t kField_m_RendererType = 0x30u;
    static constexpr ::std::size_t kField_m_WaterMesh = 0x38u;
    static constexpr ::std::size_t kField_m_WaterMaterial = 0x40u;
    static constexpr ::std::size_t kField_m_WaveType = 0x48u;
    static constexpr ::std::size_t kField_m_GlobalUVScaling = 0x4Cu;
    static constexpr ::std::size_t kField_m_StaticNormalMap = 0x58u;
    static constexpr ::std::size_t kField_m_StaticNormalScale = 0x60u;
    static constexpr ::std::size_t kField_m_NormalOffsetSpeed = 0x64u;
    static constexpr ::std::size_t kField_m_NormalScale0 = 0x68u;
    static constexpr ::std::size_t kField_m_NormalOffsetDirection0 = 0x6Cu;
    static constexpr ::std::size_t kField_m_NormalScale1 = 0x74u;
    static constexpr ::std::size_t kField_m_NormalOffsetDirection1 = 0x78u;
    static constexpr ::std::size_t kField_m_DomainSize = 0x80u;
    static constexpr ::std::size_t kField_m_SimulationSize = 0x84u;
    static constexpr ::std::size_t kField_m_WindSpeed = 0x88u;
    static constexpr ::std::size_t kField_m_WindRotation = 0x8Cu;
    static constexpr ::std::size_t kField_m_WindTurbulence = 0x90u;
    static constexpr ::std::size_t kField_m_TimeScale = 0x94u;
    static constexpr ::std::size_t kField_m_jacobianRange = 0x98u;
    static constexpr ::std::size_t kField_m_jacobianScaling = 0x9Cu;
    static constexpr ::std::size_t kField_m_jacobianBlur = 0xA0u;
    static constexpr ::std::size_t kField_NBPLPIIHBJL = 0xA8u;
    static constexpr ::std::size_t kField_m_BakedDispMap = 0xB0u;
    static constexpr ::std::size_t kField_m_BakedNormalMap = 0xB8u;
    static constexpr ::std::size_t kField_m_loop = 0xC0u;
    static constexpr ::std::size_t kField_m_LoopTime = 0xC4u;
    static constexpr ::std::size_t kField_m_FrameRate = 0xC8u;
    static constexpr ::std::size_t kField_m_Transparent = 0xCCu;
    static constexpr ::std::size_t kField_m_WaterColor = 0xD0u;
    static constexpr ::std::size_t kField_m_TurbidityColor = 0xE0u;
    static constexpr ::std::size_t kField_m_Turbidity = 0xF0u;
    static constexpr ::std::size_t kField_m_SubsurfaceScatteringColor = 0xF4u;
    static constexpr ::std::size_t kField_m_SubsurfaceScatteringOffset = 0x104u;
    static constexpr ::std::size_t kField_m_SubsurfaceScatteringFallOff = 0x108u;
    static constexpr ::std::size_t kField_m_RefractionAproximatedDepth = 0x10Cu;
    static constexpr ::std::size_t kField_m_UseRefractionDispersion = 0x110u;
    static constexpr ::std::size_t kField_m_RefractionDispersionStrength = 0x114u;
    static constexpr ::std::size_t kField_m_ReflectSun = 0x118u;
    static constexpr ::std::size_t kField_m_ReflectedSunStrength = 0x11Cu;
    static constexpr ::std::size_t kField_m_ScreenSpaceReflection = 0x120u;
    static constexpr ::std::size_t kField_m_CustomReflectionTexture = 0x128u;
    static constexpr ::std::size_t kField_m_FoamTexture = 0x130u;
    static constexpr ::std::size_t kField_m_FoamScale = 0x138u;
    static constexpr ::std::size_t kField_m_FoamPowExp = 0x13Cu;
    static constexpr ::std::size_t kField_m_FoamRange = 0x140u;
    static constexpr ::std::size_t kField_debugMode = 0x144u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C4F30u;
    static constexpr ::std::uintptr_t kRva_get_rendererType = 0xD0C33C0u;
    static constexpr ::std::uintptr_t kRva_set_rendererType = 0xD0C33D0u;
    static constexpr ::std::uintptr_t kRva_get_realtimeWave = 0xD0C39C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD0C3A20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD0C3A30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD0C3D60u;
    static constexpr ::std::uintptr_t kRva_OELCBPOKKIP = 0xD0C3D70u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xD0C36C0u;
    static constexpr ::std::uintptr_t kRva_IKLFLLHAODA = 0xD0C3400u;
    static constexpr ::std::uintptr_t kRva_ODCEGFBBJLH = 0xD0C4A40u;
    static constexpr ::std::uintptr_t kRva_LLINPDCGMMN = 0xD0C3A40u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialParameters = 0xD0C3F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OceanRenderer_TypeDefinitionIndex = 50907u;
#pragma pack(push, 1)
class OceanRenderer : public ::UnityEngine::MonoBehaviour {
public:
    using RendererType = ::OceanSystem::OceanRenderer__RendererType;
    using WaveType = ::OceanSystem::OceanRenderer__WaveType;
    using DebugMode = ::OceanSystem::OceanRenderer__DebugMode;
    using u_u_c = ::OceanSystem::OceanRenderer__u_u_c;
    ::UnityEngine::Shader* m_OceanShader; // 0x18
    ::UnityEngine::Shader* m_ComputeNormalShader; // 0x20
    ::UnityEngine::Shader* m_BlurShader; // 0x28
    ::OceanSystem::OceanRenderer__RendererType m_RendererType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Mesh* m_WaterMesh; // 0x38
    ::UnityEngine::Material* m_WaterMaterial; // 0x40
    ::OceanSystem::OceanRenderer__WaveType m_WaveType; // 0x48
    ::UnityEngine::Vector2 m_GlobalUVScaling; // 0x4C
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Texture* m_StaticNormalMap; // 0x58
    ::System::Single m_StaticNormalScale; // 0x60
    ::System::Single m_NormalOffsetSpeed; // 0x64
    ::System::Single m_NormalScale0; // 0x68
    ::UnityEngine::Vector2 m_NormalOffsetDirection0; // 0x6C
    ::System::Single m_NormalScale1; // 0x74
    ::UnityEngine::Vector2 m_NormalOffsetDirection1; // 0x78
    ::System::Single m_DomainSize; // 0x80
    ::IFNPKBOEJJO__SizeSetting m_SimulationSize; // 0x84
    ::System::Single m_WindSpeed; // 0x88
    ::System::Single m_WindRotation; // 0x8C
    ::System::Single m_WindTurbulence; // 0x90
    ::System::Single m_TimeScale; // 0x94
    ::System::Single m_jacobianRange; // 0x98
    ::System::Single m_jacobianScaling; // 0x9C
    ::System::Single m_jacobianBlur; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::IFNPKBOEJJO* NBPLPIIHBJL; // 0xA8
    ::UnityEngine::Texture3D* m_BakedDispMap; // 0xB0
    ::UnityEngine::Texture3D* m_BakedNormalMap; // 0xB8
    ::System::Boolean m_loop; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Single m_LoopTime; // 0xC4
    ::System::Int32 m_FrameRate; // 0xC8
    ::System::Single m_Transparent; // 0xCC
    ::UnityEngine::Color m_WaterColor; // 0xD0
    ::UnityEngine::Color m_TurbidityColor; // 0xE0
    ::System::Single m_Turbidity; // 0xF0
    ::UnityEngine::Color m_SubsurfaceScatteringColor; // 0xF4
    ::System::Single m_SubsurfaceScatteringOffset; // 0x104
    ::System::Single m_SubsurfaceScatteringFallOff; // 0x108
    ::System::Single m_RefractionAproximatedDepth; // 0x10C
    ::System::Boolean m_UseRefractionDispersion; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::System::Single m_RefractionDispersionStrength; // 0x114
    ::System::Boolean m_ReflectSun; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::System::Single m_ReflectedSunStrength; // 0x11C
    ::System::Boolean m_ScreenSpaceReflection; // 0x120
    ::std::uint8_t _pad_0x121[0x7];
    ::UnityEngine::Texture* m_CustomReflectionTexture; // 0x128
    ::UnityEngine::Texture* m_FoamTexture; // 0x130
    ::System::Single m_FoamScale; // 0x138
    ::System::Single m_FoamPowExp; // 0x13C
    ::System::Single m_FoamRange; // 0x140
    ::OceanSystem::OceanRenderer__DebugMode debugMode; // 0x144
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rendererType = ::OceanSystem::OceanRenderer__RendererType (*)(void*, const ::MethodInfo*);
    struct Hook_get_rendererType { static constexpr ::std::uintptr_t rva = 0xD0C33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rendererType"; using Fn = Fn_get_rendererType; };
    ::OceanSystem::OceanRenderer__RendererType get_rendererType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_GET_RENDERERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OceanSystem::OceanRenderer__RendererType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_GET_RENDERERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rendererType = ::System::Void (*)(void*, ::OceanSystem::OceanRenderer__RendererType, const ::MethodInfo*);
    struct Hook_set_rendererType { static constexpr ::std::uintptr_t rva = 0xD0C33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rendererType"; using Fn = Fn_set_rendererType; };
    ::System::Void set_rendererType(::OceanSystem::OceanRenderer__RendererType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_SET_RENDERERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OceanSystem::OceanRenderer__RendererType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_SET_RENDERERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_realtimeWave = ::IFNPKBOEJJO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_realtimeWave { static constexpr ::std::uintptr_t rva = 0xD0C39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realtimeWave"; using Fn = Fn_get_realtimeWave; };
    ::IFNPKBOEJJO* get_realtimeWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_GET_REALTIMEWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFNPKBOEJJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_GET_REALTIMEWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD0C3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD0C3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD0C3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OELCBPOKKIP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OELCBPOKKIP { static constexpr ::std::uintptr_t rva = 0xD0C3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELCBPOKKIP"; using Fn = Fn_OELCBPOKKIP; };
    ::Il2CppObject* OELCBPOKKIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_OELCBPOKKIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_OELCBPOKKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xD0C36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKLFLLHAODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKLFLLHAODA { static constexpr ::std::uintptr_t rva = 0xD0C3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLFLLHAODA"; using Fn = Fn_IKLFLLHAODA; };
    ::System::Void IKLFLLHAODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_IKLFLLHAODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_IKLFLLHAODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODCEGFBBJLH = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_ODCEGFBBJLH { static constexpr ::std::uintptr_t rva = 0xD0C4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODCEGFBBJLH"; using Fn = Fn_ODCEGFBBJLH; };
    ::System::Void ODCEGFBBJLH(::UnityEngine::Rendering::ScriptableRenderContext a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_ODCEGFBBJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_ODCEGFBBJLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLINPDCGMMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLINPDCGMMN { static constexpr ::std::uintptr_t rva = 0xD0C3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLINPDCGMMN"; using Fn = Fn_LLINPDCGMMN; };
    ::System::Void LLINPDCGMMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_LLINPDCGMMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_LLINPDCGMMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterialParameters = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_UpdateMaterialParameters { static constexpr ::std::uintptr_t rva = 0xD0C3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterialParameters"; using Fn = Fn_UpdateMaterialParameters; };
    ::System::Void UpdateMaterialParameters(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANRENDERER_UPDATEMATERIALPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANRENDERER_UPDATEMATERIALPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OceanRenderer) == 0x148, "OceanRenderer size mismatch");
static_assert(offsetof(OceanRenderer, m_OceanShader) == 0x18, "OceanRenderer.m_OceanShader offset mismatch");
static_assert(offsetof(OceanRenderer, m_ComputeNormalShader) == 0x20, "OceanRenderer.m_ComputeNormalShader offset mismatch");
static_assert(offsetof(OceanRenderer, m_BlurShader) == 0x28, "OceanRenderer.m_BlurShader offset mismatch");
static_assert(offsetof(OceanRenderer, m_RendererType) == 0x30, "OceanRenderer.m_RendererType offset mismatch");
static_assert(offsetof(OceanRenderer, m_WaterMesh) == 0x38, "OceanRenderer.m_WaterMesh offset mismatch");
static_assert(offsetof(OceanRenderer, m_WaterMaterial) == 0x40, "OceanRenderer.m_WaterMaterial offset mismatch");
static_assert(offsetof(OceanRenderer, m_WaveType) == 0x48, "OceanRenderer.m_WaveType offset mismatch");
static_assert(offsetof(OceanRenderer, m_GlobalUVScaling) == 0x4C, "OceanRenderer.m_GlobalUVScaling offset mismatch");
static_assert(offsetof(OceanRenderer, m_StaticNormalMap) == 0x58, "OceanRenderer.m_StaticNormalMap offset mismatch");
static_assert(offsetof(OceanRenderer, m_StaticNormalScale) == 0x60, "OceanRenderer.m_StaticNormalScale offset mismatch");
static_assert(offsetof(OceanRenderer, m_NormalOffsetSpeed) == 0x64, "OceanRenderer.m_NormalOffsetSpeed offset mismatch");
static_assert(offsetof(OceanRenderer, m_NormalScale0) == 0x68, "OceanRenderer.m_NormalScale0 offset mismatch");
static_assert(offsetof(OceanRenderer, m_NormalOffsetDirection0) == 0x6C, "OceanRenderer.m_NormalOffsetDirection0 offset mismatch");
static_assert(offsetof(OceanRenderer, m_NormalScale1) == 0x74, "OceanRenderer.m_NormalScale1 offset mismatch");
static_assert(offsetof(OceanRenderer, m_NormalOffsetDirection1) == 0x78, "OceanRenderer.m_NormalOffsetDirection1 offset mismatch");
static_assert(offsetof(OceanRenderer, m_DomainSize) == 0x80, "OceanRenderer.m_DomainSize offset mismatch");
static_assert(offsetof(OceanRenderer, m_SimulationSize) == 0x84, "OceanRenderer.m_SimulationSize offset mismatch");
static_assert(offsetof(OceanRenderer, m_WindSpeed) == 0x88, "OceanRenderer.m_WindSpeed offset mismatch");
static_assert(offsetof(OceanRenderer, m_WindRotation) == 0x8C, "OceanRenderer.m_WindRotation offset mismatch");
static_assert(offsetof(OceanRenderer, m_WindTurbulence) == 0x90, "OceanRenderer.m_WindTurbulence offset mismatch");
static_assert(offsetof(OceanRenderer, m_TimeScale) == 0x94, "OceanRenderer.m_TimeScale offset mismatch");
static_assert(offsetof(OceanRenderer, m_jacobianRange) == 0x98, "OceanRenderer.m_jacobianRange offset mismatch");
static_assert(offsetof(OceanRenderer, m_jacobianScaling) == 0x9C, "OceanRenderer.m_jacobianScaling offset mismatch");
static_assert(offsetof(OceanRenderer, m_jacobianBlur) == 0xA0, "OceanRenderer.m_jacobianBlur offset mismatch");
static_assert(offsetof(OceanRenderer, NBPLPIIHBJL) == 0xA8, "OceanRenderer.NBPLPIIHBJL offset mismatch");
static_assert(offsetof(OceanRenderer, m_BakedDispMap) == 0xB0, "OceanRenderer.m_BakedDispMap offset mismatch");
static_assert(offsetof(OceanRenderer, m_BakedNormalMap) == 0xB8, "OceanRenderer.m_BakedNormalMap offset mismatch");
static_assert(offsetof(OceanRenderer, m_loop) == 0xC0, "OceanRenderer.m_loop offset mismatch");
static_assert(offsetof(OceanRenderer, m_LoopTime) == 0xC4, "OceanRenderer.m_LoopTime offset mismatch");
static_assert(offsetof(OceanRenderer, m_FrameRate) == 0xC8, "OceanRenderer.m_FrameRate offset mismatch");
static_assert(offsetof(OceanRenderer, m_Transparent) == 0xCC, "OceanRenderer.m_Transparent offset mismatch");
static_assert(offsetof(OceanRenderer, m_WaterColor) == 0xD0, "OceanRenderer.m_WaterColor offset mismatch");
static_assert(offsetof(OceanRenderer, m_TurbidityColor) == 0xE0, "OceanRenderer.m_TurbidityColor offset mismatch");
static_assert(offsetof(OceanRenderer, m_Turbidity) == 0xF0, "OceanRenderer.m_Turbidity offset mismatch");
static_assert(offsetof(OceanRenderer, m_SubsurfaceScatteringColor) == 0xF4, "OceanRenderer.m_SubsurfaceScatteringColor offset mismatch");
static_assert(offsetof(OceanRenderer, m_SubsurfaceScatteringOffset) == 0x104, "OceanRenderer.m_SubsurfaceScatteringOffset offset mismatch");
static_assert(offsetof(OceanRenderer, m_SubsurfaceScatteringFallOff) == 0x108, "OceanRenderer.m_SubsurfaceScatteringFallOff offset mismatch");
static_assert(offsetof(OceanRenderer, m_RefractionAproximatedDepth) == 0x10C, "OceanRenderer.m_RefractionAproximatedDepth offset mismatch");
static_assert(offsetof(OceanRenderer, m_UseRefractionDispersion) == 0x110, "OceanRenderer.m_UseRefractionDispersion offset mismatch");
static_assert(offsetof(OceanRenderer, m_RefractionDispersionStrength) == 0x114, "OceanRenderer.m_RefractionDispersionStrength offset mismatch");
static_assert(offsetof(OceanRenderer, m_ReflectSun) == 0x118, "OceanRenderer.m_ReflectSun offset mismatch");
static_assert(offsetof(OceanRenderer, m_ReflectedSunStrength) == 0x11C, "OceanRenderer.m_ReflectedSunStrength offset mismatch");
static_assert(offsetof(OceanRenderer, m_ScreenSpaceReflection) == 0x120, "OceanRenderer.m_ScreenSpaceReflection offset mismatch");
static_assert(offsetof(OceanRenderer, m_CustomReflectionTexture) == 0x128, "OceanRenderer.m_CustomReflectionTexture offset mismatch");
static_assert(offsetof(OceanRenderer, m_FoamTexture) == 0x130, "OceanRenderer.m_FoamTexture offset mismatch");
static_assert(offsetof(OceanRenderer, m_FoamScale) == 0x138, "OceanRenderer.m_FoamScale offset mismatch");
static_assert(offsetof(OceanRenderer, m_FoamPowExp) == 0x13C, "OceanRenderer.m_FoamPowExp offset mismatch");
static_assert(offsetof(OceanRenderer, m_FoamRange) == 0x140, "OceanRenderer.m_FoamRange offset mismatch");
static_assert(offsetof(OceanRenderer, debugMode) == 0x144, "OceanRenderer.debugMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace OceanSystem
