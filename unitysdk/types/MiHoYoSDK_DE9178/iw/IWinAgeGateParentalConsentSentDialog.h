#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct IWinAgeGateParentalConsentSentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWinAgeGateParentalConsentSentDialog_TypeDefinitionIndex = 8518u;
#pragma pack(push, 1)
class IWinAgeGateParentalConsentSentDialog : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWinAgeGateParentalConsentSentDialog) == 0x10, "IWinAgeGateParentalConsentSentDialog size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::OS
