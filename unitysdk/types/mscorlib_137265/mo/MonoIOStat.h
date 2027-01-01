#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FileAttributes.h"

namespace System::IO {
namespace offsets {
struct MonoIOStat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fileAttributes = 0x0u;
    static constexpr ::std::size_t kField_Length = 0x8u;
    static constexpr ::std::size_t kField_CreationTime = 0x10u;
    static constexpr ::std::size_t kField_LastAccessTime = 0x18u;
    static constexpr ::std::size_t kField_LastWriteTime = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoIOStat_TypeDefinitionIndex = 724u;
#pragma pack(push, 1)
struct MonoIOStat {
    ::System::IO::FileAttributes fileAttributes; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Int64 Length; // 0x8
    ::System::Int64 CreationTime; // 0x10
    ::System::Int64 LastAccessTime; // 0x18
    ::System::Int64 LastWriteTime; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoIOStat) == 0x28, "MonoIOStat size mismatch");
static_assert(offsetof(MonoIOStat, fileAttributes) == 0x0, "MonoIOStat.fileAttributes offset mismatch");
static_assert(offsetof(MonoIOStat, Length) == 0x8, "MonoIOStat.Length offset mismatch");
static_assert(offsetof(MonoIOStat, CreationTime) == 0x10, "MonoIOStat.CreationTime offset mismatch");
static_assert(offsetof(MonoIOStat, LastAccessTime) == 0x18, "MonoIOStat.LastAccessTime offset mismatch");
static_assert(offsetof(MonoIOStat, LastWriteTime) == 0x20, "MonoIOStat.LastWriteTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
