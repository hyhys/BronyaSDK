#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define REFGPUPARTICLESYSTEMBURST_CTOR_OFFSET UNITYSDK_OFFSET(0x20D56460)
#define REFGPUPARTICLESYSTEMBURST_CHHOKFIHNDG_OFFSET UNITYSDK_OFFSET(0x20D54600)

namespace offsets {
struct RefGPUParticleSystemBurst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45811u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minBurst = 0x10u;
    static constexpr ::std::size_t kField_maxBurst = 0x14u;
    static constexpr ::std::size_t kField_burstTime = 0x18u;
    static constexpr ::std::size_t kField_burstProbability = 0x1Cu;
    static constexpr ::std::size_t kField_playOnce = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D56460u;
    static constexpr ::std::uintptr_t kRva_CHHOKFIHNDG = 0x20D54600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RefGPUParticleSystemBurst_TypeDefinitionIndex = 45811u;
#pragma pack(push, 1)
class RefGPUParticleSystemBurst : public ::Il2CppObject {
public:
    ::System::Int32 minBurst; // 0x10
    ::System::Int32 maxBurst; // 0x14
    ::System::Single burstTime; // 0x18
    ::System::Single burstProbability; // 0x1C
    ::System::Boolean playOnce; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D56460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEMBURST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEMBURST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHHOKFIHNDG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CHHOKFIHNDG { static constexpr ::std::uintptr_t rva = 0x20D54600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHHOKFIHNDG"; using Fn = Fn_CHHOKFIHNDG; };
    ::System::Int32 CHHOKFIHNDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEMBURST_CHHOKFIHNDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEMBURST_CHHOKFIHNDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RefGPUParticleSystemBurst) == 0x28, "RefGPUParticleSystemBurst size mismatch");
static_assert(offsetof(RefGPUParticleSystemBurst, minBurst) == 0x10, "RefGPUParticleSystemBurst.minBurst offset mismatch");
static_assert(offsetof(RefGPUParticleSystemBurst, maxBurst) == 0x14, "RefGPUParticleSystemBurst.maxBurst offset mismatch");
static_assert(offsetof(RefGPUParticleSystemBurst, burstTime) == 0x18, "RefGPUParticleSystemBurst.burstTime offset mismatch");
static_assert(offsetof(RefGPUParticleSystemBurst, burstProbability) == 0x1C, "RefGPUParticleSystemBurst.burstProbability offset mismatch");
static_assert(offsetof(RefGPUParticleSystemBurst, playOnce) == 0x20, "RefGPUParticleSystemBurst.playOnce offset mismatch");
UNITYSDK_DIAG_POP
