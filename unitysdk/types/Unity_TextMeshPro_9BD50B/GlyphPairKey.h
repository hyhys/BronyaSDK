#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_GLYPHPAIRKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F05450)
#define TMPRO_GLYPHPAIRKEY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F05470)

namespace TMPro {
namespace offsets {
struct GlyphPairKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46495u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_firstGlyphIndex = 0x0u;
    static constexpr ::std::size_t kField_secondGlyphIndex = 0x4u;
    static constexpr ::std::size_t kField_key = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F05450u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F05470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlyphPairKey_TypeDefinitionIndex = 46495u;
#pragma pack(push, 1)
struct GlyphPairKey {
    ::System::UInt32 firstGlyphIndex; // 0x0
    ::System::UInt32 secondGlyphIndex; // 0x4
    ::System::UInt32 key; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F05450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_GLYPHPAIRKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_GLYPHPAIRKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::TMPro::TMP_GlyphPairAdjustmentRecord*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F05470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::TMPro::TMP_GlyphPairAdjustmentRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_GLYPHPAIRKEY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_GlyphPairAdjustmentRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_GLYPHPAIRKEY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlyphPairKey) == 0xC, "GlyphPairKey size mismatch");
static_assert(offsetof(GlyphPairKey, firstGlyphIndex) == 0x0, "GlyphPairKey.firstGlyphIndex offset mismatch");
static_assert(offsetof(GlyphPairKey, secondGlyphIndex) == 0x4, "GlyphPairKey.secondGlyphIndex offset mismatch");
static_assert(offsetof(GlyphPairKey, key) == 0x8, "GlyphPairKey.key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
