#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FadeOutLerpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73235u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadeOutLerpType : ::System::Int32 {
    Linear = 0,
    Cut = 1,
};
static_assert(sizeof(FadeOutLerpType) == 0x4, "FadeOutLerpType enum size mismatch");
} // namespace RPG::Client
