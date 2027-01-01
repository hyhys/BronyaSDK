#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct IGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGamePhase_TypeDefinitionIndex = 79866u;
#pragma pack(push, 1)
class IGamePhase : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGamePhase) == 0x10, "IGamePhase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
