#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FileOptions__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37471u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileOptions__Types_TypeDefinitionIndex = 37471u;
#pragma pack(push, 1)
class FileOptions__Types : public ::Il2CppObject {
public:
    using OptimizeMode = ::MiHoYo::SDK::Protobuf::Reflection::FileOptions__Types__OptimizeMode;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileOptions__Types) == 0x10, "FileOptions__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
