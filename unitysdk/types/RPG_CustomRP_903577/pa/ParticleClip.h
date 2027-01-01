#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PARTICLERECORDER_PARTICLECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF8640)

namespace ParticleRecorder {
namespace offsets {
struct ParticleClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39078u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particles = 0x10u;
    static constexpr ::std::size_t kField_customParticleData1 = 0x18u;
    static constexpr ::std::size_t kField_customParticleData2 = 0x20u;
    static constexpr ::std::size_t kField_TimeRecord = 0x28u;
    static constexpr ::std::size_t kField_isEmission = 0x2Cu;
    static constexpr ::std::size_t kField_maxBatchCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleClip_TypeDefinitionIndex = 39078u;
#pragma pack(push, 1)
class ParticleClip : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* particles; // 0x10
    ::Il2CppList<::UnityEngine::Vector4>* customParticleData1; // 0x18
    ::Il2CppList<::UnityEngine::Vector4>* customParticleData2; // 0x20
    ::System::Single TimeRecord; // 0x28
    ::System::Boolean isEmission; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 maxBatchCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLERECORDER_PARTICLECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLERECORDER_PARTICLECLIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleClip) == 0x38, "ParticleClip size mismatch");
static_assert(offsetof(ParticleClip, particles) == 0x10, "ParticleClip.particles offset mismatch");
static_assert(offsetof(ParticleClip, customParticleData1) == 0x18, "ParticleClip.customParticleData1 offset mismatch");
static_assert(offsetof(ParticleClip, customParticleData2) == 0x20, "ParticleClip.customParticleData2 offset mismatch");
static_assert(offsetof(ParticleClip, TimeRecord) == 0x28, "ParticleClip.TimeRecord offset mismatch");
static_assert(offsetof(ParticleClip, isEmission) == 0x2C, "ParticleClip.isEmission offset mismatch");
static_assert(offsetof(ParticleClip, maxBatchCount) == 0x30, "ParticleClip.maxBatchCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ParticleRecorder
