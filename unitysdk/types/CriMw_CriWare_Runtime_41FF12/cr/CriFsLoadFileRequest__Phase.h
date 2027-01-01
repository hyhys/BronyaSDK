#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsLoadFileRequest__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsLoadFileRequest__Phase : ::System::Int32 {
    Stop = 0,
    Bind = 1,
    Load = 2,
    Done = 3,
    Error = 4,
};
static_assert(sizeof(CriFsLoadFileRequest__Phase) == 0x4, "CriFsLoadFileRequest__Phase enum size mismatch");
} // namespace CriWare
