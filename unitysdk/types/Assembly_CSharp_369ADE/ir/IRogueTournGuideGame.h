#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournGuideGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70792u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournGuideGame_TypeDefinitionIndex = 70792u;
#pragma pack(push, 1)
class IRogueTournGuideGame : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournGuideGame) == 0x10, "IRogueTournGuideGame size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
