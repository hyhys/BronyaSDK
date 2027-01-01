#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkBankContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46624u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkBankContent : ::System::Int32 {
    AkBankContent_StructureOnly = 0,
    AkBankContent_All = 1,
};
static_assert(sizeof(AkBankContent) == 0x4, "AkBankContent enum size mismatch");
