#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__PSInfo__CommerceDialogMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__PSInfo__CommerceDialogMode_TypeDefinitionIndex = 48092u;
#pragma pack(push, 1)
class MHYSDKC__PSInfo__CommerceDialogMode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__PSInfo__CommerceDialogMode) == 0x10, "MHYSDKC__PSInfo__CommerceDialogMode size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
