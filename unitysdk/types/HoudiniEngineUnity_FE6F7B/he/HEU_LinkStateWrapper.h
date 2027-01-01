#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_LinkStateWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_LinkStateWrapper : ::System::Int32 {
    INACTIVE = 0,
    LINKING = 1,
    LINKED = 2,
    ERROR_NOT_LINKED = 3,
};
static_assert(sizeof(HEU_LinkStateWrapper) == 0x4, "HEU_LinkStateWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
