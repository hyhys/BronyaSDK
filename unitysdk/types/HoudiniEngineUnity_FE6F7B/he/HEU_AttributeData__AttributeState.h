#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AttributeData__AttributeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_AttributeData__AttributeState : ::System::Int32 {
    INVALID = 0,
    SYNCED = 1,
    LOCAL_DIRTY = 2,
};
static_assert(sizeof(HEU_AttributeData__AttributeState) == 0x4, "HEU_AttributeData__AttributeState enum size mismatch");
} // namespace HoudiniEngineUnity
