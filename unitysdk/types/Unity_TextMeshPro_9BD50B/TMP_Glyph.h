#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_TextElement_Legacy.h"

#define TMPRO_TMP_GLYPH_CTOR_OFFSET UNITYSDK_OFFSET(0x214AB0E0)
#define TMPRO_TMP_GLYPH_CLONE_OFFSET UNITYSDK_OFFSET(0x214AB070)

namespace TMPro {
namespace offsets {
struct TMP_Glyph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46476u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214AB0E0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x214AB070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Glyph_TypeDefinitionIndex = 46476u;
#pragma pack(push, 1)
class TMP_Glyph : public ::TMPro::TMP_TextElement_Legacy {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214AB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::TMPro::TMP_Glyph* (*)(::TMPro::TMP_Glyph*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x214AB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::TMPro::TMP_Glyph* Clone(::TMPro::TMP_Glyph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Glyph* (*)(::TMPro::TMP_Glyph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPH_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Glyph) == 0x38, "TMP_Glyph size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
