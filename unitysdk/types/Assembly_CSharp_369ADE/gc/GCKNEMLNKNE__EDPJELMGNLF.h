#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

namespace offsets {
struct GCKNEMLNKNE__EDPJELMGNLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57739u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKKGIGPOMNH = 0x0u;
    static constexpr ::std::size_t kField_LFPBFALIJEM = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCKNEMLNKNE__EDPJELMGNLF_TypeDefinitionIndex = 57739u;
#pragma pack(push, 1)
struct GCKNEMLNKNE__EDPJELMGNLF {
    ::RPG::GameCore::StringHash GKKGIGPOMNH; // 0x0
    ::RPG::GameCore::StringHash LFPBFALIJEM; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCKNEMLNKNE__EDPJELMGNLF) == 0x8, "GCKNEMLNKNE__EDPJELMGNLF size mismatch");
static_assert(offsetof(GCKNEMLNKNE__EDPJELMGNLF, GKKGIGPOMNH) == 0x0, "GCKNEMLNKNE__EDPJELMGNLF.GKKGIGPOMNH offset mismatch");
static_assert(offsetof(GCKNEMLNKNE__EDPJELMGNLF, LFPBFALIJEM) == 0x4, "GCKNEMLNKNE__EDPJELMGNLF.LFPBFALIJEM offset mismatch");
UNITYSDK_DIAG_POP
