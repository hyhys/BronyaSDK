#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct IMarblePlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMarblePlayer_TypeDefinitionIndex = 79534u;
#pragma pack(push, 1)
class IMarblePlayer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMarblePlayer) == 0x10, "IMarblePlayer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
