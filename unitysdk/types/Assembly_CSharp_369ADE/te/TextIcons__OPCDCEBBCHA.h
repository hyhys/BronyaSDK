#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sp/SpriteElement.h"

namespace RPG::Client {
namespace offsets {
struct TextIcons__OPCDCEBBCHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75981u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOGEJLEKKOM = 0x0u;
    static constexpr ::std::size_t kField_FGAFLJPGCNH = 0x10u;
    static constexpr ::std::size_t kField_JKIJEJKCHKP = 0x18u;
    static constexpr ::std::size_t kField_DEOFPOHNEPH = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextIcons__OPCDCEBBCHA_TypeDefinitionIndex = 75981u;
#pragma pack(push, 1)
struct TextIcons__OPCDCEBBCHA {
    ::UnityEngine::UI::SpriteElement GOGEJLEKKOM; // 0x0
    ::System::Int32 FGAFLJPGCNH; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Texture* JKIJEJKCHKP; // 0x18
    ::UnityEngine::Sprite* DEOFPOHNEPH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextIcons__OPCDCEBBCHA) == 0x28, "TextIcons__OPCDCEBBCHA size mismatch");
static_assert(offsetof(TextIcons__OPCDCEBBCHA, GOGEJLEKKOM) == 0x0, "TextIcons__OPCDCEBBCHA.GOGEJLEKKOM offset mismatch");
static_assert(offsetof(TextIcons__OPCDCEBBCHA, FGAFLJPGCNH) == 0x10, "TextIcons__OPCDCEBBCHA.FGAFLJPGCNH offset mismatch");
static_assert(offsetof(TextIcons__OPCDCEBBCHA, JKIJEJKCHKP) == 0x18, "TextIcons__OPCDCEBBCHA.JKIJEJKCHKP offset mismatch");
static_assert(offsetof(TextIcons__OPCDCEBBCHA, DEOFPOHNEPH) == 0x20, "TextIcons__OPCDCEBBCHA.DEOFPOHNEPH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
