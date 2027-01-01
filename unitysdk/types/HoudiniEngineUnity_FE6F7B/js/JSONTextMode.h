#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONTextMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42300u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JSONTextMode : ::System::Int32 {
    Compact = 0,
    Indent = 1,
};
static_assert(sizeof(JSONTextMode) == 0x4, "JSONTextMode enum size mismatch");
} // namespace HoudiniEngineUnity
