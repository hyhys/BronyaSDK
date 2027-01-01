#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChaseBailuResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62589u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChaseBailuResult : ::System::Int32 {
    Success = 0,
    MoveFail = 1,
    NoNextPoint = 2,
};
static_assert(sizeof(ChaseBailuResult) == 0x4, "ChaseBailuResult enum size mismatch");
} // namespace RPG::Client
