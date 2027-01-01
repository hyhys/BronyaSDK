#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSUserAgreementDialog__DisplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9064u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PSUserAgreementDialog__DisplayMode : ::System::Int32 {
    DisplayForAccountBinding = 0,
    DisplayForFirstAcceptLocally = 1,
    DisplayForAgreementUpdated = 2,
};
static_assert(sizeof(PSUserAgreementDialog__DisplayMode) == 0x4, "PSUserAgreementDialog__DisplayMode enum size mismatch");
} // namespace MiHoYo::SDK::PS
