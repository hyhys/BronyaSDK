#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct IActivityHipplenGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IActivityHipplenGameState_TypeDefinitionIndex = 79104u;
#pragma pack(push, 1)
class IActivityHipplenGameState : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IActivityHipplenGameState) == 0x10, "IActivityHipplenGameState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
