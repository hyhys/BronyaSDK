#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MessageContentTradeBlock__TradeDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65876u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageContentTradeBlock__TradeDisplayType : ::System::Int32 {
    None = 0,
    Publish = 1,
    Cancel = 2,
    Reject = 3,
    Expire = 4,
    Confirm = 5,
    Complete = 6,
};
static_assert(sizeof(MessageContentTradeBlock__TradeDisplayType) == 0x4, "MessageContentTradeBlock__TradeDisplayType enum size mismatch");
} // namespace RPG::Client
