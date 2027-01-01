#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldUserAgreementDialog__DisplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8934u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandheldUserAgreementDialog__DisplayMode : ::System::Int32 {
    DisplayForAccountBinding = 0,
    DisplayForFirstAcceptLocally = 1,
    DisplayForAgreementUpdated = 2,
};
static_assert(sizeof(HandheldUserAgreementDialog__DisplayMode) == 0x4, "HandheldUserAgreementDialog__DisplayMode enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
