#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FullBody {
namespace offsets {
struct FBIKChain__Smoothing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FBIKChain__Smoothing : ::System::Int32 {
    None = 0,
    Exponential = 1,
    Cubic = 2,
};
static_assert(sizeof(FBIKChain__Smoothing) == 0x4, "FBIKChain__Smoothing enum size mismatch");
} // namespace RPG::Client::FullBody
