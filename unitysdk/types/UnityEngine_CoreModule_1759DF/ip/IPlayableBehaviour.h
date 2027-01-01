#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

namespace UnityEngine::Playables {
namespace offsets {
struct IPlayableBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPlayableBehaviour_TypeDefinitionIndex = 4925u;
#pragma pack(push, 1)
class IPlayableBehaviour : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPlayableBehaviour) == 0x10, "IPlayableBehaviour size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
