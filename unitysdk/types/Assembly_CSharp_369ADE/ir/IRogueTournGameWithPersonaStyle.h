#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournGameWithPersonaStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournGameWithPersonaStyle_TypeDefinitionIndex = 70758u;
#pragma pack(push, 1)
class IRogueTournGameWithPersonaStyle : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournGameWithPersonaStyle) == 0x10, "IRogueTournGameWithPersonaStyle size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
