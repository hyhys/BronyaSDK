#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct IWebConnectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWebConnectionState_TypeDefinitionIndex = 2864u;
#pragma pack(push, 1)
class IWebConnectionState : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWebConnectionState) == 0x10, "IWebConnectionState size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
