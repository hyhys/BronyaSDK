#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RenderingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define VLB_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE1820)
#define VLB_CONFIG_GET_ACTUALRENDERINGMODE_OFFSET UNITYSDK_OFFSET(0xFEDE500)
#define VLB_CONFIG_GET_USESINGLEPASSSHADER_OFFSET UNITYSDK_OFFSET(0xFEDEA70)
#define VLB_CONFIG_GET_BEAMSHADER_OFFSET UNITYSDK_OFFSET(0xFEE1590)
#define VLB_CONFIG_GET_GLOBALNOISEPARAM_OFFSET UNITYSDK_OFFSET(0xFEE15A0)
#define VLB_CONFIG_HECDDLBMPJI_OFFSET UNITYSDK_OFFSET(0xFEE15B0)
#define VLB_CONFIG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEE1720)
#define VLB_CONFIG_JGDKHDMKNPK_OFFSET UNITYSDK_OFFSET(0xFEE17A0)
#define VLB_CONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xFEDE4F0)
#define VLB_CONFIG_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xFEE1810)

namespace VLB {
namespace offsets {
struct Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50918u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_geometryOverrideLayer = 0x18u;
    static constexpr ::std::size_t kField_geometryLayerID = 0x1Cu;
    static constexpr ::std::size_t kField_geometryTag = 0x20u;
    static constexpr ::std::size_t kField_geometryRenderQueue = 0x28u;
    static constexpr ::std::size_t kField_forceSinglePass = 0x2Cu;
    static constexpr ::std::size_t kField_renderingMode = 0x30u;
    static constexpr ::std::size_t kField_beamShader1Pass = 0x38u;
    static constexpr ::std::size_t kField_beamShader2Pass = 0x40u;
    static constexpr ::std::size_t kField_sharedMeshSides = 0x48u;
    static constexpr ::std::size_t kField_sharedMeshSegments = 0x4Cu;
    static constexpr ::std::size_t kField_globalNoiseScale = 0x50u;
    static constexpr ::std::size_t kField_globalNoiseVelocity = 0x54u;
    static constexpr ::std::size_t kField_noise3DData = 0x60u;
    static constexpr ::std::size_t kField_noise3DSize = 0x68u;
    static constexpr ::std::size_t kField_dustParticlesPrefab = 0x70u;
    static constexpr ::std::size_t kField_pluginVersion = 0x78u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x1F7D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE1820u;
    static constexpr ::std::uintptr_t kRva_get_actualRenderingMode = 0xFEDE500u;
    static constexpr ::std::uintptr_t kRva_get_useSinglePassShader = 0xFEDEA70u;
    static constexpr ::std::uintptr_t kRva_get_beamShader = 0xFEE1590u;
    static constexpr ::std::uintptr_t kRva_get_globalNoiseParam = 0xFEE15A0u;
    static constexpr ::std::uintptr_t kRva_HECDDLBMPJI = 0xFEE15B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFEE1720u;
    static constexpr ::std::uintptr_t kRva_JGDKHDMKNPK = 0xFEE17A0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xFEDE4F0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xFEE1810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Config_TypeDefinitionIndex = 50918u;
#pragma pack(push, 1)
class Config : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean geometryOverrideLayer; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 geometryLayerID; // 0x1C
    ::System::String* geometryTag; // 0x20
    ::System::Int32 geometryRenderQueue; // 0x28
    ::System::Boolean forceSinglePass; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::VLB::RenderingMode renderingMode; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Shader* beamShader1Pass; // 0x38
    ::UnityEngine::Shader* beamShader2Pass; // 0x40
    ::System::Int32 sharedMeshSides; // 0x48
    ::System::Int32 sharedMeshSegments; // 0x4C
    ::System::Single globalNoiseScale; // 0x50
    ::UnityEngine::Vector3 globalNoiseVelocity; // 0x54
    ::UnityEngine::TextAsset* noise3DData; // 0x60
    ::System::Int32 noise3DSize; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::ParticleSystem* dustParticlesPrefab; // 0x70
    ::System::Int32 pluginVersion; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::VLB::Config** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::VLB::Config**>(::Il2CppClass::GetStaticFieldFromIndex(Config_TypeDefinitionIndex, 0x1F7D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_actualRenderingMode = ::VLB::RenderingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_actualRenderingMode { static constexpr ::std::uintptr_t rva = 0xFEDE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_actualRenderingMode"; using Fn = Fn_get_actualRenderingMode; };
    ::VLB::RenderingMode get_actualRenderingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_GET_ACTUALRENDERINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::VLB::RenderingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_GET_ACTUALRENDERINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_useSinglePassShader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useSinglePassShader { static constexpr ::std::uintptr_t rva = 0xFEDEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useSinglePassShader"; using Fn = Fn_get_useSinglePassShader; };
    ::System::Boolean get_useSinglePassShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_GET_USESINGLEPASSSHADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_GET_USESINGLEPASSSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_beamShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_beamShader { static constexpr ::std::uintptr_t rva = 0xFEE1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_beamShader"; using Fn = Fn_get_beamShader; };
    ::UnityEngine::Shader* get_beamShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_GET_BEAMSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_GET_BEAMSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_globalNoiseParam = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_globalNoiseParam { static constexpr ::std::uintptr_t rva = 0xFEE15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_globalNoiseParam"; using Fn = Fn_get_globalNoiseParam; };
    ::UnityEngine::Vector4 get_globalNoiseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_GET_GLOBALNOISEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_GET_GLOBALNOISEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HECDDLBMPJI = ::UnityEngine::ParticleSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_HECDDLBMPJI { static constexpr ::std::uintptr_t rva = 0xFEE15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECDDLBMPJI"; using Fn = Fn_HECDDLBMPJI; };
    ::UnityEngine::ParticleSystem* HECDDLBMPJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_HECDDLBMPJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_HECDDLBMPJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFEE1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDKHDMKNPK = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JGDKHDMKNPK { static constexpr ::std::uintptr_t rva = 0xFEE17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDKHDMKNPK"; using Fn = Fn_JGDKHDMKNPK; };
    ::System::Void JGDKHDMKNPK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_JGDKHDMKNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_JGDKHDMKNPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Instance = ::VLB::Config* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xFEDE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::VLB::Config* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::VLB::Config* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::VLB::Config*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xFEE1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::VLB::Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_CONFIG_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_CONFIG_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Config) == 0x80, "Config size mismatch");
static_assert(offsetof(Config, geometryOverrideLayer) == 0x18, "Config.geometryOverrideLayer offset mismatch");
static_assert(offsetof(Config, geometryLayerID) == 0x1C, "Config.geometryLayerID offset mismatch");
static_assert(offsetof(Config, geometryTag) == 0x20, "Config.geometryTag offset mismatch");
static_assert(offsetof(Config, geometryRenderQueue) == 0x28, "Config.geometryRenderQueue offset mismatch");
static_assert(offsetof(Config, forceSinglePass) == 0x2C, "Config.forceSinglePass offset mismatch");
static_assert(offsetof(Config, renderingMode) == 0x30, "Config.renderingMode offset mismatch");
static_assert(offsetof(Config, beamShader1Pass) == 0x38, "Config.beamShader1Pass offset mismatch");
static_assert(offsetof(Config, beamShader2Pass) == 0x40, "Config.beamShader2Pass offset mismatch");
static_assert(offsetof(Config, sharedMeshSides) == 0x48, "Config.sharedMeshSides offset mismatch");
static_assert(offsetof(Config, sharedMeshSegments) == 0x4C, "Config.sharedMeshSegments offset mismatch");
static_assert(offsetof(Config, globalNoiseScale) == 0x50, "Config.globalNoiseScale offset mismatch");
static_assert(offsetof(Config, globalNoiseVelocity) == 0x54, "Config.globalNoiseVelocity offset mismatch");
static_assert(offsetof(Config, noise3DData) == 0x60, "Config.noise3DData offset mismatch");
static_assert(offsetof(Config, noise3DSize) == 0x68, "Config.noise3DSize offset mismatch");
static_assert(offsetof(Config, dustParticlesPrefab) == 0x70, "Config.dustParticlesPrefab offset mismatch");
static_assert(offsetof(Config, pluginVersion) == 0x78, "Config.pluginVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace VLB
