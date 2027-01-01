#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableOutputExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4941u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableOutputExtensions_TypeDefinitionIndex = 4941u;
#pragma pack(push, 1)
class PlayableOutputExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableOutputExtensions) == 0x10, "PlayableOutputExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
