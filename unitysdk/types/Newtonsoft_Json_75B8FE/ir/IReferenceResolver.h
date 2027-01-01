#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct IReferenceResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IReferenceResolver_TypeDefinitionIndex = 9868u;
#pragma pack(push, 1)
class IReferenceResolver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IReferenceResolver) == 0x10, "IReferenceResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
