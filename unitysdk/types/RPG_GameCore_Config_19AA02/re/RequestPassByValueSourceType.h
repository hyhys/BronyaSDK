#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RequestPassByValueSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25627u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RequestPassByValueSourceType : ::System::Int32 {
    FCV = 0,
    FSV = 1,
    GroupProperty = 2,
    DynamicValue = 3,
};
static_assert(sizeof(RequestPassByValueSourceType) == 0x4, "RequestPassByValueSourceType enum size mismatch");
} // namespace RPG::GameCore
