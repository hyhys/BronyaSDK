#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimScreenTransferType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62987u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimScreenTransferType : ::System::Int32 {
    Default = 0,
    Custom = 1,
};
static_assert(sizeof(FiveDimScreenTransferType) == 0x4, "FiveDimScreenTransferType enum size mismatch");
} // namespace RPG::Client
