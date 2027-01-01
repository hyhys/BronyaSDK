#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct IUniTaskSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IUniTaskSource_TypeDefinitionIndex = 39758u;
#pragma pack(push, 1)
class IUniTaskSource : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IUniTaskSource) == 0x10, "IUniTaskSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
