#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0x3080FA0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x104260)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANIMATEDVELOCITY_OFFSET UNITYSDK_OFFSET(0x2020)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANIMATEDVELOCITY_OFFSET UNITYSDK_OFFSET(0x2B410)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_TOTALVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1E2A0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_INITIALVELOCITY_OFFSET UNITYSDK_OFFSET(0x30737C0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_INITIALVELOCITY_OFFSET UNITYSDK_OFFSET(0x3EABF10)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_REMAININGLIFETIME_OFFSET UNITYSDK_OFFSET(0x3080F90)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_REMAININGLIFETIME_OFFSET UNITYSDK_OFFSET(0x3080FA0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x3F1C1A0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x3F1E2D0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x30808C0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x3F1E2E0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x3F1C350)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x3F1E2F0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_PARENTRANDOMSEED_OFFSET UNITYSDK_OFFSET(0x23060)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_PARENTRANDOMSEED_OFFSET UNITYSDK_OFFSET(0x3F1E300)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_AXISOFROTATION_OFFSET UNITYSDK_OFFSET(0x27060)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_AXISOFROTATION_OFFSET UNITYSDK_OFFSET(0x27080)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_EMITACCUMULATOR0_OFFSET UNITYSDK_OFFSET(0x3F1E310)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_EMITACCUMULATOR0_OFFSET UNITYSDK_OFFSET(0x3F1E320)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_EMITACCUMULATOR1_OFFSET UNITYSDK_OFFSET(0x3F1E330)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_EMITACCUMULATOR1_OFFSET UNITYSDK_OFFSET(0x3F1E340)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x319C470)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x319C480)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTSIZE_OFFSET UNITYSDK_OFFSET(0x3080890)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTSIZE_OFFSET UNITYSDK_OFFSET(0x3F1E350)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTSIZE3D_OFFSET UNITYSDK_OFFSET(0x270D0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTSIZE3D_OFFSET UNITYSDK_OFFSET(0x3F1E360)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x3F1C220)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x3F1E380)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ROTATION3D_OFFSET UNITYSDK_OFFSET(0x3F1C250)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ROTATION3D_OFFSET UNITYSDK_OFFSET(0x3F1E3A0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1C2B0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x3F1E3D0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANGULARVELOCITY3D_OFFSET UNITYSDK_OFFSET(0x3F1C2E0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANGULARVELOCITY3D_OFFSET UNITYSDK_OFFSET(0x3F1E3F0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x3F1E420)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTSIZE3D_OFFSET UNITYSDK_OFFSET(0x3F1E450)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x3F1E4B0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTROT_OFFSET UNITYSDK_OFFSET(0x3F1E4F0)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTROT_OFFSET UNITYSDK_OFFSET(0x3F1E500)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_SETMESHINDEX_OFFSET UNITYSDK_OFFSET(0x3F1E510)
#define UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETMESHINDEX_OFFSET UNITYSDK_OFFSET(0x3F1E520)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__Particle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5230u;
    static constexpr ::std::size_t kSize = 0x94u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position = 0x0u;
    static constexpr ::std::size_t kField_m_Velocity = 0xCu;
    static constexpr ::std::size_t kField_m_AnimatedVelocity = 0x18u;
    static constexpr ::std::size_t kField_m_InitialVelocity = 0x24u;
    static constexpr ::std::size_t kField_m_AxisOfRotation = 0x30u;
    static constexpr ::std::size_t kField_m_Rotation = 0x3Cu;
    static constexpr ::std::size_t kField_m_AngularVelocity = 0x48u;
    static constexpr ::std::size_t kField_m_StartSize = 0x54u;
    static constexpr ::std::size_t kField_m_StartColor = 0x60u;
    static constexpr ::std::size_t kField_m_RandomSeed = 0x64u;
    static constexpr ::std::size_t kField_m_ParentRandomSeed = 0x68u;
    static constexpr ::std::size_t kField_m_Lifetime = 0x6Cu;
    static constexpr ::std::size_t kField_m_StartLifetime = 0x70u;
    static constexpr ::std::size_t kField_m_MeshIndex = 0x74u;
    static constexpr ::std::size_t kField_m_EmitAccumulator0 = 0x78u;
    static constexpr ::std::size_t kField_m_EmitAccumulator1 = 0x7Cu;
    static constexpr ::std::size_t kField_m_Flags = 0x80u;
    static constexpr ::std::size_t kField_m_StartRot = 0x84u;
    static constexpr ::std::uintptr_t kRva_set_lifetime = 0x3080FA0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x104260u;
    static constexpr ::std::uintptr_t kRva_get_animatedVelocity = 0x2020u;
    static constexpr ::std::uintptr_t kRva_set_animatedVelocity = 0x2B410u;
    static constexpr ::std::uintptr_t kRva_get_totalVelocity = 0x3F1E2A0u;
    static constexpr ::std::uintptr_t kRva_get_initialVelocity = 0x30737C0u;
    static constexpr ::std::uintptr_t kRva_set_initialVelocity = 0x3EABF10u;
    static constexpr ::std::uintptr_t kRva_get_remainingLifetime = 0x3080F90u;
    static constexpr ::std::uintptr_t kRva_set_remainingLifetime = 0x3080FA0u;
    static constexpr ::std::uintptr_t kRva_get_startLifetime = 0x3F1C1A0u;
    static constexpr ::std::uintptr_t kRva_set_startLifetime = 0x3F1E2D0u;
    static constexpr ::std::uintptr_t kRva_get_startColor = 0x30808C0u;
    static constexpr ::std::uintptr_t kRva_set_startColor = 0x3F1E2E0u;
    static constexpr ::std::uintptr_t kRva_get_randomSeed = 0x3F1C350u;
    static constexpr ::std::uintptr_t kRva_set_randomSeed = 0x3F1E2F0u;
    static constexpr ::std::uintptr_t kRva_get_parentRandomSeed = 0x23060u;
    static constexpr ::std::uintptr_t kRva_set_parentRandomSeed = 0x3F1E300u;
    static constexpr ::std::uintptr_t kRva_get_axisOfRotation = 0x27060u;
    static constexpr ::std::uintptr_t kRva_set_axisOfRotation = 0x27080u;
    static constexpr ::std::uintptr_t kRva_get_emitAccumulator0 = 0x3F1E310u;
    static constexpr ::std::uintptr_t kRva_set_emitAccumulator0 = 0x3F1E320u;
    static constexpr ::std::uintptr_t kRva_get_emitAccumulator1 = 0x3F1E330u;
    static constexpr ::std::uintptr_t kRva_set_emitAccumulator1 = 0x3F1E340u;
    static constexpr ::std::uintptr_t kRva_get_flags = 0x319C470u;
    static constexpr ::std::uintptr_t kRva_set_flags = 0x319C480u;
    static constexpr ::std::uintptr_t kRva_get_startSize = 0x3080890u;
    static constexpr ::std::uintptr_t kRva_set_startSize = 0x3F1E350u;
    static constexpr ::std::uintptr_t kRva_get_startSize3D = 0x270D0u;
    static constexpr ::std::uintptr_t kRva_set_startSize3D = 0x3F1E360u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x3F1C220u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x3F1E380u;
    static constexpr ::std::uintptr_t kRva_get_rotation3D = 0x3F1C250u;
    static constexpr ::std::uintptr_t kRva_set_rotation3D = 0x3F1E3A0u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity = 0x3F1C2B0u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity = 0x3F1E3D0u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity3D = 0x3F1C2E0u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity3D = 0x3F1E3F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSize = 0x3F1E420u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSize3D = 0x3F1E450u;
    static constexpr ::std::uintptr_t kRva_GetCurrentColor = 0x3F1E4B0u;
    static constexpr ::std::uintptr_t kRva_get_startRot = 0x3F1E4F0u;
    static constexpr ::std::uintptr_t kRva_set_startRot = 0x3F1E500u;
    static constexpr ::std::uintptr_t kRva_SetMeshIndex = 0x3F1E510u;
    static constexpr ::std::uintptr_t kRva_GetMeshIndex = 0x3F1E520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__Particle_TypeDefinitionIndex = 5230u;
#pragma pack(push, 1)
struct ParticleSystem__Particle {
    ::UnityEngine::Vector3 m_Position; // 0x0
    ::UnityEngine::Vector3 m_Velocity; // 0xC
    ::UnityEngine::Vector3 m_AnimatedVelocity; // 0x18
    ::UnityEngine::Vector3 m_InitialVelocity; // 0x24
    ::UnityEngine::Vector3 m_AxisOfRotation; // 0x30
    ::UnityEngine::Vector3 m_Rotation; // 0x3C
    ::UnityEngine::Vector3 m_AngularVelocity; // 0x48
    ::UnityEngine::Vector3 m_StartSize; // 0x54
    ::UnityEngine::Color32 m_StartColor; // 0x60
    ::System::UInt32 m_RandomSeed; // 0x64
    ::System::UInt32 m_ParentRandomSeed; // 0x68
    ::System::Single m_Lifetime; // 0x6C
    ::System::Single m_StartLifetime; // 0x70
    ::System::Int32 m_MeshIndex; // 0x74
    ::System::Single m_EmitAccumulator0; // 0x78
    ::System::Single m_EmitAccumulator1; // 0x7C
    ::System::UInt32 m_Flags; // 0x80
    ::UnityEngine::Vector4 m_StartRot; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_lifetime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lifetime { static constexpr ::std::uintptr_t rva = 0x3080FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lifetime"; using Fn = Fn_set_lifetime; };
    ::System::Void set_lifetime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animatedVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_animatedVelocity { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animatedVelocity"; using Fn = Fn_get_animatedVelocity; };
    ::UnityEngine::Vector3 get_animatedVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANIMATEDVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANIMATEDVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_animatedVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_animatedVelocity { static constexpr ::std::uintptr_t rva = 0x2B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_animatedVelocity"; using Fn = Fn_set_animatedVelocity; };
    ::System::Void set_animatedVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANIMATEDVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANIMATEDVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_totalVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalVelocity { static constexpr ::std::uintptr_t rva = 0x3F1E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalVelocity"; using Fn = Fn_get_totalVelocity; };
    ::UnityEngine::Vector3 get_totalVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_TOTALVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_TOTALVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initialVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_initialVelocity { static constexpr ::std::uintptr_t rva = 0x30737C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initialVelocity"; using Fn = Fn_get_initialVelocity; };
    ::UnityEngine::Vector3 get_initialVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_INITIALVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_INITIALVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initialVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_initialVelocity { static constexpr ::std::uintptr_t rva = 0x3EABF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initialVelocity"; using Fn = Fn_set_initialVelocity; };
    ::System::Void set_initialVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_INITIALVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_INITIALVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_remainingLifetime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_remainingLifetime { static constexpr ::std::uintptr_t rva = 0x3080F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_remainingLifetime"; using Fn = Fn_get_remainingLifetime; };
    ::System::Single get_remainingLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_REMAININGLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_REMAININGLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_remainingLifetime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_remainingLifetime { static constexpr ::std::uintptr_t rva = 0x3080FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_remainingLifetime"; using Fn = Fn_set_remainingLifetime; };
    ::System::Void set_remainingLifetime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_REMAININGLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_REMAININGLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startLifetime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startLifetime { static constexpr ::std::uintptr_t rva = 0x3F1C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startLifetime"; using Fn = Fn_get_startLifetime; };
    ::System::Single get_startLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startLifetime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startLifetime { static constexpr ::std::uintptr_t rva = 0x3F1E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startLifetime"; using Fn = Fn_set_startLifetime; };
    ::System::Void set_startLifetime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startColor = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startColor { static constexpr ::std::uintptr_t rva = 0x30808C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startColor"; using Fn = Fn_get_startColor; };
    ::UnityEngine::Color32 get_startColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_startColor { static constexpr ::std::uintptr_t rva = 0x3F1E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor"; using Fn = Fn_set_startColor; };
    ::System::Void set_startColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_randomSeed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomSeed { static constexpr ::std::uintptr_t rva = 0x3F1C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomSeed"; using Fn = Fn_get_randomSeed; };
    ::System::UInt32 get_randomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_RANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_RANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_randomSeed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_randomSeed { static constexpr ::std::uintptr_t rva = 0x3F1E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_randomSeed"; using Fn = Fn_set_randomSeed; };
    ::System::Void set_randomSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_RANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_RANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parentRandomSeed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_parentRandomSeed { static constexpr ::std::uintptr_t rva = 0x23060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parentRandomSeed"; using Fn = Fn_get_parentRandomSeed; };
    ::System::UInt32 get_parentRandomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_PARENTRANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_PARENTRANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parentRandomSeed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_parentRandomSeed { static constexpr ::std::uintptr_t rva = 0x3F1E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parentRandomSeed"; using Fn = Fn_set_parentRandomSeed; };
    ::System::Void set_parentRandomSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_PARENTRANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_PARENTRANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_axisOfRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_axisOfRotation { static constexpr ::std::uintptr_t rva = 0x27060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_axisOfRotation"; using Fn = Fn_get_axisOfRotation; };
    ::UnityEngine::Vector3 get_axisOfRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_AXISOFROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_AXISOFROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_axisOfRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_axisOfRotation { static constexpr ::std::uintptr_t rva = 0x27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_axisOfRotation"; using Fn = Fn_set_axisOfRotation; };
    ::System::Void set_axisOfRotation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_AXISOFROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_AXISOFROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_emitAccumulator0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_emitAccumulator0 { static constexpr ::std::uintptr_t rva = 0x3F1E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emitAccumulator0"; using Fn = Fn_get_emitAccumulator0; };
    ::System::Single get_emitAccumulator0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_EMITACCUMULATOR0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_EMITACCUMULATOR0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_emitAccumulator0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_emitAccumulator0 { static constexpr ::std::uintptr_t rva = 0x3F1E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_emitAccumulator0"; using Fn = Fn_set_emitAccumulator0; };
    ::System::Void set_emitAccumulator0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_EMITACCUMULATOR0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_EMITACCUMULATOR0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_emitAccumulator1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_emitAccumulator1 { static constexpr ::std::uintptr_t rva = 0x3F1E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emitAccumulator1"; using Fn = Fn_get_emitAccumulator1; };
    ::System::Single get_emitAccumulator1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_EMITACCUMULATOR1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_EMITACCUMULATOR1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_emitAccumulator1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_emitAccumulator1 { static constexpr ::std::uintptr_t rva = 0x3F1E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_emitAccumulator1"; using Fn = Fn_set_emitAccumulator1; };
    ::System::Void set_emitAccumulator1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_EMITACCUMULATOR1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_EMITACCUMULATOR1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flags = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_flags { static constexpr ::std::uintptr_t rva = 0x319C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flags"; using Fn = Fn_get_flags; };
    ::System::UInt32 get_flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flags = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_flags { static constexpr ::std::uintptr_t rva = 0x319C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flags"; using Fn = Fn_set_flags; };
    ::System::Void set_flags(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startSize { static constexpr ::std::uintptr_t rva = 0x3080890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startSize"; using Fn = Fn_get_startSize; };
    ::System::Single get_startSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startSize { static constexpr ::std::uintptr_t rva = 0x3F1E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startSize"; using Fn = Fn_set_startSize; };
    ::System::Void set_startSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startSize3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startSize3D { static constexpr ::std::uintptr_t rva = 0x270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startSize3D"; using Fn = Fn_get_startSize3D; };
    ::UnityEngine::Vector3 get_startSize3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTSIZE3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTSIZE3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startSize3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_startSize3D { static constexpr ::std::uintptr_t rva = 0x3F1E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startSize3D"; using Fn = Fn_set_startSize3D; };
    ::System::Void set_startSize3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTSIZE3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTSIZE3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x3F1C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::System::Single get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x3F1E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation3D { static constexpr ::std::uintptr_t rva = 0x3F1C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation3D"; using Fn = Fn_get_rotation3D; };
    ::UnityEngine::Vector3 get_rotation3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ROTATION3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ROTATION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rotation3D { static constexpr ::std::uintptr_t rva = 0x3F1E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation3D"; using Fn = Fn_set_rotation3D; };
    ::System::Void set_rotation3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ROTATION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ROTATION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity { static constexpr ::std::uintptr_t rva = 0x3F1C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity"; using Fn = Fn_get_angularVelocity; };
    ::System::Single get_angularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularVelocity { static constexpr ::std::uintptr_t rva = 0x3F1E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity"; using Fn = Fn_set_angularVelocity; };
    ::System::Void set_angularVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity3D { static constexpr ::std::uintptr_t rva = 0x3F1C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity3D"; using Fn = Fn_get_angularVelocity3D; };
    ::UnityEngine::Vector3 get_angularVelocity3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANGULARVELOCITY3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_ANGULARVELOCITY3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularVelocity3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_angularVelocity3D { static constexpr ::std::uintptr_t rva = 0x3F1E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity3D"; using Fn = Fn_set_angularVelocity3D; };
    ::System::Void set_angularVelocity3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANGULARVELOCITY3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_ANGULARVELOCITY3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentSize = ::System::Single (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetCurrentSize { static constexpr ::std::uintptr_t rva = 0x3F1E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSize"; using Fn = Fn_GetCurrentSize; };
    ::System::Single GetCurrentSize(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentSize3D = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetCurrentSize3D { static constexpr ::std::uintptr_t rva = 0x3F1E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSize3D"; using Fn = Fn_GetCurrentSize3D; };
    ::UnityEngine::Vector3 GetCurrentSize3D(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTSIZE3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTSIZE3D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentColor = ::UnityEngine::Color32 (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetCurrentColor { static constexpr ::std::uintptr_t rva = 0x3F1E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentColor"; using Fn = Fn_GetCurrentColor; };
    ::UnityEngine::Color32 GetCurrentColor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETCURRENTCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startRot = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startRot { static constexpr ::std::uintptr_t rva = 0x3F1E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startRot"; using Fn = Fn_get_startRot; };
    ::UnityEngine::Vector4 get_startRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GET_STARTROT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startRot = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_startRot { static constexpr ::std::uintptr_t rva = 0x3F1E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startRot"; using Fn = Fn_set_startRot; };
    ::System::Void set_startRot(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SET_STARTROT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMeshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMeshIndex { static constexpr ::std::uintptr_t rva = 0x3F1E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshIndex"; using Fn = Fn_SetMeshIndex; };
    ::System::Void SetMeshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_SETMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_SETMESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMeshIndex = ::System::Int32 (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_GetMeshIndex { static constexpr ::std::uintptr_t rva = 0x3F1E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshIndex"; using Fn = Fn_GetMeshIndex; };
    ::System::Int32 GetMeshIndex(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETMESHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PARTICLE_GETMESHINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__Particle) == 0x94, "ParticleSystem__Particle size mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_Position) == 0x0, "ParticleSystem__Particle.m_Position offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_Velocity) == 0xC, "ParticleSystem__Particle.m_Velocity offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_AnimatedVelocity) == 0x18, "ParticleSystem__Particle.m_AnimatedVelocity offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_InitialVelocity) == 0x24, "ParticleSystem__Particle.m_InitialVelocity offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_AxisOfRotation) == 0x30, "ParticleSystem__Particle.m_AxisOfRotation offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_Rotation) == 0x3C, "ParticleSystem__Particle.m_Rotation offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_AngularVelocity) == 0x48, "ParticleSystem__Particle.m_AngularVelocity offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_StartSize) == 0x54, "ParticleSystem__Particle.m_StartSize offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_StartColor) == 0x60, "ParticleSystem__Particle.m_StartColor offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_RandomSeed) == 0x64, "ParticleSystem__Particle.m_RandomSeed offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_ParentRandomSeed) == 0x68, "ParticleSystem__Particle.m_ParentRandomSeed offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_Lifetime) == 0x6C, "ParticleSystem__Particle.m_Lifetime offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_StartLifetime) == 0x70, "ParticleSystem__Particle.m_StartLifetime offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_MeshIndex) == 0x74, "ParticleSystem__Particle.m_MeshIndex offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_EmitAccumulator0) == 0x78, "ParticleSystem__Particle.m_EmitAccumulator0 offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_EmitAccumulator1) == 0x7C, "ParticleSystem__Particle.m_EmitAccumulator1 offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_Flags) == 0x80, "ParticleSystem__Particle.m_Flags offset mismatch");
static_assert(offsetof(ParticleSystem__Particle, m_StartRot) == 0x84, "ParticleSystem__Particle.m_StartRot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
