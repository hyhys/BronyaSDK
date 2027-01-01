#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

namespace UnityEngine::Experimental::Animations {
namespace offsets {
struct IAnimationWindowPreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAnimationWindowPreview_TypeDefinitionIndex = 5763u;
#pragma pack(push, 1)
class IAnimationWindowPreview : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAnimationWindowPreview) == 0x10, "IAnimationWindowPreview size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Animations
