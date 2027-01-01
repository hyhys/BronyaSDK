#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PartData__PartOutputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_PartData__PartOutputType : ::System::Int32 {
    NONE_ = 0,
    MESH = 1,
    VOLUME = 2,
    CURVE = 3,
    INSTANCER = 4,
};
static_assert(sizeof(HEU_PartData__PartOutputType) == 0x4, "HEU_PartData__PartOutputType enum size mismatch");
} // namespace HoudiniEngineUnity
