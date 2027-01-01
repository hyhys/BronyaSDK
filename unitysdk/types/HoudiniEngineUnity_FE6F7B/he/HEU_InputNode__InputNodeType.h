#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputNode__InputNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_InputNode__InputNodeType : ::System::Int32 {
    CONNECTION = 0,
    NODE = 1,
    PARAMETER = 2,
};
static_assert(sizeof(HEU_InputNode__InputNodeType) == 0x4, "HEU_InputNode__InputNodeType enum size mismatch");
} // namespace HoudiniEngineUnity
