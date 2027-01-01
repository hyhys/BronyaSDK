#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueMiracleInGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueMiracleInGame_TypeDefinitionIndex = 70414u;
#pragma pack(push, 1)
class IRogueMiracleInGame : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueMiracleInGame) == 0x10, "IRogueMiracleInGame size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
