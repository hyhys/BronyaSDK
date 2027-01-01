#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct UninterpretedOption__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UninterpretedOption__Types_TypeDefinitionIndex = 37492u;
#pragma pack(push, 1)
class UninterpretedOption__Types : public ::Il2CppObject {
public:
    using NamePart = ::MiHoYo::SDK::Protobuf::Reflection::UninterpretedOption__Types__NamePart;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UninterpretedOption__Types) == 0x10, "UninterpretedOption__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
