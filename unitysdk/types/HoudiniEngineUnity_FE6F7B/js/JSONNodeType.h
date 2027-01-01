#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42299u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JSONNodeType : ::System::Int32 {
    Array = 1,
    Object = 2,
    String = 3,
    Number = 4,
    NullValue = 5,
    Boolean = 6,
    None = 7,
    Custom = 255,
};
static_assert(sizeof(JSONNodeType) == 0x4, "JSONNodeType enum size mismatch");
} // namespace HoudiniEngineUnity
