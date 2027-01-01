#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WolfBroPuzzleBoard__JDEBBIGIJHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAJHCEKHNBH = 0x0u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroPuzzleBoard__JDEBBIGIJHO_TypeDefinitionIndex = 83332u;
#pragma pack(push, 1)
struct WolfBroPuzzleBoard__JDEBBIGIJHO {
    ::System::Single DAJHCEKHNBH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* IMDLGFPMPEK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroPuzzleBoard__JDEBBIGIJHO) == 0x10, "WolfBroPuzzleBoard__JDEBBIGIJHO size mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__JDEBBIGIJHO, DAJHCEKHNBH) == 0x0, "WolfBroPuzzleBoard__JDEBBIGIJHO.DAJHCEKHNBH offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__JDEBBIGIJHO, IMDLGFPMPEK) == 0x8, "WolfBroPuzzleBoard__JDEBBIGIJHO.IMDLGFPMPEK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
