#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct OpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpType : ::System::Int32 {
    Sync = 0,
    Async = 1,
};
static_assert(sizeof(OpType) == 0x4, "OpType enum size mismatch");
} // namespace RPG::Client
