#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct DllImportSearchPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1419u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DllImportSearchPath : ::System::Int32 {
    UseDllDirectoryForDependencies = 256,
    ApplicationDirectory = 512,
    UserDirectories = 1024,
    System32 = 2048,
    SafeDirectories = 4096,
    AssemblyDirectory = 2,
    LegacyBehavior = 0,
};
static_assert(sizeof(DllImportSearchPath) == 0x4, "DllImportSearchPath enum size mismatch");
} // namespace System::Runtime::InteropServices
