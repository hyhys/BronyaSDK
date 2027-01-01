#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct MulticastOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MulticastOption_TypeDefinitionIndex = 2898u;
#pragma pack(push, 1)
class MulticastOption : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MulticastOption) == 0x10, "MulticastOption size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
