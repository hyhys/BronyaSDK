#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ParameterModifier__ModifierAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42183u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ParameterModifier__ModifierAction : ::System::Int32 {
    MULTIPARM_INSERT = 0,
    MULTIPARM_REMOVE = 1,
    MULTIPARM_CLEAR = 2,
    SET_FLOAT = 3,
    SET_INT = 4,
};
static_assert(sizeof(HEU_ParameterModifier__ModifierAction) == 0x4, "HEU_ParameterModifier__ModifierAction enum size mismatch");
} // namespace HoudiniEngineUnity
