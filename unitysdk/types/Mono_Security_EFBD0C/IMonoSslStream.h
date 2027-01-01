#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct IMonoSslStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMonoSslStream_TypeDefinitionIndex = 2289u;
#pragma pack(push, 1)
class IMonoSslStream : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMonoSslStream) == 0x10, "IMonoSslStream size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
