#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FixedBitsetBoolResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58681u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FixedBitsetBoolResult : ::System::Int32 {
    OnceTrue = 0,
    OnceFalse = 1,
};
static_assert(sizeof(FixedBitsetBoolResult) == 0x4, "FixedBitsetBoolResult enum size mismatch");
} // namespace RPG::GameCore
