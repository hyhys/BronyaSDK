#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TarotBookInteraction__IServerAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookInteraction__IServerAgent_TypeDefinitionIndex = 71211u;
#pragma pack(push, 1)
class TarotBookInteraction__IServerAgent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookInteraction__IServerAgent) == 0x10, "TarotBookInteraction__IServerAgent size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
