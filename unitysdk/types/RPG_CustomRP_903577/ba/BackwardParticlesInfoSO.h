#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define PARTICLERECORDER_BACKWARDPARTICLESINFOSO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF85E0)

namespace ParticleRecorder {
namespace offsets {
struct BackwardParticlesInfoSO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39079u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particleSystemItems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF85E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackwardParticlesInfoSO_TypeDefinitionIndex = 39079u;
#pragma pack(push, 1)
class BackwardParticlesInfoSO : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::ParticleRecorder::ParticleSystemItem*>* particleSystemItems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLERECORDER_BACKWARDPARTICLESINFOSO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLERECORDER_BACKWARDPARTICLESINFOSO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackwardParticlesInfoSO) == 0x20, "BackwardParticlesInfoSO size mismatch");
static_assert(offsetof(BackwardParticlesInfoSO, particleSystemItems) == 0x18, "BackwardParticlesInfoSO.particleSystemItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ParticleRecorder
