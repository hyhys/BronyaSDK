#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::Service {
namespace offsets {
struct IAsyncService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAsyncService_TypeDefinitionIndex = 37096u;
#pragma pack(push, 1)
class IAsyncService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAsyncService) == 0x10, "IAsyncService size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
