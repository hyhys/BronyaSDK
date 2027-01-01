#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct IAgeGateParentalConsentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8530u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAgeGateParentalConsentDialog_TypeDefinitionIndex = 8530u;
#pragma pack(push, 1)
class IAgeGateParentalConsentDialog : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAgeGateParentalConsentDialog) == 0x10, "IAgeGateParentalConsentDialog size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::OS
