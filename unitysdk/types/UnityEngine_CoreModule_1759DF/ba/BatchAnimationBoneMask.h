#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimationBoneMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4796u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationBoneMask_TypeDefinitionIndex = 4796u;
#pragma pack(push, 1)
class BatchAnimationBoneMask : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationBoneMask) == 0x18, "BatchAnimationBoneMask size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
