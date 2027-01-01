#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct IPixAirBattleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPixAirBattleAction_TypeDefinitionIndex = 83967u;
#pragma pack(push, 1)
class IPixAirBattleAction : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPixAirBattleAction) == 0x10, "IPixAirBattleAction size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
