#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct IWinAgeGateParentalConsentDetailsDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8517u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWinAgeGateParentalConsentDetailsDialog_TypeDefinitionIndex = 8517u;
#pragma pack(push, 1)
class IWinAgeGateParentalConsentDetailsDialog : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWinAgeGateParentalConsentDetailsDialog) == 0x10, "IWinAgeGateParentalConsentDetailsDialog size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::OS
