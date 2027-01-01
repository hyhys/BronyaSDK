#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/Glyph.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphMetrics.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphRect.h"

#define TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET UNITYSDK_OFFSET(0x214CB240)
#define TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x214CB570)
#define TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x214CB5C0)

namespace TMPro {
namespace offsets {
struct TMP_SpriteGlyph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46541u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sprite = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CB240u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x214CB570u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x214CB5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SpriteGlyph_TypeDefinitionIndex = 46541u;
#pragma pack(push, 1)
class TMP_SpriteGlyph : public ::UnityEngine::TextCore::Glyph {
public:
    ::UnityEngine::Sprite* sprite; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x214CB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::UnityEngine::TextCore::GlyphMetrics a2, ::UnityEngine::TextCore::GlyphRect a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x214CB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::UnityEngine::TextCore::GlyphMetrics a2, ::UnityEngine::TextCore::GlyphRect a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::Sprite* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEGLYPH_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SpriteGlyph) == 0x48, "TMP_SpriteGlyph size mismatch");
static_assert(offsetof(TMP_SpriteGlyph, sprite) == 0x40, "TMP_SpriteGlyph.sprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
