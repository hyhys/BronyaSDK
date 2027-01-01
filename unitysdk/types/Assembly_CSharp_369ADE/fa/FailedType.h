#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FailedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FailedType : ::System::Int32 {
    Immediate = 0,
    OnAllFinish = 1,
    Ingore = 2,
};
static_assert(sizeof(FailedType) == 0x4, "FailedType enum size mismatch");
} // namespace RPG::Client
