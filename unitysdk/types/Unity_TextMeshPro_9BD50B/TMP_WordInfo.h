#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_WORDINFO_GETWORD_OFFSET UNITYSDK_OFFSET(0x3F06400)

namespace TMPro {
namespace offsets {
struct TMP_WordInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46587u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textComponent = 0x0u;
    static constexpr ::std::size_t kField_firstCharacterIndex = 0x8u;
    static constexpr ::std::size_t kField_lastCharacterIndex = 0xCu;
    static constexpr ::std::size_t kField_characterCount = 0x10u;
    static constexpr ::std::uintptr_t kRva_GetWord = 0x3F06400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_WordInfo_TypeDefinitionIndex = 46587u;
#pragma pack(push, 1)
struct TMP_WordInfo {
    ::TMPro::TMP_Text* textComponent; // 0x0
    ::System::Int32 firstCharacterIndex; // 0x8
    ::System::Int32 lastCharacterIndex; // 0xC
    ::System::Int32 characterCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWord = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWord { static constexpr ::std::uintptr_t rva = 0x3F06400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWord"; using Fn = Fn_GetWord; };
    ::System::String* GetWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_WORDINFO_GETWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_WORDINFO_GETWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_WordInfo) == 0x18, "TMP_WordInfo size mismatch");
static_assert(offsetof(TMP_WordInfo, textComponent) == 0x0, "TMP_WordInfo.textComponent offset mismatch");
static_assert(offsetof(TMP_WordInfo, firstCharacterIndex) == 0x8, "TMP_WordInfo.firstCharacterIndex offset mismatch");
static_assert(offsetof(TMP_WordInfo, lastCharacterIndex) == 0xC, "TMP_WordInfo.lastCharacterIndex offset mismatch");
static_assert(offsetof(TMP_WordInfo, characterCount) == 0x10, "TMP_WordInfo.characterCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
