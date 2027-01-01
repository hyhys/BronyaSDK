#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExeCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExeCode : ::System::Int32 {
    None = 0,
    Running = 1,
    Success = 2,
    Failure = 3,
    Cancel = 4,
    ThreadAbort = 5,
    Null = 6,
    Empty = 7,
    Exception = 8,
    FileNotFound = 9,
    MD5NotMatch = 10,
    Delete = 11,
    Rename = 12,
    HPatch = 13,
    HPatchApplyFail = 14,
    HPatchCopyFail = 15,
    ExecuteException = 16,
    UnPack = 17,
    DownloadException = 18,
    HttpSizeNotMatch = 19,
    RenameSourceNotFound = 20,
    Stop = 21,
    IOError = 100,
    DiskFull = 101,
    NetError = 200,
};
static_assert(sizeof(ExeCode) == 0x4, "ExeCode enum size mismatch");
} // namespace RPG::Client
