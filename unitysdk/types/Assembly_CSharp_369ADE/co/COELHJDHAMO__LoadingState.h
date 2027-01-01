#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COELHJDHAMO__LoadingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51226u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class COELHJDHAMO__LoadingState : ::System::Int32 {
    Loading = 0,
    Released = 1,
    Loaded = 2,
};
static_assert(sizeof(COELHJDHAMO__LoadingState) == 0x4, "COELHJDHAMO__LoadingState enum size mismatch");
