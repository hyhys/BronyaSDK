#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMappedFileAccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemoryMappedFileAccess : ::System::Int32 {
    ReadWrite = 0,
    Read = 1,
    Write = 2,
    CopyOnWrite = 3,
    ReadExecute = 4,
    ReadWriteExecute = 5,
};
static_assert(sizeof(MemoryMappedFileAccess) == 0x4, "MemoryMappedFileAccess enum size mismatch");
} // namespace System::IO::MemoryMappedFiles
