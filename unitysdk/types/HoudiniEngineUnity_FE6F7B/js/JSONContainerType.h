#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONContainerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JSONContainerType : ::System::Int32 {
    Array = 0,
    Object = 1,
};
static_assert(sizeof(JSONContainerType) == 0x4, "JSONContainerType enum size mismatch");
} // namespace HoudiniEngineUnity
