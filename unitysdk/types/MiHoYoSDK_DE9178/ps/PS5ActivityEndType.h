#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PS5ActivityEndType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PS5ActivityEndType : ::System::Int32 {
    Completed = 1,
    Failed = 2,
    Abandoned = 3,
};
static_assert(sizeof(PS5ActivityEndType) == 0x4, "PS5ActivityEndType enum size mismatch");
} // namespace MiHoYo::SDK
