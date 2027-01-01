#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct RealNameOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8147u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RealNameOperation : ::System::Int32 {
    None = 0,
    BindRealname = 1,
    ModifyRealname = 2,
    BindRealperson = 3,
    VerifyRealperson = 4,
};
static_assert(sizeof(RealNameOperation) == 0x4, "RealNameOperation enum size mismatch");
} // namespace MiHoYo::SDK
