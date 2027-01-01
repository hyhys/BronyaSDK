#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define LOCALENVIROVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xC853C20)
#define LOCALENVIROVOLUME_AWAKE_OFFSET UNITYSDK_OFFSET(0xC852F60)
#define LOCALENVIROVOLUME_START_OFFSET UNITYSDK_OFFSET(0xC852FC0)
#define LOCALENVIROVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC853830)
#define LOCALENVIROVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC8538B0)
#define LOCALENVIROVOLUME_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xC853930)
#define LOCALENVIROVOLUME_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC8539D0)
#define LOCALENVIROVOLUME_GHFBBHJMMEC_OFFSET UNITYSDK_OFFSET(0xC853040)
#define LOCALENVIROVOLUME_UPDATE_OFFSET UNITYSDK_OFFSET(0xC853A60)

namespace offsets {
struct LocalEnviroVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49343u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inverse = 0x18u;
    static constexpr ::std::size_t kField_FogColor = 0x20u;
    static constexpr ::std::size_t kField_m_Local_FogDensity = 0x28u;
    static constexpr ::std::size_t kField_m_Local_FogNear = 0x2Cu;
    static constexpr ::std::size_t kField_m_Local_FogFar = 0x30u;
    static constexpr ::std::size_t kField_HeightFogColor = 0x38u;
    static constexpr ::std::size_t kField_m_Local_HeightFogBaseHeight = 0x40u;
    static constexpr ::std::size_t kField_m_Local_HeightFogRange = 0x44u;
    static constexpr ::std::size_t kField_m_Local_HeightFogDensity = 0x48u;
    static constexpr ::std::size_t kField_m_Local_HeightFogFogNear = 0x4Cu;
    static constexpr ::std::size_t kField_m_Local_HeightFogFogFar = 0x50u;
    static constexpr ::std::size_t kField_m_Local_FogMiddleDensityScale = 0x54u;
    static constexpr ::std::size_t kField_m_Local_FogFarDensityScale = 0x58u;
    static constexpr ::std::size_t kField_m_Local_FogSkyBoxScale = 0x5Cu;
    static constexpr ::std::size_t kField_m_Local_HeightFogSkyBoxScale = 0x60u;
    static constexpr ::std::size_t kField_KKCMLIDOHKM = 0x68u;
    static constexpr ::std::size_t kField_m_Local_SceneLightDir = 0x70u;
    static constexpr ::std::size_t kField_m_Local_SceneLightColor = 0x7Cu;
    static constexpr ::std::size_t kField_m_Local_SceneLightIntensity = 0x8Cu;
    static constexpr ::std::size_t kField_m_LocalIndoor = 0x90u;
    static constexpr ::std::size_t kField_m_Local_AmbientIntensity = 0x94u;
    static constexpr ::std::size_t kField_NPKIHFDCBKO = 0x98u;
    static constexpr ::std::size_t kField_DEPBHNDLAFI = 0xA0u;
    static constexpr ::std::size_t kField_PresetEnviroAsset = 0xB0u;
    static constexpr ::std::size_t kField_ICDEHEBKGJJ = 0xB8u;
    static constexpr ::std::uint32_t kStatic_POFPNDIOHGK = 0x161D0u;
    static constexpr ::std::uint32_t kStatic_AHCEMNHINFE = 0x161D4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC853C20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xC852F60u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC852FC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xC853830u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xC8538B0u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xC853930u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xC8539D0u;
    static constexpr ::std::uintptr_t kRva_GHFBBHJMMEC = 0xC853040u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC853A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalEnviroVolume_TypeDefinitionIndex = 49343u;
#pragma pack(push, 1)
class LocalEnviroVolume : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean inverse; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Gradient* FogColor; // 0x20
    ::System::Single m_Local_FogDensity; // 0x28
    ::System::Single m_Local_FogNear; // 0x2C
    ::System::Single m_Local_FogFar; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Gradient* HeightFogColor; // 0x38
    ::System::Single m_Local_HeightFogBaseHeight; // 0x40
    ::System::Single m_Local_HeightFogRange; // 0x44
    ::System::Single m_Local_HeightFogDensity; // 0x48
    ::System::Single m_Local_HeightFogFogNear; // 0x4C
    ::System::Single m_Local_HeightFogFogFar; // 0x50
    ::System::Single m_Local_FogMiddleDensityScale; // 0x54
    ::System::Single m_Local_FogFarDensityScale; // 0x58
    ::System::Single m_Local_FogSkyBoxScale; // 0x5C
    ::System::Single m_Local_HeightFogSkyBoxScale; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::Texture2D* KKCMLIDOHKM; // 0x68
    ::UnityEngine::Vector3 m_Local_SceneLightDir; // 0x70
    ::UnityEngine::Color m_Local_SceneLightColor; // 0x7C
    ::System::Single m_Local_SceneLightIntensity; // 0x8C
    ::System::Boolean m_LocalIndoor; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_Local_AmbientIntensity; // 0x94
    ::UnityEngine::Renderer* NPKIHFDCBKO; // 0x98
    ::UnityEngine::Vector4 DEPBHNDLAFI; // 0xA0
    ::System::String* PresetEnviroAsset; // 0xB0
    ::System::Boolean ICDEHEBKGJJ; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_POFPNDIOHGK() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(LocalEnviroVolume_TypeDefinitionIndex, 0x161D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AHCEMNHINFE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalEnviroVolume_TypeDefinitionIndex, 0x161D4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC853C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xC852F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC852FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xC853830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xC8538B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xC853930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xC8539D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHFBBHJMMEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHFBBHJMMEC { static constexpr ::std::uintptr_t rva = 0xC853040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHFBBHJMMEC"; using Fn = Fn_GHFBBHJMMEC; };
    ::System::Void GHFBBHJMMEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_GHFBBHJMMEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_GHFBBHJMMEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC853A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALENVIROVOLUME_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALENVIROVOLUME_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalEnviroVolume) == 0xC0, "LocalEnviroVolume size mismatch");
static_assert(offsetof(LocalEnviroVolume, inverse) == 0x18, "LocalEnviroVolume.inverse offset mismatch");
static_assert(offsetof(LocalEnviroVolume, FogColor) == 0x20, "LocalEnviroVolume.FogColor offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_FogDensity) == 0x28, "LocalEnviroVolume.m_Local_FogDensity offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_FogNear) == 0x2C, "LocalEnviroVolume.m_Local_FogNear offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_FogFar) == 0x30, "LocalEnviroVolume.m_Local_FogFar offset mismatch");
static_assert(offsetof(LocalEnviroVolume, HeightFogColor) == 0x38, "LocalEnviroVolume.HeightFogColor offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_HeightFogBaseHeight) == 0x40, "LocalEnviroVolume.m_Local_HeightFogBaseHeight offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_HeightFogRange) == 0x44, "LocalEnviroVolume.m_Local_HeightFogRange offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_HeightFogDensity) == 0x48, "LocalEnviroVolume.m_Local_HeightFogDensity offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_HeightFogFogNear) == 0x4C, "LocalEnviroVolume.m_Local_HeightFogFogNear offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_HeightFogFogFar) == 0x50, "LocalEnviroVolume.m_Local_HeightFogFogFar offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_FogMiddleDensityScale) == 0x54, "LocalEnviroVolume.m_Local_FogMiddleDensityScale offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_FogFarDensityScale) == 0x58, "LocalEnviroVolume.m_Local_FogFarDensityScale offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_FogSkyBoxScale) == 0x5C, "LocalEnviroVolume.m_Local_FogSkyBoxScale offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_HeightFogSkyBoxScale) == 0x60, "LocalEnviroVolume.m_Local_HeightFogSkyBoxScale offset mismatch");
static_assert(offsetof(LocalEnviroVolume, KKCMLIDOHKM) == 0x68, "LocalEnviroVolume.KKCMLIDOHKM offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_SceneLightDir) == 0x70, "LocalEnviroVolume.m_Local_SceneLightDir offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_SceneLightColor) == 0x7C, "LocalEnviroVolume.m_Local_SceneLightColor offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_SceneLightIntensity) == 0x8C, "LocalEnviroVolume.m_Local_SceneLightIntensity offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_LocalIndoor) == 0x90, "LocalEnviroVolume.m_LocalIndoor offset mismatch");
static_assert(offsetof(LocalEnviroVolume, m_Local_AmbientIntensity) == 0x94, "LocalEnviroVolume.m_Local_AmbientIntensity offset mismatch");
static_assert(offsetof(LocalEnviroVolume, NPKIHFDCBKO) == 0x98, "LocalEnviroVolume.NPKIHFDCBKO offset mismatch");
static_assert(offsetof(LocalEnviroVolume, DEPBHNDLAFI) == 0xA0, "LocalEnviroVolume.DEPBHNDLAFI offset mismatch");
static_assert(offsetof(LocalEnviroVolume, PresetEnviroAsset) == 0xB0, "LocalEnviroVolume.PresetEnviroAsset offset mismatch");
static_assert(offsetof(LocalEnviroVolume, ICDEHEBKGJJ) == 0xB8, "LocalEnviroVolume.ICDEHEBKGJJ offset mismatch");
UNITYSDK_DIAG_POP
