#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineBrain__BrainUpdateMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41307u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineBrain__BrainUpdateMethod : ::System::Int32 {
    FixedUpdate = 0,
    LateUpdate = 1,
};
static_assert(sizeof(CinemachineBrain__BrainUpdateMethod) == 0x4, "CinemachineBrain__BrainUpdateMethod enum size mismatch");
} // namespace Cinemachine
