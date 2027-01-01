#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesProperty.h"

namespace offsets {
struct ILGMJDIJMHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45487u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEPILOPAFKG = 0x0u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x8u;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x20u;
    static constexpr ::std::size_t kField_NMMEODIEPKH = 0x24u;
    static constexpr ::std::size_t kField_HCBMABMLFPG = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGMJDIJMHN_TypeDefinitionIndex = 45487u;
#pragma pack(push, 1)
struct ILGMJDIJMHN {
    ::System::Boolean AEPILOPAFKG; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::String* KBEPAIAFLHL; // 0x8
    ::System::String* NMMKDFFHOLL; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::RPG::GameCore::ChenLingFesProperty FODBMMCKAEN; // 0x20
    ::System::Single NMMEODIEPKH; // 0x24
    ::System::Boolean HCBMABMLFPG; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGMJDIJMHN) == 0x30, "ILGMJDIJMHN size mismatch");
static_assert(offsetof(ILGMJDIJMHN, AEPILOPAFKG) == 0x0, "ILGMJDIJMHN.AEPILOPAFKG offset mismatch");
static_assert(offsetof(ILGMJDIJMHN, KBEPAIAFLHL) == 0x8, "ILGMJDIJMHN.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(ILGMJDIJMHN, NMMKDFFHOLL) == 0x10, "ILGMJDIJMHN.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(ILGMJDIJMHN, OLOIFNNLKJP) == 0x18, "ILGMJDIJMHN.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(ILGMJDIJMHN, FODBMMCKAEN) == 0x20, "ILGMJDIJMHN.FODBMMCKAEN offset mismatch");
static_assert(offsetof(ILGMJDIJMHN, NMMEODIEPKH) == 0x24, "ILGMJDIJMHN.NMMEODIEPKH offset mismatch");
static_assert(offsetof(ILGMJDIJMHN, HCBMABMLFPG) == 0x28, "ILGMJDIJMHN.HCBMABMLFPG offset mismatch");
UNITYSDK_DIAG_POP
