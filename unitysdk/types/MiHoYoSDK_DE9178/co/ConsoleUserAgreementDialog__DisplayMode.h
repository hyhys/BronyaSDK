#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleUserAgreementDialog__DisplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9127u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleUserAgreementDialog__DisplayMode : ::System::Int32 {
    DisplayForAccountBinding = 0,
    DisplayForFirstAcceptLocally = 1,
    DisplayForAgreementUpdated = 2,
};
static_assert(sizeof(ConsoleUserAgreementDialog__DisplayMode) == 0x4, "ConsoleUserAgreementDialog__DisplayMode enum size mismatch");
} // namespace MiHoYo::SDK::Console
