#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphValueRecord.h"

#define TMPRO_GLYPHVALUERECORD_LEGACY_CTOR_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define TMPRO_GLYPHVALUERECORD_LEGACY_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x2148DE10)

namespace TMPro {
namespace offsets {
struct GlyphValueRecord_Legacy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xPlacement = 0x0u;
    static constexpr ::std::size_t kField_yPlacement = 0x4u;
    static constexpr ::std::size_t kField_xAdvance = 0x8u;
    static constexpr ::std::size_t kField_yAdvance = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x2148DE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlyphValueRecord_Legacy_TypeDefinitionIndex = 46480u;
#pragma pack(push, 1)
struct GlyphValueRecord_Legacy {
    ::System::Single xPlacement; // 0x0
    ::System::Single yPlacement; // 0x4
    ::System::Single xAdvance; // 0x8
    ::System::Single yAdvance; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphValueRecord, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::TextCore::LowLevel::GlyphValueRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_GLYPHVALUERECORD_LEGACY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphValueRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_GLYPHVALUERECORD_LEGACY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Addition = ::TMPro::GlyphValueRecord_Legacy (*)(::TMPro::GlyphValueRecord_Legacy, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x2148DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::TMPro::GlyphValueRecord_Legacy op_Addition(::TMPro::GlyphValueRecord_Legacy a1, ::TMPro::GlyphValueRecord_Legacy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_GLYPHVALUERECORD_LEGACY_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::GlyphValueRecord_Legacy (*)(::TMPro::GlyphValueRecord_Legacy, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_GLYPHVALUERECORD_LEGACY_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlyphValueRecord_Legacy) == 0x10, "GlyphValueRecord_Legacy size mismatch");
static_assert(offsetof(GlyphValueRecord_Legacy, xPlacement) == 0x0, "GlyphValueRecord_Legacy.xPlacement offset mismatch");
static_assert(offsetof(GlyphValueRecord_Legacy, yPlacement) == 0x4, "GlyphValueRecord_Legacy.yPlacement offset mismatch");
static_assert(offsetof(GlyphValueRecord_Legacy, xAdvance) == 0x8, "GlyphValueRecord_Legacy.xAdvance offset mismatch");
static_assert(offsetof(GlyphValueRecord_Legacy, yAdvance) == 0xC, "GlyphValueRecord_Legacy.yAdvance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
