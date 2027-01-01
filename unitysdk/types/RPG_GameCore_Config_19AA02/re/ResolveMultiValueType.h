#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ResolveMultiValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19040u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResolveMultiValueType : ::System::Int32 {
    GetMax = 0,
    GetMin = 1,
    GetSum = 2,
};
static_assert(sizeof(ResolveMultiValueType) == 0x4, "ResolveMultiValueType enum size mismatch");
} // namespace RPG::GameCore
