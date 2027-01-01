#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace UnityEngine {
namespace offsets {
struct SerializePrivateVariables_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializePrivateVariables_TypeDefinitionIndex = 4372u;
#pragma pack(push, 1)
class SerializePrivateVariables : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializePrivateVariables) == 0x10, "SerializePrivateVariables size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
