#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct IBlindBoxTradePlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxTradePlayerInfo_TypeDefinitionIndex = 78456u;
#pragma pack(push, 1)
class IBlindBoxTradePlayerInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxTradePlayerInfo) == 0x10, "IBlindBoxTradePlayerInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
