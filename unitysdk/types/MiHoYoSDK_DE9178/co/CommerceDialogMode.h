#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct CommerceDialogMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommerceDialogMode_TypeDefinitionIndex = 8170u;
#pragma pack(push, 1)
class CommerceDialogMode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommerceDialogMode) == 0x10, "CommerceDialogMode size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
