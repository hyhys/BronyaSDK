#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMappedFileRights_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3122u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemoryMappedFileRights : ::System::Int32 {
    CopyOnWrite = 1,
    Write = 2,
    Read = 4,
    Execute = 8,
    Delete = 65536,
    ReadPermissions = 131072,
    ChangePermissions = 262144,
    TakeOwnership = 524288,
    ReadWrite = 6,
    ReadExecute = 12,
    ReadWriteExecute = 14,
    FullControl = 983055,
    AccessSystemSecurity = 16777216,
};
static_assert(sizeof(MemoryMappedFileRights) == 0x4, "MemoryMappedFileRights enum size mismatch");
} // namespace System::IO::MemoryMappedFiles
