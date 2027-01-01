#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FileVisitorPosMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileVisitorPosMode : ::System::Int32 {
    StreamAsset = 0,
    FirstPersistAndSecondStreamAsset = 1,
};
static_assert(sizeof(FileVisitorPosMode) == 0x4, "FileVisitorPosMode enum size mismatch");
} // namespace RPG::Client
