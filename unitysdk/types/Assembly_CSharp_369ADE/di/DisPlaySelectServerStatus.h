#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DisPlaySelectServerStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72551u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisPlaySelectServerStatus : ::System::Int32 {
    Normal = 0,
    WaitForPing = 1,
    Fail = 2,
};
static_assert(sizeof(DisPlaySelectServerStatus) == 0x4, "DisPlaySelectServerStatus enum size mismatch");
} // namespace RPG::Client
