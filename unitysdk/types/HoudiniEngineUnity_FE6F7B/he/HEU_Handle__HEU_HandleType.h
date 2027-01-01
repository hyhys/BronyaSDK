#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Handle__HEU_HandleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42160u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_Handle__HEU_HandleType : ::System::Int32 {
    XFORM = 0,
    UNSUPPORTED = 1,
};
static_assert(sizeof(HEU_Handle__HEU_HandleType) == 0x4, "HEU_Handle__HEU_HandleType enum size mismatch");
} // namespace HoudiniEngineUnity
