#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParkourLevel__IServerAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourLevel__IServerAgent_TypeDefinitionIndex = 64438u;
#pragma pack(push, 1)
class ParkourLevel__IServerAgent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourLevel__IServerAgent) == 0x10, "ParkourLevel__IServerAgent size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
