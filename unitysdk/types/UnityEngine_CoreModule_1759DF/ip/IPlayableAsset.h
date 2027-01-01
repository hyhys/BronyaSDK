#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

namespace UnityEngine::Playables {
namespace offsets {
struct IPlayableAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPlayableAsset_TypeDefinitionIndex = 4929u;
#pragma pack(push, 1)
class IPlayableAsset : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPlayableAsset) == 0x10, "IPlayableAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
