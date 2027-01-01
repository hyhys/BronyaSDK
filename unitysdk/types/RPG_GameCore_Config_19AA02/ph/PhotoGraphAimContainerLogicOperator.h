#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphAimContainerLogicOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25697u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphAimContainerLogicOperator : ::System::Int32 {
    And = 0,
    Or = 1,
    Not = 2,
};
static_assert(sizeof(PhotoGraphAimContainerLogicOperator) == 0x4, "PhotoGraphAimContainerLogicOperator enum size mismatch");
} // namespace RPG::GameCore
