#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEMEXTENSIONSIMPL_GETTRIGGERPARTICLES_OFFSET UNITYSDK_OFFSET(0x21623A20)

namespace UnityEngine {
namespace offsets {
struct ParticleSystemExtensionsImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTriggerParticles = 0x21623A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemExtensionsImpl_TypeDefinitionIndex = 5307u;
#pragma pack(push, 1)
class ParticleSystemExtensionsImpl : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTriggerParticles = ::System::Int32 (*)(::UnityEngine::ParticleSystem*, ::System::Int32, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*);
    struct Hook_GetTriggerParticles { static constexpr ::std::uintptr_t rva = 0x21623A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerParticles"; using Fn = Fn_GetTriggerParticles; };
    static ::System::Int32 GetTriggerParticles(::UnityEngine::ParticleSystem* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMEXTENSIONSIMPL_GETTRIGGERPARTICLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem*, ::System::Int32, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMEXTENSIONSIMPL_GETTRIGGERPARTICLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemExtensionsImpl) == 0x10, "ParticleSystemExtensionsImpl size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
