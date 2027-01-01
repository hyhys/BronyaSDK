#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Promises {
namespace offsets {
struct PromiseState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10012u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PromiseState : ::System::Int32 {
    Pending = 0,
    Rejected = 1,
    Resolved = 2,
};
static_assert(sizeof(PromiseState) == 0x4, "PromiseState enum size mismatch");
} // namespace RPG::Client::Promises
