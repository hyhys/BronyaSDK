#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct IAgeGateAgeAppealOptionDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAgeGateAgeAppealOptionDialog_TypeDefinitionIndex = 8528u;
#pragma pack(push, 1)
class IAgeGateAgeAppealOptionDialog : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAgeGateAgeAppealOptionDialog) == 0x10, "IAgeGateAgeAppealOptionDialog size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::OS
