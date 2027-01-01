#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputNodeTypeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42195u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_InputNodeTypeWrapper : ::System::Int32 {
    CONNECTION = 0,
    NODE = 1,
    PARAMETER = 2,
};
static_assert(sizeof(HEU_InputNodeTypeWrapper) == 0x4, "HEU_InputNodeTypeWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
