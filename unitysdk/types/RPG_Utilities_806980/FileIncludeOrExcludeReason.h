#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FileIncludeOrExcludeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36961u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileIncludeOrExcludeReason : ::System::Int32 {
    eDefault = 0,
    eNotIncludeExtName = 1,
    eExcludeExtName = 2,
    eIncludeFile = 3,
    eExcludeFile = 4,
    eIncludePath = 5,
    eNotIncludePath = 6,
    eExcludePath = 7,
};
static_assert(sizeof(FileIncludeOrExcludeReason) == 0x4, "FileIncludeOrExcludeReason enum size mismatch");
} // namespace RPG::Client
