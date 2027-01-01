#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct FileDownloadStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileDownloadStatus : ::System::Int32 {
    Pending = 2,
    Downloading = 1,
    Pause = 3,
    Success = 4,
    Failed = 5,
    Default = 0,
};
static_assert(sizeof(FileDownloadStatus) == 0x4, "FileDownloadStatus enum size mismatch");
} // namespace MiHoYo::SDK
