#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFNPKBOEJJO__SizeSetting.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define OCEANSYSTEM_OCEANSHAREDWAVE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C5570)
#define OCEANSYSTEM_OCEANSHAREDWAVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0C55A0)
#define OCEANSYSTEM_OCEANSHAREDWAVE_KANEMCMHEKG_OFFSET UNITYSDK_OFFSET(0xD0C50C0)
#define OCEANSYSTEM_OCEANSHAREDWAVE_LLINPDCGMMN_OFFSET UNITYSDK_OFFSET(0xD0C5110)
#define OCEANSYSTEM_OCEANSHAREDWAVE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD0C54F0)
#define OCEANSYSTEM_OCEANSHAREDWAVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0C5500)
#define OCEANSYSTEM_OCEANSHAREDWAVE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD0C5510)

namespace OceanSystem {
namespace offsets {
struct OceanSharedWave_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50912u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComputeNormalShader = 0x18u;
    static constexpr ::std::size_t kField_m_BlurShader = 0x20u;
    static constexpr ::std::size_t kField_m_SimulationSize = 0x28u;
    static constexpr ::std::size_t kField_m_WindSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_m_WindRotation = 0x30u;
    static constexpr ::std::size_t kField_m_WindTurbulence = 0x34u;
    static constexpr ::std::size_t kField_m_TimeScale = 0x38u;
    static constexpr ::std::size_t kField_jacobianRange = 0x3Cu;
    static constexpr ::std::size_t kField_jacobianScaling = 0x40u;
    static constexpr ::std::size_t kField_jacobianBlur = 0x44u;
    static constexpr ::std::size_t kField_FMLGNONNOLC = 0x48u;
    static constexpr ::std::uint32_t kStatic_DomainSize = 0x160B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C5570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0C55A0u;
    static constexpr ::std::uintptr_t kRva_KANEMCMHEKG = 0xD0C50C0u;
    static constexpr ::std::uintptr_t kRva_LLINPDCGMMN = 0xD0C5110u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD0C54F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD0C5500u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD0C5510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OceanSharedWave_TypeDefinitionIndex = 50912u;
#pragma pack(push, 1)
class OceanSharedWave : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Shader* m_ComputeNormalShader; // 0x18
    ::UnityEngine::Shader* m_BlurShader; // 0x20
    ::IFNPKBOEJJO__SizeSetting m_SimulationSize; // 0x28
    ::System::Single m_WindSpeed; // 0x2C
    ::System::Single m_WindRotation; // 0x30
    ::System::Single m_WindTurbulence; // 0x34
    ::System::Single m_TimeScale; // 0x38
    ::System::Single jacobianRange; // 0x3C
    ::System::Single jacobianScaling; // 0x40
    ::System::Single jacobianBlur; // 0x44
    ::IFNPKBOEJJO* FMLGNONNOLC; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_DomainSize() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OceanSharedWave_TypeDefinitionIndex, 0x160B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0C55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KANEMCMHEKG = ::IFNPKBOEJJO* (*)(void*, const ::MethodInfo*);
    struct Hook_KANEMCMHEKG { static constexpr ::std::uintptr_t rva = 0xD0C50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANEMCMHEKG"; using Fn = Fn_KANEMCMHEKG; };
    ::IFNPKBOEJJO* KANEMCMHEKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_KANEMCMHEKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFNPKBOEJJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_KANEMCMHEKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLINPDCGMMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLINPDCGMMN { static constexpr ::std::uintptr_t rva = 0xD0C5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLINPDCGMMN"; using Fn = Fn_LLINPDCGMMN; };
    ::System::Void LLINPDCGMMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_LLINPDCGMMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_LLINPDCGMMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD0C54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD0C5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD0C5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEANSYSTEM_OCEANSHAREDWAVE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEANSYSTEM_OCEANSHAREDWAVE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OceanSharedWave) == 0x50, "OceanSharedWave size mismatch");
static_assert(offsetof(OceanSharedWave, m_ComputeNormalShader) == 0x18, "OceanSharedWave.m_ComputeNormalShader offset mismatch");
static_assert(offsetof(OceanSharedWave, m_BlurShader) == 0x20, "OceanSharedWave.m_BlurShader offset mismatch");
static_assert(offsetof(OceanSharedWave, m_SimulationSize) == 0x28, "OceanSharedWave.m_SimulationSize offset mismatch");
static_assert(offsetof(OceanSharedWave, m_WindSpeed) == 0x2C, "OceanSharedWave.m_WindSpeed offset mismatch");
static_assert(offsetof(OceanSharedWave, m_WindRotation) == 0x30, "OceanSharedWave.m_WindRotation offset mismatch");
static_assert(offsetof(OceanSharedWave, m_WindTurbulence) == 0x34, "OceanSharedWave.m_WindTurbulence offset mismatch");
static_assert(offsetof(OceanSharedWave, m_TimeScale) == 0x38, "OceanSharedWave.m_TimeScale offset mismatch");
static_assert(offsetof(OceanSharedWave, jacobianRange) == 0x3C, "OceanSharedWave.jacobianRange offset mismatch");
static_assert(offsetof(OceanSharedWave, jacobianScaling) == 0x40, "OceanSharedWave.jacobianScaling offset mismatch");
static_assert(offsetof(OceanSharedWave, jacobianBlur) == 0x44, "OceanSharedWave.jacobianBlur offset mismatch");
static_assert(offsetof(OceanSharedWave, FMLGNONNOLC) == 0x48, "OceanSharedWave.FMLGNONNOLC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace OceanSystem
