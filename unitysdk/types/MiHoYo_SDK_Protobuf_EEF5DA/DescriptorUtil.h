#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct DescriptorUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37509u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorUtil_TypeDefinitionIndex = 37509u;
#pragma pack(push, 1)
class DescriptorUtil : public ::Il2CppObject {
public:
    using IndexedConverter_2 = ::MiHoYo::SDK::Protobuf::Reflection::DescriptorUtil__IndexedConverter_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorUtil) == 0x10, "DescriptorUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
