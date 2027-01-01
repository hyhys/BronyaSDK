#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RequestPassByValueTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25628u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RequestPassByValueTargetType : ::System::Int32 {
    GroupProperty = 2,
};
static_assert(sizeof(RequestPassByValueTargetType) == 0x4, "RequestPassByValueTargetType enum size mismatch");
} // namespace RPG::GameCore
