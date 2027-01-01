#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_MaterialSourceWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42198u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_MaterialSourceWrapper : ::System::Int32 {
    DEFAULT_ = 0,
    HOUDINI = 1,
    UNITY = 2,
    SUBSTANCE = 3,
};
static_assert(sizeof(HEU_MaterialSourceWrapper) == 0x4, "HEU_MaterialSourceWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
