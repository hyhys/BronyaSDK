#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VortexParticlesBehavior__SpawnerState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF918C70)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF918C80)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF913CB0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF9145C0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF914630)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF914C20)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF914C80)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF914F30)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF914F90)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_PJLHOKMKCCH_OFFSET UNITYSDK_OFFSET(0xF914FF0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BLJLIHCPEAK_OFFSET UNITYSDK_OFFSET(0xF9152B0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BIGLLLLIJPM_OFFSET UNITYSDK_OFFSET(0xF913D00)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_IJHELAAHMGN_OFFSET UNITYSDK_OFFSET(0xF915B80)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_ANIKNIMPONE_OFFSET UNITYSDK_OFFSET(0xF9148A0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_NLFBHBEJBNF_OFFSET UNITYSDK_OFFSET(0xF914940)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF914CD0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_KDOBKEBKGLJ_OFFSET UNITYSDK_OFFSET(0xF9155A0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_LDPDLKILLEL_OFFSET UNITYSDK_OFFSET(0xF915980)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_DOPPCGIHJBF_OFFSET UNITYSDK_OFFSET(0xF917E40)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_NDKAHDLMPEC_OFFSET UNITYSDK_OFFSET(0xF9153E0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_MNMDGMHNNIC_OFFSET UNITYSDK_OFFSET(0xF916000)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BAFNJNDJMCL_OFFSET UNITYSDK_OFFSET(0xF9146C0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xF917AB0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GPIDPKOBNIJ_OFFSET UNITYSDK_OFFSET(0xF917D40)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xF915440)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SPAWNCS_OFFSET UNITYSDK_OFFSET(0xF9154C0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONERADIUS_OFFSET UNITYSDK_OFFSET(0xF918530)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CIRCLEANGLE_OFFSET UNITYSDK_OFFSET(0xF9185A0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONETHICKNESS_OFFSET UNITYSDK_OFFSET(0xF918610)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONEANGLE_OFFSET UNITYSDK_OFFSET(0xF918680)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_BURSTCOUNT_OFFSET UNITYSDK_OFFSET(0xF918450)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SPAWNRATE_OFFSET UNITYSDK_OFFSET(0xF9184C0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0xF915530)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0xF918A10)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARM_OFFSET UNITYSDK_OFFSET(0xF915EA0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMDATACACHED_OFFSET UNITYSDK_OFFSET(0xF918B90)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMDATA_OFFSET UNITYSDK_OFFSET(0xF918C00)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMFRAMERATE_OFFSET UNITYSDK_OFFSET(0xF915F10)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RENDERMESH_OFFSET UNITYSDK_OFFSET(0xF9179D0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RENDERMATERIAL_OFFSET UNITYSDK_OFFSET(0xF917A40)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_DRAG_OFFSET UNITYSDK_OFFSET(0xF918A80)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xF918B00)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SIZEMINMAX_OFFSET UNITYSDK_OFFSET(0xF9186F0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_LIFETIMEMINMAX_OFFSET UNITYSDK_OFFSET(0xF915F80)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_VELOCITYMINMAX_OFFSET UNITYSDK_OFFSET(0xF918770)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_ORBITSPEEDMINMAX_OFFSET UNITYSDK_OFFSET(0xF9187F0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SELFROTSPEEDMINMAX_OFFSET UNITYSDK_OFFSET(0xF918870)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_POSITIONRANDOMMIN_OFFSET UNITYSDK_OFFSET(0xF9188F0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_POSITIONRANDOMMAX_OFFSET UNITYSDK_OFFSET(0xF918980)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SIZEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0xF9182D0)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_VELOCITYOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0xF918350)
#define RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_ORBITSPEEDOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0xF9183D0)

namespace RPG::Client {
namespace offsets {
struct VortexParticlesBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73565u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentFrameIndex = 0x38u;
    static constexpr ::std::size_t kField_spawnTick = 0x3Cu;
    static constexpr ::std::size_t kField_spawnerTime = 0x40u;
    static constexpr ::std::size_t kField_clearKernelId = 0x44u;
    static constexpr ::std::size_t kField_aliveParticleCounter = 0x48u;
    static constexpr ::std::size_t kField_spawnKernelId = 0x50u;
    static constexpr ::std::size_t kField_simulationKernelId = 0x54u;
    static constexpr ::std::size_t kField_copyBufferKernelId = 0x58u;
    static constexpr ::std::size_t kField_argsBuffer = 0x60u;
    static constexpr ::std::size_t kField_particleBuffer0 = 0x68u;
    static constexpr ::std::size_t kField_particleBuffer1 = 0x70u;
    static constexpr ::std::size_t kField_outputBuffer = 0x78u;
    static constexpr ::std::size_t kField_outputTexture = 0x80u;
    static constexpr ::std::size_t kField_spawnerAttributesBuffer = 0x88u;
    static constexpr ::std::size_t kField_mpb = 0x90u;
    static constexpr ::std::size_t kField_lifeTimeAimation = 0x98u;
    static constexpr ::std::size_t kField_state = 0xA0u;
    static constexpr ::std::size_t kField_hasBurstCount = 0xA4u;
    static constexpr ::std::uint32_t kStatic_maxSpawnInterval = 0x10DD0u;
    static constexpr ::std::uint32_t kStatic_kComputeShaderThreadCount = 0x10DD4u;
    static constexpr ::std::uint32_t kStatic_maxTextureSize = 0x10DD8u;
    static constexpr ::std::uint32_t kStatic_animationTexResolution = 0x10DDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF918C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF918C80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF913CB0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF9145C0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF914630u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF914C20u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF914C80u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF914F30u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF914F90u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_PJLHOKMKCCH = 0xF914FF0u;
    static constexpr ::std::uintptr_t kRva_BLJLIHCPEAK = 0xF9152B0u;
    static constexpr ::std::uintptr_t kRva_BIGLLLLIJPM = 0xF913D00u;
    static constexpr ::std::uintptr_t kRva_IJHELAAHMGN = 0xF915B80u;
    static constexpr ::std::uintptr_t kRva_ANIKNIMPONE = 0xF9148A0u;
    static constexpr ::std::uintptr_t kRva_NLFBHBEJBNF = 0xF914940u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF914CD0u;
    static constexpr ::std::uintptr_t kRva_KDOBKEBKGLJ = 0xF9155A0u;
    static constexpr ::std::uintptr_t kRva_LDPDLKILLEL = 0xF915980u;
    static constexpr ::std::uintptr_t kRva_DOPPCGIHJBF = 0xF917E40u;
    static constexpr ::std::uintptr_t kRva_NDKAHDLMPEC = 0xF9153E0u;
    static constexpr ::std::uintptr_t kRva_MNMDGMHNNIC = 0xF916000u;
    static constexpr ::std::uintptr_t kRva_BAFNJNDJMCL = 0xF9146C0u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0xF917AB0u;
    static constexpr ::std::uintptr_t kRva_GPIDPKOBNIJ = 0xF917D40u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xF915440u;
    static constexpr ::std::uintptr_t kRva_get_spawnCS = 0xF9154C0u;
    static constexpr ::std::uintptr_t kRva_get_coneRadius = 0xF918530u;
    static constexpr ::std::uintptr_t kRva_get_circleAngle = 0xF9185A0u;
    static constexpr ::std::uintptr_t kRva_get_coneThickness = 0xF918610u;
    static constexpr ::std::uintptr_t kRva_get_coneAngle = 0xF918680u;
    static constexpr ::std::uintptr_t kRva_get_burstCount = 0xF918450u;
    static constexpr ::std::uintptr_t kRva_get_spawnRate = 0xF9184C0u;
    static constexpr ::std::uintptr_t kRva_get_capacity = 0xF915530u;
    static constexpr ::std::uintptr_t kRva_get_randomSeed = 0xF918A10u;
    static constexpr ::std::uintptr_t kRva_get_prewarm = 0xF915EA0u;
    static constexpr ::std::uintptr_t kRva_get_prewarmDataCached = 0xF918B90u;
    static constexpr ::std::uintptr_t kRva_get_prewarmData = 0xF918C00u;
    static constexpr ::std::uintptr_t kRva_get_prewarmFrameRate = 0xF915F10u;
    static constexpr ::std::uintptr_t kRva_get_renderMesh = 0xF9179D0u;
    static constexpr ::std::uintptr_t kRva_get_renderMaterial = 0xF917A40u;
    static constexpr ::std::uintptr_t kRva_get_drag = 0xF918A80u;
    static constexpr ::std::uintptr_t kRva_get_gravity = 0xF918B00u;
    static constexpr ::std::uintptr_t kRva_get_sizeMinMax = 0xF9186F0u;
    static constexpr ::std::uintptr_t kRva_get_lifeTimeMinMax = 0xF915F80u;
    static constexpr ::std::uintptr_t kRva_get_velocityMinMax = 0xF918770u;
    static constexpr ::std::uintptr_t kRva_get_orbitSpeedMinMax = 0xF9187F0u;
    static constexpr ::std::uintptr_t kRva_get_selfRotSpeedMinMax = 0xF918870u;
    static constexpr ::std::uintptr_t kRva_get_positionRandomMin = 0xF9188F0u;
    static constexpr ::std::uintptr_t kRva_get_positionRandomMax = 0xF918980u;
    static constexpr ::std::uintptr_t kRva_get_sizeOverLifeTime = 0xF9182D0u;
    static constexpr ::std::uintptr_t kRva_get_velocityOverLifeTime = 0xF918350u;
    static constexpr ::std::uintptr_t kRva_get_orbitSpeedOverLifeTime = 0xF9183D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VortexParticlesBehavior_TypeDefinitionIndex = 73565u;
#pragma pack(push, 1)
class VortexParticlesBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using SpawnerState = ::RPG::Client::VortexParticlesBehavior__SpawnerState;
    using ParticleAttributes = ::RPG::Client::VortexParticlesBehavior__ParticleAttributes;
    using ENNIKBKPIHP = ::RPG::Client::VortexParticlesBehavior__ENNIKBKPIHP;
    ::System::Int32 currentFrameIndex; // 0x38
    ::System::Single spawnTick; // 0x3C
    ::System::Single spawnerTime; // 0x40
    ::System::Int32 clearKernelId; // 0x44
    ::UnityEngine::ComputeBuffer* aliveParticleCounter; // 0x48
    ::System::Int32 spawnKernelId; // 0x50
    ::System::Int32 simulationKernelId; // 0x54
    ::System::Int32 copyBufferKernelId; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::ComputeBuffer* argsBuffer; // 0x60
    ::UnityEngine::ComputeBuffer* particleBuffer0; // 0x68
    ::UnityEngine::ComputeBuffer* particleBuffer1; // 0x70
    ::UnityEngine::ComputeBuffer* outputBuffer; // 0x78
    ::UnityEngine::RenderTexture* outputTexture; // 0x80
    ::UnityEngine::ComputeBuffer* spawnerAttributesBuffer; // 0x88
    ::UnityEngine::MaterialPropertyBlock* mpb; // 0x90
    ::UnityEngine::Texture2D* lifeTimeAimation; // 0x98
    ::RPG::Client::VortexParticlesBehavior__SpawnerState state; // 0xA0
    ::System::Int32 hasBurstCount; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_maxSpawnInterval() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(VortexParticlesBehavior_TypeDefinitionIndex, 0x10DD0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_kComputeShaderThreadCount() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(VortexParticlesBehavior_TypeDefinitionIndex, 0x10DD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maxTextureSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VortexParticlesBehavior_TypeDefinitionIndex, 0x10DD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_animationTexResolution() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VortexParticlesBehavior_TypeDefinitionIndex, 0x10DDCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF918C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF918C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF913CB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF9145C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF914630u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF914C20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF914C80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF914F30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF914F90u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_PJLHOKMKCCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJLHOKMKCCH { static constexpr ::std::uintptr_t rva = 0xF914FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLHOKMKCCH"; using Fn = Fn_PJLHOKMKCCH; };
    ::System::Void PJLHOKMKCCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_PJLHOKMKCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_PJLHOKMKCCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJLIHCPEAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLJLIHCPEAK { static constexpr ::std::uintptr_t rva = 0xF9152B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLIHCPEAK"; using Fn = Fn_BLJLIHCPEAK; };
    ::System::Void BLJLIHCPEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BLJLIHCPEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BLJLIHCPEAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIGLLLLIJPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIGLLLLIJPM { static constexpr ::std::uintptr_t rva = 0xF913D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGLLLLIJPM"; using Fn = Fn_BIGLLLLIJPM; };
    ::System::Void BIGLLLLIJPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BIGLLLLIJPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BIGLLLLIJPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJHELAAHMGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJHELAAHMGN { static constexpr ::std::uintptr_t rva = 0xF915B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJHELAAHMGN"; using Fn = Fn_IJHELAAHMGN; };
    ::System::Void IJHELAAHMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_IJHELAAHMGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_IJHELAAHMGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANIKNIMPONE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANIKNIMPONE { static constexpr ::std::uintptr_t rva = 0xF9148A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIKNIMPONE"; using Fn = Fn_ANIKNIMPONE; };
    ::System::Void ANIKNIMPONE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_ANIKNIMPONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_ANIKNIMPONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLFBHBEJBNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLFBHBEJBNF { static constexpr ::std::uintptr_t rva = 0xF914940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFBHBEJBNF"; using Fn = Fn_NLFBHBEJBNF; };
    ::System::Void NLFBHBEJBNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_NLFBHBEJBNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_NLFBHBEJBNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF914CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOBKEBKGLJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDOBKEBKGLJ { static constexpr ::std::uintptr_t rva = 0xF9155A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOBKEBKGLJ"; using Fn = Fn_KDOBKEBKGLJ; };
    ::System::Void KDOBKEBKGLJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_KDOBKEBKGLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_KDOBKEBKGLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDPDLKILLEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDPDLKILLEL { static constexpr ::std::uintptr_t rva = 0xF915980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDPDLKILLEL"; using Fn = Fn_LDPDLKILLEL; };
    ::System::Void LDPDLKILLEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_LDPDLKILLEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_LDPDLKILLEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOPPCGIHJBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOPPCGIHJBF { static constexpr ::std::uintptr_t rva = 0xF917E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPPCGIHJBF"; using Fn = Fn_DOPPCGIHJBF; };
    ::System::Void DOPPCGIHJBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_DOPPCGIHJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_DOPPCGIHJBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDKAHDLMPEC = ::UnityEngine::ComputeBuffer* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDKAHDLMPEC { static constexpr ::std::uintptr_t rva = 0xF9153E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKAHDLMPEC"; using Fn = Fn_NDKAHDLMPEC; };
    ::UnityEngine::ComputeBuffer* NDKAHDLMPEC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_NDKAHDLMPEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_NDKAHDLMPEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNMDGMHNNIC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MNMDGMHNNIC { static constexpr ::std::uintptr_t rva = 0xF916000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMDGMHNNIC"; using Fn = Fn_MNMDGMHNNIC; };
    ::System::Void MNMDGMHNNIC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_MNMDGMHNNIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_MNMDGMHNNIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAFNJNDJMCL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BAFNJNDJMCL { static constexpr ::std::uintptr_t rva = 0xF9146C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFNJNDJMCL"; using Fn = Fn_BAFNJNDJMCL; };
    ::System::Boolean BAFNJNDJMCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BAFNJNDJMCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_BAFNJNDJMCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0xF917AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPIDPKOBNIJ = ::System::Void (*)(::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_GPIDPKOBNIJ { static constexpr ::std::uintptr_t rva = 0xF917D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIDPKOBNIJ"; using Fn = Fn_GPIDPKOBNIJ; };
    static ::System::Void GPIDPKOBNIJ(::Il2CppArray<::UnityEngine::Object*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GPIDPKOBNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GPIDPKOBNIJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::VortexParticlesMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xF915440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::VortexParticlesMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VortexParticlesMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_spawnCS = ::UnityEngine::ComputeShader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spawnCS { static constexpr ::std::uintptr_t rva = 0xF9154C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spawnCS"; using Fn = Fn_get_spawnCS; };
    ::UnityEngine::ComputeShader* get_spawnCS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SPAWNCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeShader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SPAWNCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneRadius { static constexpr ::std::uintptr_t rva = 0xF918530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneRadius"; using Fn = Fn_get_coneRadius; };
    ::System::Single get_coneRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONERADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONERADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_circleAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_circleAngle { static constexpr ::std::uintptr_t rva = 0xF9185A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_circleAngle"; using Fn = Fn_get_circleAngle; };
    ::System::Single get_circleAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CIRCLEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CIRCLEANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneThickness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneThickness { static constexpr ::std::uintptr_t rva = 0xF918610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneThickness"; using Fn = Fn_get_coneThickness; };
    ::System::Single get_coneThickness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONETHICKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONETHICKNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_coneAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneAngle { static constexpr ::std::uintptr_t rva = 0xF918680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneAngle"; using Fn = Fn_get_coneAngle; };
    ::System::Single get_coneAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CONEANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_burstCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_burstCount { static constexpr ::std::uintptr_t rva = 0xF918450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_burstCount"; using Fn = Fn_get_burstCount; };
    ::System::Int32 get_burstCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_BURSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_BURSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_spawnRate = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_spawnRate { static constexpr ::std::uintptr_t rva = 0xF9184C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spawnRate"; using Fn = Fn_get_spawnRate; };
    ::System::Int32 get_spawnRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SPAWNRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SPAWNRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_capacity { static constexpr ::std::uintptr_t rva = 0xF915530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_capacity"; using Fn = Fn_get_capacity; };
    ::System::Int32 get_capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_randomSeed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomSeed { static constexpr ::std::uintptr_t rva = 0xF918A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomSeed"; using Fn = Fn_get_randomSeed; };
    ::System::Int32 get_randomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_prewarm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_prewarm { static constexpr ::std::uintptr_t rva = 0xF915EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_prewarm"; using Fn = Fn_get_prewarm; };
    ::System::Boolean get_prewarm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_prewarmDataCached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_prewarmDataCached { static constexpr ::std::uintptr_t rva = 0xF918B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_prewarmDataCached"; using Fn = Fn_get_prewarmDataCached; };
    ::System::Boolean get_prewarmDataCached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMDATACACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMDATACACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_prewarmData = ::Il2CppArray<::RPG::Client::VortexParticlesBehavior__ParticleAttributes>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_prewarmData { static constexpr ::std::uintptr_t rva = 0xF918C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_prewarmData"; using Fn = Fn_get_prewarmData; };
    ::Il2CppArray<::RPG::Client::VortexParticlesBehavior__ParticleAttributes>* get_prewarmData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::VortexParticlesBehavior__ParticleAttributes>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_prewarmFrameRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_prewarmFrameRate { static constexpr ::std::uintptr_t rva = 0xF915F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_prewarmFrameRate"; using Fn = Fn_get_prewarmFrameRate; };
    ::System::Single get_prewarmFrameRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMFRAMERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_PREWARMFRAMERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMesh { static constexpr ::std::uintptr_t rva = 0xF9179D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMesh"; using Fn = Fn_get_renderMesh; };
    ::UnityEngine::Mesh* get_renderMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RENDERMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RENDERMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMaterial { static constexpr ::std::uintptr_t rva = 0xF917A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMaterial"; using Fn = Fn_get_renderMaterial; };
    ::UnityEngine::Material* get_renderMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RENDERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_RENDERMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_drag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_drag { static constexpr ::std::uintptr_t rva = 0xF918A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drag"; using Fn = Fn_get_drag; };
    ::System::Single get_drag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_DRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_DRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gravity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravity { static constexpr ::std::uintptr_t rva = 0xF918B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity"; using Fn = Fn_get_gravity; };
    ::UnityEngine::Vector3 get_gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeMinMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeMinMax { static constexpr ::std::uintptr_t rva = 0xF9186F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeMinMax"; using Fn = Fn_get_sizeMinMax; };
    ::UnityEngine::Vector2 get_sizeMinMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SIZEMINMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SIZEMINMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lifeTimeMinMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lifeTimeMinMax { static constexpr ::std::uintptr_t rva = 0xF915F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lifeTimeMinMax"; using Fn = Fn_get_lifeTimeMinMax; };
    ::UnityEngine::Vector2 get_lifeTimeMinMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_LIFETIMEMINMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_LIFETIMEMINMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocityMinMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocityMinMax { static constexpr ::std::uintptr_t rva = 0xF918770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocityMinMax"; using Fn = Fn_get_velocityMinMax; };
    ::UnityEngine::Vector2 get_velocityMinMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_VELOCITYMINMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_VELOCITYMINMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_orbitSpeedMinMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_orbitSpeedMinMax { static constexpr ::std::uintptr_t rva = 0xF9187F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orbitSpeedMinMax"; using Fn = Fn_get_orbitSpeedMinMax; };
    ::UnityEngine::Vector2 get_orbitSpeedMinMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_ORBITSPEEDMINMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_ORBITSPEEDMINMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selfRotSpeedMinMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selfRotSpeedMinMax { static constexpr ::std::uintptr_t rva = 0xF918870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selfRotSpeedMinMax"; using Fn = Fn_get_selfRotSpeedMinMax; };
    ::UnityEngine::Vector2 get_selfRotSpeedMinMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SELFROTSPEEDMINMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SELFROTSPEEDMINMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionRandomMin = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionRandomMin { static constexpr ::std::uintptr_t rva = 0xF9188F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionRandomMin"; using Fn = Fn_get_positionRandomMin; };
    ::UnityEngine::Vector3 get_positionRandomMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_POSITIONRANDOMMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_POSITIONRANDOMMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionRandomMax = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionRandomMax { static constexpr ::std::uintptr_t rva = 0xF918980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionRandomMax"; using Fn = Fn_get_positionRandomMax; };
    ::UnityEngine::Vector3 get_positionRandomMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_POSITIONRANDOMMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_POSITIONRANDOMMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeOverLifeTime = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeOverLifeTime { static constexpr ::std::uintptr_t rva = 0xF9182D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeOverLifeTime"; using Fn = Fn_get_sizeOverLifeTime; };
    ::UnityEngine::AnimationCurve* get_sizeOverLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SIZEOVERLIFETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_SIZEOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocityOverLifeTime = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocityOverLifeTime { static constexpr ::std::uintptr_t rva = 0xF918350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocityOverLifeTime"; using Fn = Fn_get_velocityOverLifeTime; };
    ::UnityEngine::AnimationCurve* get_velocityOverLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_VELOCITYOVERLIFETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_VELOCITYOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_orbitSpeedOverLifeTime = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_orbitSpeedOverLifeTime { static constexpr ::std::uintptr_t rva = 0xF9183D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orbitSpeedOverLifeTime"; using Fn = Fn_get_orbitSpeedOverLifeTime; };
    ::UnityEngine::AnimationCurve* get_orbitSpeedOverLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_ORBITSPEEDOVERLIFETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESBEHAVIOR_GET_ORBITSPEEDOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VortexParticlesBehavior) == 0xA8, "VortexParticlesBehavior size mismatch");
static_assert(offsetof(VortexParticlesBehavior, currentFrameIndex) == 0x38, "VortexParticlesBehavior.currentFrameIndex offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, spawnTick) == 0x3C, "VortexParticlesBehavior.spawnTick offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, spawnerTime) == 0x40, "VortexParticlesBehavior.spawnerTime offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, clearKernelId) == 0x44, "VortexParticlesBehavior.clearKernelId offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, aliveParticleCounter) == 0x48, "VortexParticlesBehavior.aliveParticleCounter offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, spawnKernelId) == 0x50, "VortexParticlesBehavior.spawnKernelId offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, simulationKernelId) == 0x54, "VortexParticlesBehavior.simulationKernelId offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, copyBufferKernelId) == 0x58, "VortexParticlesBehavior.copyBufferKernelId offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, argsBuffer) == 0x60, "VortexParticlesBehavior.argsBuffer offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, particleBuffer0) == 0x68, "VortexParticlesBehavior.particleBuffer0 offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, particleBuffer1) == 0x70, "VortexParticlesBehavior.particleBuffer1 offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, outputBuffer) == 0x78, "VortexParticlesBehavior.outputBuffer offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, outputTexture) == 0x80, "VortexParticlesBehavior.outputTexture offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, spawnerAttributesBuffer) == 0x88, "VortexParticlesBehavior.spawnerAttributesBuffer offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, mpb) == 0x90, "VortexParticlesBehavior.mpb offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, lifeTimeAimation) == 0x98, "VortexParticlesBehavior.lifeTimeAimation offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, state) == 0xA0, "VortexParticlesBehavior.state offset mismatch");
static_assert(offsetof(VortexParticlesBehavior, hasBurstCount) == 0xA4, "VortexParticlesBehavior.hasBurstCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
