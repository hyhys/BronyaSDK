#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Jobs {
namespace offsets {
struct IJob_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJob_TypeDefinitionIndex = 3954u;
#pragma pack(push, 1)
class IJob : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJob) == 0x10, "IJob size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs
