#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsBindRequest__BindType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41748u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsBindRequest__BindType : ::System::Int32 {
    Cpk = 0,
    Directory = 1,
    File = 2,
};
static_assert(sizeof(CriFsBindRequest__BindType) == 0x4, "CriFsBindRequest__BindType enum size mismatch");
} // namespace CriWare
