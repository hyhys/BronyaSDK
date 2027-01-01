#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AttributeData__AttributeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42056u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_AttributeData__AttributeType : ::System::Int32 {
    UNDEFINED = -1,
    BOOL_ = 0,
    INT_ = 1,
    FLOAT_ = 2,
    STRING = 3,
    MAX = 4,
};
static_assert(sizeof(HEU_AttributeData__AttributeType) == 0x4, "HEU_AttributeData__AttributeType enum size mismatch");
} // namespace HoudiniEngineUnity
