#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

namespace UnityEngine::VFX {
namespace offsets {
struct VisualEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6066u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualEffect_TypeDefinitionIndex = 6066u;
#pragma pack(push, 1)
class VisualEffect : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualEffect) == 0x18, "VisualEffect size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::VFX
