#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsInstaller__CopyPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41734u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsInstaller__CopyPolicy : ::System::Int32 {
    Always = 0,
};
static_assert(sizeof(CriFsInstaller__CopyPolicy) == 0x4, "CriFsInstaller__CopyPolicy enum size mismatch");
} // namespace CriWare
