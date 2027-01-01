#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HandleParamBinding__HEU_HandleParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42162u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HandleParamBinding__HEU_HandleParamType : ::System::Int32 {
    TRANSLATE = 0,
    ROTATE = 1,
    SCALE = 2,
};
static_assert(sizeof(HEU_HandleParamBinding__HEU_HandleParamType) == 0x4, "HEU_HandleParamBinding__HEU_HandleParamType enum size mismatch");
} // namespace HoudiniEngineUnity
