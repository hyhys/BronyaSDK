#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct WriteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WriteState : ::System::Int32 {
    Error = 0,
    Closed = 1,
    Object = 2,
    Array = 3,
    Constructor = 4,
    Property = 5,
    Start = 6,
};
static_assert(sizeof(WriteState) == 0x4, "WriteState enum size mismatch");
} // namespace Newtonsoft::Json
