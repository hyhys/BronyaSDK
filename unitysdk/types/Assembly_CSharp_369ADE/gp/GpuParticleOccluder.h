#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GpuParticleOccluder__OBB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GPUPARTICLEOCCLUDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3D4870)
#define RPG_CLIENT_GPUPARTICLEOCCLUDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE3D3BE0)
#define RPG_CLIENT_GPUPARTICLEOCCLUDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE3D41D0)
#define RPG_CLIENT_GPUPARTICLEOCCLUDER_HONLHJIIKHD_OFFSET UNITYSDK_OFFSET(0xE3D4270)
#define RPG_CLIENT_GPUPARTICLEOCCLUDER_NLOBDMHENKP_OFFSET UNITYSDK_OFFSET(0xE3D43B0)
#define RPG_CLIENT_GPUPARTICLEOCCLUDER_REFRESHDISTANCETOCAMERA_OFFSET UNITYSDK_OFFSET(0xE3D4630)

namespace RPG::Client {
namespace offsets {
struct GpuParticleOccluder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72974u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceToCamera = 0x18u;
    static constexpr ::std::size_t kField_EKGEOOAKELB = 0x20u;
    static constexpr ::std::size_t kField_WorldToCccluder = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3D4870u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE3D3BE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE3D41D0u;
    static constexpr ::std::uintptr_t kRva_HONLHJIIKHD = 0xE3D4270u;
    static constexpr ::std::uintptr_t kRva_NLOBDMHENKP = 0xE3D43B0u;
    static constexpr ::std::uintptr_t kRva_RefreshDistanceToCamera = 0xE3D4630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GpuParticleOccluder_TypeDefinitionIndex = 72974u;
#pragma pack(push, 1)
class GpuParticleOccluder : public ::UnityEngine::MonoBehaviour {
public:
    using OBB = ::RPG::Client::GpuParticleOccluder__OBB;
    ::System::Single DistanceToCamera; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::GpuParticleOccluder__OBB EKGEOOAKELB; // 0x20
    ::UnityEngine::Matrix4x4 WorldToCccluder; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3D4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE3D3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE3D41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HONLHJIIKHD = ::System::Single (*)(void*, ::RPG::Client::GpuParticleOccluder__OBB, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HONLHJIIKHD { static constexpr ::std::uintptr_t rva = 0xE3D4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONLHJIIKHD"; using Fn = Fn_HONLHJIIKHD; };
    ::System::Single HONLHJIIKHD(::RPG::Client::GpuParticleOccluder__OBB a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_HONLHJIIKHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GpuParticleOccluder__OBB, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_HONLHJIIKHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLOBDMHENKP = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::GpuParticleOccluder__OBB, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NLOBDMHENKP { static constexpr ::std::uintptr_t rva = 0xE3D43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOBDMHENKP"; using Fn = Fn_NLOBDMHENKP; };
    ::UnityEngine::Vector3 NLOBDMHENKP(::RPG::Client::GpuParticleOccluder__OBB a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_NLOBDMHENKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::GpuParticleOccluder__OBB, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_NLOBDMHENKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshDistanceToCamera = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RefreshDistanceToCamera { static constexpr ::std::uintptr_t rva = 0xE3D4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDistanceToCamera"; using Fn = Fn_RefreshDistanceToCamera; };
    ::System::Void RefreshDistanceToCamera(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_REFRESHDISTANCETOCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_REFRESHDISTANCETOCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GpuParticleOccluder) == 0xA0, "GpuParticleOccluder size mismatch");
static_assert(offsetof(GpuParticleOccluder, DistanceToCamera) == 0x18, "GpuParticleOccluder.DistanceToCamera offset mismatch");
static_assert(offsetof(GpuParticleOccluder, EKGEOOAKELB) == 0x20, "GpuParticleOccluder.EKGEOOAKELB offset mismatch");
static_assert(offsetof(GpuParticleOccluder, WorldToCccluder) == 0x60, "GpuParticleOccluder.WorldToCccluder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
