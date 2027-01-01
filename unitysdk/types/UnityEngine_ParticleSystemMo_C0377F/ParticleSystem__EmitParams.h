#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__Particle.h"

#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x3F1C0E0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x3F1C100)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x3F1C140)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_APPLYSHAPETOPOSITION_OFFSET UNITYSDK_OFFSET(0x3F1C160)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_APPLYSHAPETOPOSITION_OFFSET UNITYSDK_OFFSET(0x3F1C170)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1C180)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x3F1C1A0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x3F1C1B0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTSIZE_OFFSET UNITYSDK_OFFSET(0x3080890)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTSIZE_OFFSET UNITYSDK_OFFSET(0x3F1C1C0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTSIZE3D_OFFSET UNITYSDK_OFFSET(0x270D0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTSIZE3D_OFFSET UNITYSDK_OFFSET(0x3F1C1E0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_AXISOFROTATION_OFFSET UNITYSDK_OFFSET(0x27060)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_AXISOFROTATION_OFFSET UNITYSDK_OFFSET(0x3F1C200)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x3F1C220)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x3F1C230)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ROTATION3D_OFFSET UNITYSDK_OFFSET(0x3F1C250)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ROTATION3D_OFFSET UNITYSDK_OFFSET(0x3F1C280)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1C2B0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1C2C0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ANGULARVELOCITY3D_OFFSET UNITYSDK_OFFSET(0x3F1C2E0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ANGULARVELOCITY3D_OFFSET UNITYSDK_OFFSET(0x3F1C310)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x30808C0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x3F1C340)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x3F1C350)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x3F1C360)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_MESHINDEX_OFFSET UNITYSDK_OFFSET(0x3F1C370)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0x3F1C390)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1C3A0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETAXISOFROTATION_OFFSET UNITYSDK_OFFSET(0x30DD700)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETROTATION_OFFSET UNITYSDK_OFFSET(0x3F1C3B0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1C3C0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTSIZE_OFFSET UNITYSDK_OFFSET(0x3F1C3D0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTCOLOR_OFFSET UNITYSDK_OFFSET(0x3F1C3E0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETRANDOMSEED_OFFSET UNITYSDK_OFFSET(0x3F1C3F0)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x3F1C400)
#define UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETMESHINDEX_OFFSET UNITYSDK_OFFSET(0x3F1C410)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__EmitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5234u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Particle = 0x0u;
    static constexpr ::std::size_t kField_m_PositionSet = 0x94u;
    static constexpr ::std::size_t kField_m_VelocitySet = 0x95u;
    static constexpr ::std::size_t kField_m_AxisOfRotationSet = 0x96u;
    static constexpr ::std::size_t kField_m_RotationSet = 0x97u;
    static constexpr ::std::size_t kField_m_AngularVelocitySet = 0x98u;
    static constexpr ::std::size_t kField_m_StartSizeSet = 0x99u;
    static constexpr ::std::size_t kField_m_StartColorSet = 0x9Au;
    static constexpr ::std::size_t kField_m_RandomSeedSet = 0x9Bu;
    static constexpr ::std::size_t kField_m_StartLifetimeSet = 0x9Cu;
    static constexpr ::std::size_t kField_m_MeshIndexSet = 0x9Du;
    static constexpr ::std::size_t kField_m_ApplyShapeToPosition = 0x9Eu;
    static constexpr ::std::uintptr_t kRva_get_particle = 0x3F1C0E0u;
    static constexpr ::std::uintptr_t kRva_set_particle = 0x3F1C100u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x3F1C140u;
    static constexpr ::std::uintptr_t kRva_get_applyShapeToPosition = 0x3F1C160u;
    static constexpr ::std::uintptr_t kRva_set_applyShapeToPosition = 0x3F1C170u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x3F1C180u;
    static constexpr ::std::uintptr_t kRva_get_startLifetime = 0x3F1C1A0u;
    static constexpr ::std::uintptr_t kRva_set_startLifetime = 0x3F1C1B0u;
    static constexpr ::std::uintptr_t kRva_get_startSize = 0x3080890u;
    static constexpr ::std::uintptr_t kRva_set_startSize = 0x3F1C1C0u;
    static constexpr ::std::uintptr_t kRva_get_startSize3D = 0x270D0u;
    static constexpr ::std::uintptr_t kRva_set_startSize3D = 0x3F1C1E0u;
    static constexpr ::std::uintptr_t kRva_get_axisOfRotation = 0x27060u;
    static constexpr ::std::uintptr_t kRva_set_axisOfRotation = 0x3F1C200u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x3F1C220u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x3F1C230u;
    static constexpr ::std::uintptr_t kRva_get_rotation3D = 0x3F1C250u;
    static constexpr ::std::uintptr_t kRva_set_rotation3D = 0x3F1C280u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity = 0x3F1C2B0u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity = 0x3F1C2C0u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity3D = 0x3F1C2E0u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity3D = 0x3F1C310u;
    static constexpr ::std::uintptr_t kRva_get_startColor = 0x30808C0u;
    static constexpr ::std::uintptr_t kRva_set_startColor = 0x3F1C340u;
    static constexpr ::std::uintptr_t kRva_get_randomSeed = 0x3F1C350u;
    static constexpr ::std::uintptr_t kRva_set_randomSeed = 0x3F1C360u;
    static constexpr ::std::uintptr_t kRva_set_meshIndex = 0x3F1C370u;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0x3F1C390u;
    static constexpr ::std::uintptr_t kRva_ResetVelocity = 0x3F1C3A0u;
    static constexpr ::std::uintptr_t kRva_ResetAxisOfRotation = 0x30DD700u;
    static constexpr ::std::uintptr_t kRva_ResetRotation = 0x3F1C3B0u;
    static constexpr ::std::uintptr_t kRva_ResetAngularVelocity = 0x3F1C3C0u;
    static constexpr ::std::uintptr_t kRva_ResetStartSize = 0x3F1C3D0u;
    static constexpr ::std::uintptr_t kRva_ResetStartColor = 0x3F1C3E0u;
    static constexpr ::std::uintptr_t kRva_ResetRandomSeed = 0x3F1C3F0u;
    static constexpr ::std::uintptr_t kRva_ResetStartLifetime = 0x3F1C400u;
    static constexpr ::std::uintptr_t kRva_ResetMeshIndex = 0x3F1C410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__EmitParams_TypeDefinitionIndex = 5234u;
#pragma pack(push, 1)
struct ParticleSystem__EmitParams {
    ::UnityEngine::ParticleSystem__Particle m_Particle; // 0x0
    ::System::Boolean m_PositionSet; // 0x94
    ::System::Boolean m_VelocitySet; // 0x95
    ::System::Boolean m_AxisOfRotationSet; // 0x96
    ::System::Boolean m_RotationSet; // 0x97
    ::System::Boolean m_AngularVelocitySet; // 0x98
    ::System::Boolean m_StartSizeSet; // 0x99
    ::System::Boolean m_StartColorSet; // 0x9A
    ::System::Boolean m_RandomSeedSet; // 0x9B
    ::System::Boolean m_StartLifetimeSet; // 0x9C
    ::System::Boolean m_MeshIndexSet; // 0x9D
    ::System::Boolean m_ApplyShapeToPosition; // 0x9E
    ::std::uint8_t _tail_pad_0x9F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_particle = ::UnityEngine::ParticleSystem__Particle (*)(void*, const ::MethodInfo*);
    struct Hook_get_particle { static constexpr ::std::uintptr_t rva = 0x3F1C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particle"; using Fn = Fn_get_particle; };
    ::UnityEngine::ParticleSystem__Particle get_particle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_PARTICLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__Particle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_PARTICLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_particle = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle, const ::MethodInfo*);
    struct Hook_set_particle { static constexpr ::std::uintptr_t rva = 0x3F1C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_particle"; using Fn = Fn_set_particle; };
    ::System::Void set_particle(::UnityEngine::ParticleSystem__Particle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_PARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_PARTICLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x3F1C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyShapeToPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyShapeToPosition { static constexpr ::std::uintptr_t rva = 0x3F1C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyShapeToPosition"; using Fn = Fn_get_applyShapeToPosition; };
    ::System::Boolean get_applyShapeToPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_APPLYSHAPETOPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_APPLYSHAPETOPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyShapeToPosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyShapeToPosition { static constexpr ::std::uintptr_t rva = 0x3F1C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyShapeToPosition"; using Fn = Fn_set_applyShapeToPosition; };
    ::System::Void set_applyShapeToPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_APPLYSHAPETOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_APPLYSHAPETOPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x3F1C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startLifetime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startLifetime { static constexpr ::std::uintptr_t rva = 0x3F1C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startLifetime"; using Fn = Fn_get_startLifetime; };
    ::System::Single get_startLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startLifetime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startLifetime { static constexpr ::std::uintptr_t rva = 0x3F1C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startLifetime"; using Fn = Fn_set_startLifetime; };
    ::System::Void set_startLifetime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startSize { static constexpr ::std::uintptr_t rva = 0x3080890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startSize"; using Fn = Fn_get_startSize; };
    ::System::Single get_startSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startSize { static constexpr ::std::uintptr_t rva = 0x3F1C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startSize"; using Fn = Fn_set_startSize; };
    ::System::Void set_startSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startSize3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startSize3D { static constexpr ::std::uintptr_t rva = 0x270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startSize3D"; using Fn = Fn_get_startSize3D; };
    ::UnityEngine::Vector3 get_startSize3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTSIZE3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTSIZE3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startSize3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_startSize3D { static constexpr ::std::uintptr_t rva = 0x3F1C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startSize3D"; using Fn = Fn_set_startSize3D; };
    ::System::Void set_startSize3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTSIZE3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTSIZE3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_axisOfRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_axisOfRotation { static constexpr ::std::uintptr_t rva = 0x27060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_axisOfRotation"; using Fn = Fn_get_axisOfRotation; };
    ::UnityEngine::Vector3 get_axisOfRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_AXISOFROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_AXISOFROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_axisOfRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_axisOfRotation { static constexpr ::std::uintptr_t rva = 0x3F1C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_axisOfRotation"; using Fn = Fn_set_axisOfRotation; };
    ::System::Void set_axisOfRotation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_AXISOFROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_AXISOFROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x3F1C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::System::Single get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x3F1C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation3D { static constexpr ::std::uintptr_t rva = 0x3F1C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation3D"; using Fn = Fn_get_rotation3D; };
    ::UnityEngine::Vector3 get_rotation3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ROTATION3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ROTATION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rotation3D { static constexpr ::std::uintptr_t rva = 0x3F1C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation3D"; using Fn = Fn_set_rotation3D; };
    ::System::Void set_rotation3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ROTATION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ROTATION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity { static constexpr ::std::uintptr_t rva = 0x3F1C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity"; using Fn = Fn_get_angularVelocity; };
    ::System::Single get_angularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularVelocity { static constexpr ::std::uintptr_t rva = 0x3F1C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity"; using Fn = Fn_set_angularVelocity; };
    ::System::Void set_angularVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity3D { static constexpr ::std::uintptr_t rva = 0x3F1C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity3D"; using Fn = Fn_get_angularVelocity3D; };
    ::UnityEngine::Vector3 get_angularVelocity3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ANGULARVELOCITY3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_ANGULARVELOCITY3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularVelocity3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_angularVelocity3D { static constexpr ::std::uintptr_t rva = 0x3F1C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity3D"; using Fn = Fn_set_angularVelocity3D; };
    ::System::Void set_angularVelocity3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ANGULARVELOCITY3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_ANGULARVELOCITY3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startColor = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startColor { static constexpr ::std::uintptr_t rva = 0x30808C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startColor"; using Fn = Fn_get_startColor; };
    ::UnityEngine::Color32 get_startColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_STARTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_startColor { static constexpr ::std::uintptr_t rva = 0x3F1C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor"; using Fn = Fn_set_startColor; };
    ::System::Void set_startColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_STARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_randomSeed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomSeed { static constexpr ::std::uintptr_t rva = 0x3F1C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomSeed"; using Fn = Fn_get_randomSeed; };
    ::System::UInt32 get_randomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_RANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_GET_RANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_randomSeed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_randomSeed { static constexpr ::std::uintptr_t rva = 0x3F1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_randomSeed"; using Fn = Fn_set_randomSeed; };
    ::System::Void set_randomSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_RANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_RANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_meshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_meshIndex { static constexpr ::std::uintptr_t rva = 0x3F1C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshIndex"; using Fn = Fn_set_meshIndex; };
    ::System::Void set_meshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_MESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_SET_MESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0x3F1C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetVelocity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetVelocity { static constexpr ::std::uintptr_t rva = 0x3F1C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetVelocity"; using Fn = Fn_ResetVelocity; };
    ::System::Void ResetVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETVELOCITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAxisOfRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAxisOfRotation { static constexpr ::std::uintptr_t rva = 0x30DD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAxisOfRotation"; using Fn = Fn_ResetAxisOfRotation; };
    ::System::Void ResetAxisOfRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETAXISOFROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETAXISOFROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRotation { static constexpr ::std::uintptr_t rva = 0x3F1C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRotation"; using Fn = Fn_ResetRotation; };
    ::System::Void ResetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAngularVelocity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAngularVelocity { static constexpr ::std::uintptr_t rva = 0x3F1C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAngularVelocity"; using Fn = Fn_ResetAngularVelocity; };
    ::System::Void ResetAngularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETANGULARVELOCITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetStartSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStartSize { static constexpr ::std::uintptr_t rva = 0x3F1C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStartSize"; using Fn = Fn_ResetStartSize; };
    ::System::Void ResetStartSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetStartColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStartColor { static constexpr ::std::uintptr_t rva = 0x3F1C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStartColor"; using Fn = Fn_ResetStartColor; };
    ::System::Void ResetStartColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetRandomSeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRandomSeed { static constexpr ::std::uintptr_t rva = 0x3F1C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRandomSeed"; using Fn = Fn_ResetRandomSeed; };
    ::System::Void ResetRandomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETRANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETRANDOMSEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetStartLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStartLifetime { static constexpr ::std::uintptr_t rva = 0x3F1C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStartLifetime"; using Fn = Fn_ResetStartLifetime; };
    ::System::Void ResetStartLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETSTARTLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetMeshIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMeshIndex { static constexpr ::std::uintptr_t rva = 0x3F1C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMeshIndex"; using Fn = Fn_ResetMeshIndex; };
    ::System::Void ResetMeshIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITPARAMS_RESETMESHINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__EmitParams) == 0xA0, "ParticleSystem__EmitParams size mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_Particle) == 0x0, "ParticleSystem__EmitParams.m_Particle offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_PositionSet) == 0x94, "ParticleSystem__EmitParams.m_PositionSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_VelocitySet) == 0x95, "ParticleSystem__EmitParams.m_VelocitySet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_AxisOfRotationSet) == 0x96, "ParticleSystem__EmitParams.m_AxisOfRotationSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_RotationSet) == 0x97, "ParticleSystem__EmitParams.m_RotationSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_AngularVelocitySet) == 0x98, "ParticleSystem__EmitParams.m_AngularVelocitySet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_StartSizeSet) == 0x99, "ParticleSystem__EmitParams.m_StartSizeSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_StartColorSet) == 0x9A, "ParticleSystem__EmitParams.m_StartColorSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_RandomSeedSet) == 0x9B, "ParticleSystem__EmitParams.m_RandomSeedSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_StartLifetimeSet) == 0x9C, "ParticleSystem__EmitParams.m_StartLifetimeSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_MeshIndexSet) == 0x9D, "ParticleSystem__EmitParams.m_MeshIndexSet offset mismatch");
static_assert(offsetof(ParticleSystem__EmitParams, m_ApplyShapeToPosition) == 0x9E, "ParticleSystem__EmitParams.m_ApplyShapeToPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
