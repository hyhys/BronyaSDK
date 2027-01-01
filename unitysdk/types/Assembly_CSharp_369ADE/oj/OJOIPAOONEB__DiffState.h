#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OJOIPAOONEB__DiffState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74559u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OJOIPAOONEB__DiffState : ::System::Int32 {
    Changing = 0,
    End = 1,
};
static_assert(sizeof(OJOIPAOONEB__DiffState) == 0x4, "OJOIPAOONEB__DiffState enum size mismatch");
