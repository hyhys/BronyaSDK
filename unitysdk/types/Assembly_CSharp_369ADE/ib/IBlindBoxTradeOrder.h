#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct IBlindBoxTradeOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxTradeOrder_TypeDefinitionIndex = 78446u;
#pragma pack(push, 1)
class IBlindBoxTradeOrder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxTradeOrder) == 0x10, "IBlindBoxTradeOrder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
