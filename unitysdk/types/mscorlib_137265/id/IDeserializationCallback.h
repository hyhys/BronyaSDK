#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct IDeserializationCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDeserializationCallback_TypeDefinitionIndex = 1100u;
#pragma pack(push, 1)
class IDeserializationCallback : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDeserializationCallback) == 0x10, "IDeserializationCallback size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
