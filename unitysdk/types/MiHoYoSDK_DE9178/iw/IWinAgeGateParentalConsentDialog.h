#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct IWinAgeGateParentalConsentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWinAgeGateParentalConsentDialog_TypeDefinitionIndex = 8520u;
#pragma pack(push, 1)
class IWinAgeGateParentalConsentDialog : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWinAgeGateParentalConsentDialog) == 0x10, "IWinAgeGateParentalConsentDialog size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::OS
