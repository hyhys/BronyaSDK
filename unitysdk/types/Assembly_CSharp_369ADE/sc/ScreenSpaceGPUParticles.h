#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLES_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CD0D0)

namespace RPG::Client::ScreenSpaceGPUParticles {
namespace offsets {
struct ScreenSpaceGPUParticles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77059u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticlesRenderer = 0x30u;
    static constexpr ::std::size_t kField_Emitters = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CD0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenSpaceGPUParticles_TypeDefinitionIndex = 77059u;
#pragma pack(push, 1)
class ScreenSpaceGPUParticles : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GPUParticlesRenderer* ParticlesRenderer; // 0x30
    ::Il2CppList<::RPG::Client::ScreenSpaceGPUParticles::ScreenSpaceGPUParticlesEmitter*>* Emitters; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenSpaceGPUParticles) == 0x40, "ScreenSpaceGPUParticles size mismatch");
static_assert(offsetof(ScreenSpaceGPUParticles, ParticlesRenderer) == 0x30, "ScreenSpaceGPUParticles.ParticlesRenderer offset mismatch");
static_assert(offsetof(ScreenSpaceGPUParticles, Emitters) == 0x38, "ScreenSpaceGPUParticles.Emitters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ScreenSpaceGPUParticles
