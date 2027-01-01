#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLEPHYSICSEXTENSIONS_GETTRIGGERPARTICLES_OFFSET UNITYSDK_OFFSET(0x2161A9C0)

namespace UnityEngine {
namespace offsets {
struct ParticlePhysicsExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTriggerParticles = 0x2161A9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticlePhysicsExtensions_TypeDefinitionIndex = 5266u;
#pragma pack(push, 1)
class ParticlePhysicsExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTriggerParticles = ::System::Int32 (*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemTriggerEventType, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*);
    struct Hook_GetTriggerParticles { static constexpr ::std::uintptr_t rva = 0x2161A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerParticles"; using Fn = Fn_GetTriggerParticles; };
    static ::System::Int32 GetTriggerParticles(::UnityEngine::ParticleSystem* a1, ::UnityEngine::ParticleSystemTriggerEventType a2, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLEPHYSICSEXTENSIONS_GETTRIGGERPARTICLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemTriggerEventType, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLEPHYSICSEXTENSIONS_GETTRIGGERPARTICLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticlePhysicsExtensions) == 0x10, "ParticlePhysicsExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
