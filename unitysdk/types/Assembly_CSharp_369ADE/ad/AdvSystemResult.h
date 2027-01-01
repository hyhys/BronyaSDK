#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvSystemResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54479u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvSystemResult : ::System::Int32 {
    Ready = 0,
    Executing = 1,
    Success = 2,
    Fail = 3,
};
static_assert(sizeof(AdvSystemResult) == 0x4, "AdvSystemResult enum size mismatch");
} // namespace RPG::GameCore
