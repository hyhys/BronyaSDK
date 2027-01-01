#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct SourceCodeInfo__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SourceCodeInfo__Types_TypeDefinitionIndex = 37497u;
#pragma pack(push, 1)
class SourceCodeInfo__Types : public ::Il2CppObject {
public:
    using Location = ::MiHoYo::SDK::Protobuf::Reflection::SourceCodeInfo__Types__Location;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SourceCodeInfo__Types) == 0x10, "SourceCodeInfo__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
