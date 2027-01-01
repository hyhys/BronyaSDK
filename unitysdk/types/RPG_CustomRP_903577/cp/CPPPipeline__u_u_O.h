#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CPPPipeline__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_ParticleLightOnLoad = 0x6DB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPPPipeline__u_u_O_TypeDefinitionIndex = 39124u;
#pragma pack(push, 1)
class CPPPipeline__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Light__OnParticleLightEvent** StaticGet__0_u_ParticleLightOnLoad() noexcept {
        return reinterpret_cast<::UnityEngine::Light__OnParticleLightEvent**>(::Il2CppClass::GetStaticFieldFromIndex(CPPPipeline__u_u_O_TypeDefinitionIndex, 0x6DB50u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPPPipeline__u_u_O) == 0x10, "CPPPipeline__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
