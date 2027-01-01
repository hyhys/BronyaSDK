#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriWarePS4__AudioPortAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41556u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriWarePS4__AudioPortAttribute : ::System::Int32 {
    Normal = 0,
    Restricted = 65536,
    MixToMain = 131072,
};
static_assert(sizeof(CriWarePS4__AudioPortAttribute) == 0x4, "CriWarePS4__AudioPortAttribute enum size mismatch");
} // namespace CriWare
