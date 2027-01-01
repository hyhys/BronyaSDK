#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct ReferenceLoopHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReferenceLoopHandling : ::System::Int32 {
    Error = 0,
    Ignore = 1,
    Serialize = 2,
};
static_assert(sizeof(ReferenceLoopHandling) == 0x4, "ReferenceLoopHandling enum size mismatch");
} // namespace Newtonsoft::Json
