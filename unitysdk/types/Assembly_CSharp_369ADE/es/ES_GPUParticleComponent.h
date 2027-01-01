#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/es/ES_GPUParticleComponent__ParticleSimulationT.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PrefabPropertyComponent.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17026B60)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x17026BA0)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADING_OFFSET UNITYSDK_OFFSET(0x17024A60)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGBEGIN_OFFSET UNITYSDK_OFFSET(0x17024B40)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x17024C00)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0x17024CC0)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x17025460)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_RELEASE_OFFSET UNITYSDK_OFFSET(0x17026030)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0x170260C0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ES_GPUParticleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51234u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GpuSimType = 0x18u;
    static constexpr ::std::size_t kField_m_SimulationRange = 0x1Cu;
    static constexpr ::std::size_t kField_m_GpuParticleSize = 0x28u;
    static constexpr ::std::size_t kField_m_GpuParticleWindScale = 0x30u;
    static constexpr ::std::size_t kField_m_GpuParticleWindNoiseScale = 0x34u;
    static constexpr ::std::size_t kField_m_GpuParticleWindNoiseTilling = 0x40u;
    static constexpr ::std::size_t kField_m_RenderignMat = 0x50u;
    static constexpr ::std::size_t kField_m_OccluderAsVolume = 0x58u;
    static constexpr ::std::size_t kField_GPUParticleRenderer = 0x60u;
    static constexpr ::std::size_t kField_GPUParticleMeshFilter = 0x68u;
    static constexpr ::std::size_t kField_WeatherGPUParticlePosition = 0x70u;
    static constexpr ::std::size_t kField_WeatherGPUParticleSpeed = 0x78u;
    static constexpr ::std::size_t kField_GpuParticleBound_Mins_Old = 0x80u;
    static constexpr ::std::size_t kField_GpuParticleBound_Maxs_Old = 0x8Cu;
    static constexpr ::std::size_t kField_FrameCount = 0x98u;
    static constexpr ::std::size_t kField_m_RenderignMatInstanced = 0xA0u;
    static constexpr ::std::size_t kField_DOFJLCMOJML = 0xA8u;
    static constexpr ::std::size_t kField_JMHEKAAEOPB = 0xB0u;
    static constexpr ::std::uint32_t kStatic_EHKJHMDOOOC = 0x5F40u;
    static constexpr ::std::uint32_t kStatic_HMNAHOPLJFH = 0x5F44u;
    static constexpr ::std::uint32_t kStatic_DKCAJJGMLAP = 0x5F48u;
    static constexpr ::std::uint32_t kStatic_IsTransitionTargetID = 0x5F4Cu;
    static constexpr ::std::uint32_t kStatic_ALDNKFOBOIF = 0x5F50u;
    static constexpr ::std::uint32_t kStatic_JOIHPCGIGCN = 0x5F54u;
    static constexpr ::std::uint32_t kStatic_KLBOPOKAPNL = 0x5F58u;
    static constexpr ::std::uint32_t kStatic_HGBAIEPJAGF = 0x5F5Cu;
    static constexpr ::std::uint32_t kStatic_PIGBKOJJDAI = 0x5F60u;
    static constexpr ::std::uint32_t kStatic_MLDDPJFBOBL = 0x5F64u;
    static constexpr ::std::uint32_t kStatic_JJJEAOMNLHP = 0x5F68u;
    static constexpr ::std::uint32_t kStatic_DOFHONMAMLA = 0x5F6Cu;
    static constexpr ::std::uint32_t kStatic_LECMCDEBBHA = 0x5F70u;
    static constexpr ::std::uint32_t kStatic_FKFKILFFPLI = 0x5F74u;
    static constexpr ::std::uint32_t kStatic_PLAGCLBBDAB = 0x5F78u;
    static constexpr ::std::uint32_t kStatic_JCKILNLNDJO = 0x5F7Cu;
    static constexpr ::std::uint32_t kStatic_PCDJHNDMNOG = 0x5F80u;
    static constexpr ::std::uint32_t kStatic_BNDIEPGIJNO = 0x5F84u;
    static constexpr ::std::uint32_t kStatic_LINLNENIKAH = 0x5F88u;
    static constexpr ::std::uint32_t kStatic_AHELBELLIDM = 0x5F8Cu;
    static constexpr ::std::uint32_t kStatic_CHDFDHFNOBE = 0x5F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17026B60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17026BA0u;
    static constexpr ::std::uintptr_t kRva_OnFading = 0x17024A60u;
    static constexpr int kSlot_OnFading = 12;
    static constexpr ::std::uintptr_t kRva_OnFadingBegin = 0x17024B40u;
    static constexpr int kSlot_OnFadingBegin = 13;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0x17024C00u;
    static constexpr int kSlot_OnFadingEnd = 14;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17024CC0u;
    static constexpr int kSlot_Tick = 15;
    static constexpr ::std::uintptr_t kRva_Apply = 0x17025460u;
    static constexpr int kSlot_Apply = 16;
    static constexpr ::std::uintptr_t kRva_Release = 0x17026030u;
    static constexpr int kSlot_Release = 17;
    static constexpr ::std::uintptr_t kRva_Init = 0x170260C0u;
    static constexpr int kSlot_Init = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ES_GPUParticleComponent_TypeDefinitionIndex = 51234u;
#pragma pack(push, 1)
class ES_GPUParticleComponent : public ::EnviromentSystemV2Space::PrefabPropertyComponent {
public:
    using ParticleSimulationType = ::EnviromentSystemV2Space::ES_GPUParticleComponent__ParticleSimulationType;
    ::EnviromentSystemV2Space::ES_GPUParticleComponent__ParticleSimulationType m_GpuSimType; // 0x18
    ::UnityEngine::Vector3 m_SimulationRange; // 0x1C
    ::UnityEngine::Vector2 m_GpuParticleSize; // 0x28
    ::System::Single m_GpuParticleWindScale; // 0x30
    ::UnityEngine::Vector3 m_GpuParticleWindNoiseScale; // 0x34
    ::UnityEngine::Vector3 m_GpuParticleWindNoiseTilling; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Material* m_RenderignMat; // 0x50
    ::System::Boolean m_OccluderAsVolume; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::UnityEngine::MeshRenderer* GPUParticleRenderer; // 0x60
    ::UnityEngine::MeshFilter* GPUParticleMeshFilter; // 0x68
    ::UnityEngine::RenderTexture* WeatherGPUParticlePosition; // 0x70
    ::UnityEngine::RenderTexture* WeatherGPUParticleSpeed; // 0x78
    ::UnityEngine::Vector3 GpuParticleBound_Mins_Old; // 0x80
    ::UnityEngine::Vector3 GpuParticleBound_Maxs_Old; // 0x8C
    ::System::Int32 FrameCount; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::UnityEngine::Material* m_RenderignMatInstanced; // 0xA0
    ::System::Boolean DOFJLCMOJML; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::Il2CppList<::UnityEngine::Material*>* JMHEKAAEOPB; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EHKJHMDOOOC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HMNAHOPLJFH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DKCAJJGMLAP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IsTransitionTargetID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ALDNKFOBOIF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JOIHPCGIGCN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KLBOPOKAPNL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HGBAIEPJAGF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F5Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PIGBKOJJDAI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MLDDPJFBOBL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F64u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JJJEAOMNLHP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOFHONMAMLA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F6Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LECMCDEBBHA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FKFKILFFPLI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PLAGCLBBDAB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JCKILNLNDJO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PCDJHNDMNOG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BNDIEPGIJNO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F84u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LINLNENIKAH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F88u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AHELBELLIDM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F8Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CHDFDHFNOBE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ES_GPUParticleComponent_TypeDefinitionIndex, 0x5F90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17026B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17026BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0x17024A60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnFadingBegin = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingBegin { static constexpr ::std::uintptr_t rva = 0x17024B40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFadingBegin"; using Fn = Fn_OnFadingBegin; };
    ::System::Void OnFadingBegin(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingBegin(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0x17024C00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17024CC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x17025460u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x17026030u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Release() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x170260C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ES_GPUParticleComponent) == 0xB8, "ES_GPUParticleComponent size mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_GpuSimType) == 0x18, "ES_GPUParticleComponent.m_GpuSimType offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_SimulationRange) == 0x1C, "ES_GPUParticleComponent.m_SimulationRange offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_GpuParticleSize) == 0x28, "ES_GPUParticleComponent.m_GpuParticleSize offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_GpuParticleWindScale) == 0x30, "ES_GPUParticleComponent.m_GpuParticleWindScale offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_GpuParticleWindNoiseScale) == 0x34, "ES_GPUParticleComponent.m_GpuParticleWindNoiseScale offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_GpuParticleWindNoiseTilling) == 0x40, "ES_GPUParticleComponent.m_GpuParticleWindNoiseTilling offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_RenderignMat) == 0x50, "ES_GPUParticleComponent.m_RenderignMat offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_OccluderAsVolume) == 0x58, "ES_GPUParticleComponent.m_OccluderAsVolume offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, GPUParticleRenderer) == 0x60, "ES_GPUParticleComponent.GPUParticleRenderer offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, GPUParticleMeshFilter) == 0x68, "ES_GPUParticleComponent.GPUParticleMeshFilter offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, WeatherGPUParticlePosition) == 0x70, "ES_GPUParticleComponent.WeatherGPUParticlePosition offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, WeatherGPUParticleSpeed) == 0x78, "ES_GPUParticleComponent.WeatherGPUParticleSpeed offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, GpuParticleBound_Mins_Old) == 0x80, "ES_GPUParticleComponent.GpuParticleBound_Mins_Old offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, GpuParticleBound_Maxs_Old) == 0x8C, "ES_GPUParticleComponent.GpuParticleBound_Maxs_Old offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, FrameCount) == 0x98, "ES_GPUParticleComponent.FrameCount offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, m_RenderignMatInstanced) == 0xA0, "ES_GPUParticleComponent.m_RenderignMatInstanced offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, DOFJLCMOJML) == 0xA8, "ES_GPUParticleComponent.DOFJLCMOJML offset mismatch");
static_assert(offsetof(ES_GPUParticleComponent, JMHEKAAEOPB) == 0xB0, "ES_GPUParticleComponent.JMHEKAAEOPB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
