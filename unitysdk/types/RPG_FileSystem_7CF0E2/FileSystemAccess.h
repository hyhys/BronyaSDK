#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace GameFramework::FileSystem {
namespace offsets {
struct FileSystemAccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45657u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileSystemAccess : ::System::Byte {
    Unspecified = 0u,
    Read = 1u,
    Write = 2u,
    ReadWrite = 3u,
};
static_assert(sizeof(FileSystemAccess) == 0x1, "FileSystemAccess enum size mismatch");
} // namespace GameFramework::FileSystem
