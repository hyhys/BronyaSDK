#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct IConfigReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4062u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IConfigReader_TypeDefinitionIndex = 4062u;
#pragma pack(push, 1)
class IConfigReader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IConfigReader) == 0x10, "IConfigReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
