#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FileOptions__Types__OptimizeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37472u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileOptions__Types__OptimizeMode : ::System::Int32 {
    Speed = 1,
    CodeSize = 2,
    LiteRuntime = 3,
};
static_assert(sizeof(FileOptions__Types__OptimizeMode) == 0x4, "FileOptions__Types__OptimizeMode enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::Reflection
