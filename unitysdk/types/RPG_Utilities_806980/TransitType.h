#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TransitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransitType : ::System::Int32 {
    Decend = 1,
    Ascend = 2,
    Hold = 3,
};
static_assert(sizeof(TransitType) == 0x4, "TransitType enum size mismatch");
} // namespace RPG::Client
