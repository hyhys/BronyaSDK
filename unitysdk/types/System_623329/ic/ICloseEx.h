#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct ICloseEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICloseEx_TypeDefinitionIndex = 2779u;
#pragma pack(push, 1)
class ICloseEx : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICloseEx) == 0x10, "ICloseEx size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
