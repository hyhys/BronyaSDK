#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkinnedGPUParticlesBehavior__CustomVertexStr.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkinnedGPUParticlesBehavior__MotionHandleMod.h"

#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLES_CTOR_OFFSET UNITYSDK_OFFSET(0xF509700)

namespace RPG::Client::SkinnedGPUParticles {
namespace offsets {
struct SkinnedGPUParticles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77053u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticlesRenderer = 0x30u;
    static constexpr ::std::size_t kField_SkinnedMesh = 0x38u;
    static constexpr ::std::size_t kField_SyncBounds = 0x40u;
    static constexpr ::std::size_t kField_MotionHandleMode = 0x44u;
    static constexpr ::std::size_t kField_MotionDistanceLimit = 0x48u;
    static constexpr ::std::size_t kField_CustomVertexStreams = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF509700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinnedGPUParticles_TypeDefinitionIndex = 77053u;
#pragma pack(push, 1)
class SkinnedGPUParticles : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GPUParticlesRenderer* ParticlesRenderer; // 0x30
    ::UnityEngine::SkinnedMeshRenderer* SkinnedMesh; // 0x38
    ::System::Boolean SyncBounds; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticlesBehavior__MotionHandleMode MotionHandleMode; // 0x44
    ::System::Single MotionDistanceLimit; // 0x48
    ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticlesBehavior__CustomVertexStreams CustomVertexStreams; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF509700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinnedGPUParticles) == 0x60, "SkinnedGPUParticles size mismatch");
static_assert(offsetof(SkinnedGPUParticles, ParticlesRenderer) == 0x30, "SkinnedGPUParticles.ParticlesRenderer offset mismatch");
static_assert(offsetof(SkinnedGPUParticles, SkinnedMesh) == 0x38, "SkinnedGPUParticles.SkinnedMesh offset mismatch");
static_assert(offsetof(SkinnedGPUParticles, SyncBounds) == 0x40, "SkinnedGPUParticles.SyncBounds offset mismatch");
static_assert(offsetof(SkinnedGPUParticles, MotionHandleMode) == 0x44, "SkinnedGPUParticles.MotionHandleMode offset mismatch");
static_assert(offsetof(SkinnedGPUParticles, MotionDistanceLimit) == 0x48, "SkinnedGPUParticles.MotionDistanceLimit offset mismatch");
static_assert(offsetof(SkinnedGPUParticles, CustomVertexStreams) == 0x4C, "SkinnedGPUParticles.CustomVertexStreams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SkinnedGPUParticles
