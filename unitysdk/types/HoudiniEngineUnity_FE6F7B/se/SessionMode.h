#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct SessionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SessionMode : ::System::Int32 {
    Socket = 0,
    Pipe = 1,
    SharedMemory = 2,
};
static_assert(sizeof(SessionMode) == 0x4, "SessionMode enum size mismatch");
} // namespace HoudiniEngineUnity
