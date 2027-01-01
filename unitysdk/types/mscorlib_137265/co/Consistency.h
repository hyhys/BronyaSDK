#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::ConstrainedExecution {
namespace offsets {
struct Consistency_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1342u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Consistency : ::System::Int32 {
    MayCorruptProcess = 0,
    MayCorruptAppDomain = 1,
    MayCorruptInstance = 2,
    WillNotCorruptState = 3,
};
static_assert(sizeof(Consistency) == 0x4, "Consistency enum size mismatch");
} // namespace System::Runtime::ConstrainedExecution
