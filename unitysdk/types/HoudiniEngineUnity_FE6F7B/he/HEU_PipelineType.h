#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PipelineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_PipelineType : ::System::Int32 {
    Unsupported = 0,
    BiRP = 1,
    URP = 2,
    HDRP = 3,
};
static_assert(sizeof(HEU_PipelineType) == 0x4, "HEU_PipelineType enum size mismatch");
} // namespace HoudiniEngineUnity
