#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define WAVESIMPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE5E90)
#define WAVESIMPANEL_SPAWNED_OFFSET UNITYSDK_OFFSET(0xFEE5A80)
#define WAVESIMPANEL_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xFEE5AC0)
#define WAVESIMPANEL_GET_DAMPING_OFFSET UNITYSDK_OFFSET(0xFEE5B40)
#define WAVESIMPANEL_GET_ADVECDISTDAMPING_OFFSET UNITYSDK_OFFSET(0xFEE5B50)
#define WAVESIMPANEL_GET_PARTICLEADEVINTENSITY_OFFSET UNITYSDK_OFFSET(0xFEE5B60)
#define WAVESIMPANEL_GET_PARTICLEVIRTUALBUOYANCYINTENSITY_OFFSET UNITYSDK_OFFSET(0xFEE5B70)
#define WAVESIMPANEL_GET_PARTICLEDAMPING_OFFSET UNITYSDK_OFFSET(0xFEE5B80)
#define WAVESIMPANEL_GET_PARTICLEVIRTUALBUOYANCYOFFSET_OFFSET UNITYSDK_OFFSET(0xFEE5B90)
#define WAVESIMPANEL_GET_USEBLENDINGASRENDER_OFFSET UNITYSDK_OFFSET(0xFEE5BA0)
#define WAVESIMPANEL_GET_FADINGRATE_OFFSET UNITYSDK_OFFSET(0xFEE5BB0)
#define WAVESIMPANEL_GET_ACTIVEPRIORITY_OFFSET UNITYSDK_OFFSET(0xFEE5BC0)
#define WAVESIMPANEL_GET_STATICBOUNDARYTEXTURE_OFFSET UNITYSDK_OFFSET(0xFEE5BD0)
#define WAVESIMPANEL_GET_SIMTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0xFEE5BE0)
#define WAVESIMPANEL_GET_RENDERMESHSIZE_OFFSET UNITYSDK_OFFSET(0xFEE5BF0)
#define WAVESIMPANEL_GET_GENERATED_OFFSET UNITYSDK_OFFSET(0xFEE5C00)
#define WAVESIMPANEL_RESETSIMULATION_OFFSET UNITYSDK_OFFSET(0xFEE5C10)
#define WAVESIMPANEL_RESETSIMSIZE_OFFSET UNITYSDK_OFFSET(0xFEE5CB0)
#define WAVESIMPANEL_CALCULATESIMTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0xFEE5D60)
#define WAVESIMPANEL_CALCULATERENDERMESHSIZE_OFFSET UNITYSDK_OFFSET(0xFEE5DD0)
#define WAVESIMPANEL_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xFEE5E40)

namespace offsets {
struct WaveSimPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49374u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_simResolution = 0x30u;
    static constexpr ::std::size_t kField_renderResolution = 0x34u;
    static constexpr ::std::size_t kField_enableAdaptiveRender = 0x38u;
    static constexpr ::std::size_t kField_TravelSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_boundaryDamping = 0x40u;
    static constexpr ::std::size_t kField_damping = 0x44u;
    static constexpr ::std::size_t kField_advIntensity = 0x48u;
    static constexpr ::std::size_t kField_AdvecDamping = 0x4Cu;
    static constexpr ::std::size_t kField_advecDistDamping = 0x50u;
    static constexpr ::std::size_t kField_heightfiledBlendingFactor = 0x54u;
    static constexpr ::std::size_t kField_floatingDamping = 0x58u;
    static constexpr ::std::size_t kField_floatingAdevIntensity = 0x5Cu;
    static constexpr ::std::size_t kField_virtualBuoyancyIntensity = 0x60u;
    static constexpr ::std::size_t kField_virtualBuoyancyOffset = 0x64u;
    static constexpr ::std::size_t kField_particleAdevIntensity = 0x68u;
    static constexpr ::std::size_t kField_particleVirtualBuoyancyIntensity = 0x6Cu;
    static constexpr ::std::size_t kField_particleDamping = 0x70u;
    static constexpr ::std::size_t kField_particleVirtualBuoyancyOffset = 0x74u;
    static constexpr ::std::size_t kField_maxFloatingObjects = 0x78u;
    static constexpr ::std::size_t kField_useBlendingAsRender = 0x7Cu;
    static constexpr ::std::size_t kField_minWaveHeight = 0x80u;
    static constexpr ::std::size_t kField_maxWaveHeight = 0x84u;
    static constexpr ::std::size_t kField_fadingRate = 0x88u;
    static constexpr ::std::size_t kField_activePriority = 0x8Cu;
    static constexpr ::std::size_t kField_maxFloatingHeight = 0x90u;
    static constexpr ::std::size_t kField_minFloatingHeight = 0x94u;
    static constexpr ::std::size_t kField_floatingIntensityScale = 0x98u;
    static constexpr ::std::size_t kField_floatingRotationIntensity = 0x9Cu;
    static constexpr ::std::size_t kField_top = 0xA0u;
    static constexpr ::std::size_t kField_bottom = 0xA4u;
    static constexpr ::std::size_t kField_offset = 0xA8u;
    static constexpr ::std::size_t kField_staticBoundaryTexture = 0xB0u;
    static constexpr ::std::size_t kField_CPUBoundaryData = 0xB8u;
    static constexpr ::std::size_t kField_simTextureSize = 0xC0u;
    static constexpr ::std::size_t kField_renderMeshSize = 0xC8u;
    static constexpr ::std::size_t kField_generated = 0xD0u;
    static constexpr ::std::size_t kField_worldLdPos = 0xD4u;
    static constexpr ::std::size_t kField_worldRtPos = 0xE0u;
    static constexpr ::std::size_t kField_worldLtPos = 0xECu;
    static constexpr ::std::size_t kField_worldRdPos = 0xF8u;
    static constexpr ::std::size_t kField_pysicalSize = 0x104u;
    static constexpr ::std::size_t kField_IntersectionRangeY = 0x110u;
    static constexpr ::std::size_t kField_waterMaterial = 0x118u;
    static constexpr ::std::size_t kField_modelOffset = 0x120u;
    static constexpr ::std::size_t kField_enableBlending = 0x12Cu;
    static constexpr ::std::size_t kField_floatingBufferOffset = 0x130u;
    static constexpr ::std::size_t kField_floatingBufferCount = 0x134u;
    static constexpr ::std::size_t kField_destoryed = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE5E90u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xFEE5A80u;
    static constexpr int kSlot_Spawned = 13;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xFEE5AC0u;
    static constexpr int kSlot_Despawned = 14;
    static constexpr ::std::uintptr_t kRva_get_Damping = 0xFEE5B40u;
    static constexpr ::std::uintptr_t kRva_get_AdvecDistDamping = 0xFEE5B50u;
    static constexpr ::std::uintptr_t kRva_get_ParticleAdevIntensity = 0xFEE5B60u;
    static constexpr ::std::uintptr_t kRva_get_ParticleVirtualBuoyancyIntensity = 0xFEE5B70u;
    static constexpr ::std::uintptr_t kRva_get_ParticleDamping = 0xFEE5B80u;
    static constexpr ::std::uintptr_t kRva_get_ParticleVirtualBuoyancyOffset = 0xFEE5B90u;
    static constexpr ::std::uintptr_t kRva_get_UseBlendingAsRender = 0xFEE5BA0u;
    static constexpr ::std::uintptr_t kRva_get_FadingRate = 0xFEE5BB0u;
    static constexpr ::std::uintptr_t kRva_get_ActivePriority = 0xFEE5BC0u;
    static constexpr ::std::uintptr_t kRva_get_StaticBoundaryTexture = 0xFEE5BD0u;
    static constexpr ::std::uintptr_t kRva_get_SimTextureSize = 0xFEE5BE0u;
    static constexpr ::std::uintptr_t kRva_get_RenderMeshSize = 0xFEE5BF0u;
    static constexpr ::std::uintptr_t kRva_get_Generated = 0xFEE5C00u;
    static constexpr ::std::uintptr_t kRva_ResetSimulation = 0xFEE5C10u;
    static constexpr ::std::uintptr_t kRva_ResetSimSize = 0xFEE5CB0u;
    static constexpr ::std::uintptr_t kRva_CalculateSimTextureSize = 0xFEE5D60u;
    static constexpr ::std::uintptr_t kRva_CalculateRenderMeshSize = 0xFEE5DD0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xFEE5E40u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaveSimPanel_TypeDefinitionIndex = 49374u;
#pragma pack(push, 1)
class WaveSimPanel : public ::Il2CppObject {
public:
    using TriIndex = ::WaveSimPanel__TriIndex;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single simResolution; // 0x30
    ::System::Single renderResolution; // 0x34
    ::System::Boolean enableAdaptiveRender; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single TravelSpeed; // 0x3C
    ::System::Single boundaryDamping; // 0x40
    ::System::Single damping; // 0x44
    ::System::Single advIntensity; // 0x48
    ::System::Single AdvecDamping; // 0x4C
    ::System::Single advecDistDamping; // 0x50
    ::System::Single heightfiledBlendingFactor; // 0x54
    ::System::Single floatingDamping; // 0x58
    ::System::Single floatingAdevIntensity; // 0x5C
    ::System::Single virtualBuoyancyIntensity; // 0x60
    ::System::Single virtualBuoyancyOffset; // 0x64
    ::System::Single particleAdevIntensity; // 0x68
    ::System::Single particleVirtualBuoyancyIntensity; // 0x6C
    ::System::Single particleDamping; // 0x70
    ::System::Single particleVirtualBuoyancyOffset; // 0x74
    ::System::Int32 maxFloatingObjects; // 0x78
    ::System::Boolean useBlendingAsRender; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single minWaveHeight; // 0x80
    ::System::Single maxWaveHeight; // 0x84
    ::System::Single fadingRate; // 0x88
    ::System::Int32 activePriority; // 0x8C
    ::System::Single maxFloatingHeight; // 0x90
    ::System::Single minFloatingHeight; // 0x94
    ::System::Single floatingIntensityScale; // 0x98
    ::System::Single floatingRotationIntensity; // 0x9C
    ::System::Single top; // 0xA0
    ::System::Single bottom; // 0xA4
    ::System::Single offset; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::UnityEngine::Texture2D* staticBoundaryTexture; // 0xB0
    ::CpuTextureBuffer* CPUBoundaryData; // 0xB8
    ::UnityEngine::Vector2Int simTextureSize; // 0xC0
    ::UnityEngine::Vector2Int renderMeshSize; // 0xC8
    ::System::Boolean generated; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::UnityEngine::Vector3 worldLdPos; // 0xD4
    ::UnityEngine::Vector3 worldRtPos; // 0xE0
    ::UnityEngine::Vector3 worldLtPos; // 0xEC
    ::UnityEngine::Vector3 worldRdPos; // 0xF8
    ::UnityEngine::Vector3 pysicalSize; // 0x104
    ::UnityEngine::Vector2 IntersectionRangeY; // 0x110
    ::UnityEngine::Material* waterMaterial; // 0x118
    ::UnityEngine::Vector3 modelOffset; // 0x120
    ::System::Boolean enableBlending; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::System::Int32 floatingBufferOffset; // 0x130
    ::System::Int32 floatingBufferCount; // 0x134
    ::System::Boolean destoryed; // 0x138
    ::std::uint8_t _tail_pad_0x139[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xFEE5A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xFEE5AC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Damping = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damping { static constexpr ::std::uintptr_t rva = 0xFEE5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damping"; using Fn = Fn_get_Damping; };
    ::System::Single get_Damping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_DAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_DAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdvecDistDamping = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvecDistDamping { static constexpr ::std::uintptr_t rva = 0xFEE5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvecDistDamping"; using Fn = Fn_get_AdvecDistDamping; };
    ::System::Single get_AdvecDistDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_ADVECDISTDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_ADVECDISTDAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleAdevIntensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleAdevIntensity { static constexpr ::std::uintptr_t rva = 0xFEE5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleAdevIntensity"; using Fn = Fn_get_ParticleAdevIntensity; };
    ::System::Single get_ParticleAdevIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_PARTICLEADEVINTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_PARTICLEADEVINTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleVirtualBuoyancyIntensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleVirtualBuoyancyIntensity { static constexpr ::std::uintptr_t rva = 0xFEE5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleVirtualBuoyancyIntensity"; using Fn = Fn_get_ParticleVirtualBuoyancyIntensity; };
    ::System::Single get_ParticleVirtualBuoyancyIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_PARTICLEVIRTUALBUOYANCYINTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_PARTICLEVIRTUALBUOYANCYINTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleDamping = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleDamping { static constexpr ::std::uintptr_t rva = 0xFEE5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleDamping"; using Fn = Fn_get_ParticleDamping; };
    ::System::Single get_ParticleDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_PARTICLEDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_PARTICLEDAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleVirtualBuoyancyOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleVirtualBuoyancyOffset { static constexpr ::std::uintptr_t rva = 0xFEE5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleVirtualBuoyancyOffset"; using Fn = Fn_get_ParticleVirtualBuoyancyOffset; };
    ::System::Single get_ParticleVirtualBuoyancyOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_PARTICLEVIRTUALBUOYANCYOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_PARTICLEVIRTUALBUOYANCYOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseBlendingAsRender = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseBlendingAsRender { static constexpr ::std::uintptr_t rva = 0xFEE5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseBlendingAsRender"; using Fn = Fn_get_UseBlendingAsRender; };
    ::System::Boolean get_UseBlendingAsRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_USEBLENDINGASRENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_USEBLENDINGASRENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadingRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadingRate { static constexpr ::std::uintptr_t rva = 0xFEE5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadingRate"; using Fn = Fn_get_FadingRate; };
    ::System::Single get_FadingRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_FADINGRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_FADINGRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivePriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivePriority { static constexpr ::std::uintptr_t rva = 0xFEE5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePriority"; using Fn = Fn_get_ActivePriority; };
    ::System::Int32 get_ActivePriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_ACTIVEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_ACTIVEPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaticBoundaryTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticBoundaryTexture { static constexpr ::std::uintptr_t rva = 0xFEE5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticBoundaryTexture"; using Fn = Fn_get_StaticBoundaryTexture; };
    ::UnityEngine::Texture2D* get_StaticBoundaryTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_STATICBOUNDARYTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_STATICBOUNDARYTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimTextureSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimTextureSize { static constexpr ::std::uintptr_t rva = 0xFEE5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimTextureSize"; using Fn = Fn_get_SimTextureSize; };
    ::UnityEngine::Vector2Int get_SimTextureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_SIMTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_SIMTEXTURESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderMeshSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderMeshSize { static constexpr ::std::uintptr_t rva = 0xFEE5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderMeshSize"; using Fn = Fn_get_RenderMeshSize; };
    ::UnityEngine::Vector2Int get_RenderMeshSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_RENDERMESHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_RENDERMESHSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Generated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Generated { static constexpr ::std::uintptr_t rva = 0xFEE5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Generated"; using Fn = Fn_get_Generated; };
    ::System::Boolean get_Generated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GET_GENERATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GET_GENERATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSimulation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulation { static constexpr ::std::uintptr_t rva = 0xFEE5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSimulation"; using Fn = Fn_ResetSimulation; };
    ::System::Void ResetSimulation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_RESETSIMULATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_RESETSIMULATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSimSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetSimSize { static constexpr ::std::uintptr_t rva = 0xFEE5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSimSize"; using Fn = Fn_ResetSimSize; };
    ::System::Void ResetSimSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_RESETSIMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_RESETSIMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateSimTextureSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSimTextureSize { static constexpr ::std::uintptr_t rva = 0xFEE5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSimTextureSize"; using Fn = Fn_CalculateSimTextureSize; };
    ::UnityEngine::Vector2Int CalculateSimTextureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_CALCULATESIMTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_CALCULATESIMTEXTURESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateRenderMeshSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateRenderMeshSize { static constexpr ::std::uintptr_t rva = 0xFEE5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRenderMeshSize"; using Fn = Fn_CalculateRenderMeshSize; };
    ::UnityEngine::Vector2Int CalculateRenderMeshSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_CALCULATERENDERMESHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_CALCULATERENDERMESHSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xFEE5E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVESIMPANEL_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVESIMPANEL_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaveSimPanel) == 0x140, "WaveSimPanel size mismatch");
static_assert(offsetof(WaveSimPanel, simResolution) == 0x30, "WaveSimPanel.simResolution offset mismatch");
static_assert(offsetof(WaveSimPanel, renderResolution) == 0x34, "WaveSimPanel.renderResolution offset mismatch");
static_assert(offsetof(WaveSimPanel, enableAdaptiveRender) == 0x38, "WaveSimPanel.enableAdaptiveRender offset mismatch");
static_assert(offsetof(WaveSimPanel, TravelSpeed) == 0x3C, "WaveSimPanel.TravelSpeed offset mismatch");
static_assert(offsetof(WaveSimPanel, boundaryDamping) == 0x40, "WaveSimPanel.boundaryDamping offset mismatch");
static_assert(offsetof(WaveSimPanel, damping) == 0x44, "WaveSimPanel.damping offset mismatch");
static_assert(offsetof(WaveSimPanel, advIntensity) == 0x48, "WaveSimPanel.advIntensity offset mismatch");
static_assert(offsetof(WaveSimPanel, AdvecDamping) == 0x4C, "WaveSimPanel.AdvecDamping offset mismatch");
static_assert(offsetof(WaveSimPanel, advecDistDamping) == 0x50, "WaveSimPanel.advecDistDamping offset mismatch");
static_assert(offsetof(WaveSimPanel, heightfiledBlendingFactor) == 0x54, "WaveSimPanel.heightfiledBlendingFactor offset mismatch");
static_assert(offsetof(WaveSimPanel, floatingDamping) == 0x58, "WaveSimPanel.floatingDamping offset mismatch");
static_assert(offsetof(WaveSimPanel, floatingAdevIntensity) == 0x5C, "WaveSimPanel.floatingAdevIntensity offset mismatch");
static_assert(offsetof(WaveSimPanel, virtualBuoyancyIntensity) == 0x60, "WaveSimPanel.virtualBuoyancyIntensity offset mismatch");
static_assert(offsetof(WaveSimPanel, virtualBuoyancyOffset) == 0x64, "WaveSimPanel.virtualBuoyancyOffset offset mismatch");
static_assert(offsetof(WaveSimPanel, particleAdevIntensity) == 0x68, "WaveSimPanel.particleAdevIntensity offset mismatch");
static_assert(offsetof(WaveSimPanel, particleVirtualBuoyancyIntensity) == 0x6C, "WaveSimPanel.particleVirtualBuoyancyIntensity offset mismatch");
static_assert(offsetof(WaveSimPanel, particleDamping) == 0x70, "WaveSimPanel.particleDamping offset mismatch");
static_assert(offsetof(WaveSimPanel, particleVirtualBuoyancyOffset) == 0x74, "WaveSimPanel.particleVirtualBuoyancyOffset offset mismatch");
static_assert(offsetof(WaveSimPanel, maxFloatingObjects) == 0x78, "WaveSimPanel.maxFloatingObjects offset mismatch");
static_assert(offsetof(WaveSimPanel, useBlendingAsRender) == 0x7C, "WaveSimPanel.useBlendingAsRender offset mismatch");
static_assert(offsetof(WaveSimPanel, minWaveHeight) == 0x80, "WaveSimPanel.minWaveHeight offset mismatch");
static_assert(offsetof(WaveSimPanel, maxWaveHeight) == 0x84, "WaveSimPanel.maxWaveHeight offset mismatch");
static_assert(offsetof(WaveSimPanel, fadingRate) == 0x88, "WaveSimPanel.fadingRate offset mismatch");
static_assert(offsetof(WaveSimPanel, activePriority) == 0x8C, "WaveSimPanel.activePriority offset mismatch");
static_assert(offsetof(WaveSimPanel, maxFloatingHeight) == 0x90, "WaveSimPanel.maxFloatingHeight offset mismatch");
static_assert(offsetof(WaveSimPanel, minFloatingHeight) == 0x94, "WaveSimPanel.minFloatingHeight offset mismatch");
static_assert(offsetof(WaveSimPanel, floatingIntensityScale) == 0x98, "WaveSimPanel.floatingIntensityScale offset mismatch");
static_assert(offsetof(WaveSimPanel, floatingRotationIntensity) == 0x9C, "WaveSimPanel.floatingRotationIntensity offset mismatch");
static_assert(offsetof(WaveSimPanel, top) == 0xA0, "WaveSimPanel.top offset mismatch");
static_assert(offsetof(WaveSimPanel, bottom) == 0xA4, "WaveSimPanel.bottom offset mismatch");
static_assert(offsetof(WaveSimPanel, offset) == 0xA8, "WaveSimPanel.offset offset mismatch");
static_assert(offsetof(WaveSimPanel, staticBoundaryTexture) == 0xB0, "WaveSimPanel.staticBoundaryTexture offset mismatch");
static_assert(offsetof(WaveSimPanel, CPUBoundaryData) == 0xB8, "WaveSimPanel.CPUBoundaryData offset mismatch");
static_assert(offsetof(WaveSimPanel, simTextureSize) == 0xC0, "WaveSimPanel.simTextureSize offset mismatch");
static_assert(offsetof(WaveSimPanel, renderMeshSize) == 0xC8, "WaveSimPanel.renderMeshSize offset mismatch");
static_assert(offsetof(WaveSimPanel, generated) == 0xD0, "WaveSimPanel.generated offset mismatch");
static_assert(offsetof(WaveSimPanel, worldLdPos) == 0xD4, "WaveSimPanel.worldLdPos offset mismatch");
static_assert(offsetof(WaveSimPanel, worldRtPos) == 0xE0, "WaveSimPanel.worldRtPos offset mismatch");
static_assert(offsetof(WaveSimPanel, worldLtPos) == 0xEC, "WaveSimPanel.worldLtPos offset mismatch");
static_assert(offsetof(WaveSimPanel, worldRdPos) == 0xF8, "WaveSimPanel.worldRdPos offset mismatch");
static_assert(offsetof(WaveSimPanel, pysicalSize) == 0x104, "WaveSimPanel.pysicalSize offset mismatch");
static_assert(offsetof(WaveSimPanel, IntersectionRangeY) == 0x110, "WaveSimPanel.IntersectionRangeY offset mismatch");
static_assert(offsetof(WaveSimPanel, waterMaterial) == 0x118, "WaveSimPanel.waterMaterial offset mismatch");
static_assert(offsetof(WaveSimPanel, modelOffset) == 0x120, "WaveSimPanel.modelOffset offset mismatch");
static_assert(offsetof(WaveSimPanel, enableBlending) == 0x12C, "WaveSimPanel.enableBlending offset mismatch");
static_assert(offsetof(WaveSimPanel, floatingBufferOffset) == 0x130, "WaveSimPanel.floatingBufferOffset offset mismatch");
static_assert(offsetof(WaveSimPanel, floatingBufferCount) == 0x134, "WaveSimPanel.floatingBufferCount offset mismatch");
static_assert(offsetof(WaveSimPanel, destoryed) == 0x138, "WaveSimPanel.destoryed offset mismatch");
UNITYSDK_DIAG_POP
