#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client {
namespace offsets {
struct MonoNativeEditBox__EditBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74353u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_multiline = 0x0u;
    static constexpr ::std::size_t kField_textColor = 0x4u;
    static constexpr ::std::size_t kField_backColor = 0x14u;
    static constexpr ::std::size_t kField_contentType = 0x28u;
    static constexpr ::std::size_t kField_font = 0x30u;
    static constexpr ::std::size_t kField_fontSize = 0x38u;
    static constexpr ::std::size_t kField_align = 0x40u;
    static constexpr ::std::size_t kField_placeHolder = 0x48u;
    static constexpr ::std::size_t kField_characterLimit = 0x50u;
    static constexpr ::std::size_t kField_placeHolderColor = 0x54u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoNativeEditBox__EditBoxConfig_TypeDefinitionIndex = 74353u;
#pragma pack(push, 1)
struct MonoNativeEditBox__EditBoxConfig {
    ::System::Boolean multiline; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color textColor; // 0x4
    ::UnityEngine::Color backColor; // 0x14
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* contentType; // 0x28
    ::System::String* font; // 0x30
    ::System::Single fontSize; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* align; // 0x40
    ::System::String* placeHolder; // 0x48
    ::System::Int32 characterLimit; // 0x50
    ::UnityEngine::Color placeHolderColor; // 0x54
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoNativeEditBox__EditBoxConfig) == 0x68, "MonoNativeEditBox__EditBoxConfig size mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, multiline) == 0x0, "MonoNativeEditBox__EditBoxConfig.multiline offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, textColor) == 0x4, "MonoNativeEditBox__EditBoxConfig.textColor offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, backColor) == 0x14, "MonoNativeEditBox__EditBoxConfig.backColor offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, contentType) == 0x28, "MonoNativeEditBox__EditBoxConfig.contentType offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, font) == 0x30, "MonoNativeEditBox__EditBoxConfig.font offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, fontSize) == 0x38, "MonoNativeEditBox__EditBoxConfig.fontSize offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, align) == 0x40, "MonoNativeEditBox__EditBoxConfig.align offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, placeHolder) == 0x48, "MonoNativeEditBox__EditBoxConfig.placeHolder offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, characterLimit) == 0x50, "MonoNativeEditBox__EditBoxConfig.characterLimit offset mismatch");
static_assert(offsetof(MonoNativeEditBox__EditBoxConfig, placeHolderColor) == 0x54, "MonoNativeEditBox__EditBoxConfig.placeHolderColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
