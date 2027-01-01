#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMappedFileOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemoryMappedFileOptions : ::System::Int32 {
    None = 0,
    DelayAllocatePages = 67108864,
};
static_assert(sizeof(MemoryMappedFileOptions) == 0x4, "MemoryMappedFileOptions enum size mismatch");
} // namespace System::IO::MemoryMappedFiles
