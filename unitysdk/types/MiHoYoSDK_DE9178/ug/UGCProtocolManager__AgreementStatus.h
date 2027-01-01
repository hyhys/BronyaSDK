#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct UGCProtocolManager__AgreementStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UGCProtocolManager__AgreementStatus : ::System::Int32 {
    None = -1,
    Agreed = 0,
    NeedShow = 1,
};
static_assert(sizeof(UGCProtocolManager__AgreementStatus) == 0x4, "UGCProtocolManager__AgreementStatus enum size mismatch");
} // namespace MiHoYo::SDK::Console
