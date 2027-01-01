#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct FileDownloadErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileDownloadErrorCode : ::System::Int32 {
    Null = 0,
    Default = -9000,
    NetworkError = -9001,
    Timeout = -9002,
    MD5Retry = -9003,
    MD5Failure = -9004,
    DiskOutOfSpace = -9005,
    FileException = -9006,
    PermissionDenied = -9007,
    FileExists = -9008,
    TaskCancel = -9009,
};
static_assert(sizeof(FileDownloadErrorCode) == 0x4, "FileDownloadErrorCode enum size mismatch");
} // namespace MiHoYo::SDK
