#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SO_Result_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SO_Result : ::System::Int32 {
    Success = 0,
    Fail = 1,
};
static_assert(sizeof(SO_Result) == 0x4, "SO_Result enum size mismatch");
} // namespace RPG::GameCore
