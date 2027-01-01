#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AccountLoginMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63630u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AccountLoginMode : ::System::Int32 {
    eSDK = 0,
    eAccountId = 1,
};
static_assert(sizeof(AccountLoginMode) == 0x4, "AccountLoginMode enum size mismatch");
} // namespace RPG::Client
