#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_TEXTELEMENT_LEGACY_CTOR_OFFSET UNITYSDK_OFFSET(0x214ED490)

namespace TMPro {
namespace offsets {
struct TMP_TextElement_Legacy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46567u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_x = 0x14u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::size_t kField_width = 0x1Cu;
    static constexpr ::std::size_t kField_height = 0x20u;
    static constexpr ::std::size_t kField_xOffset = 0x24u;
    static constexpr ::std::size_t kField_yOffset = 0x28u;
    static constexpr ::std::size_t kField_xAdvance = 0x2Cu;
    static constexpr ::std::size_t kField_scale = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214ED490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_TextElement_Legacy_TypeDefinitionIndex = 46567u;
#pragma pack(push, 1)
class TMP_TextElement_Legacy : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::System::Single x; // 0x14
    ::System::Single y; // 0x18
    ::System::Single width; // 0x1C
    ::System::Single height; // 0x20
    ::System::Single xOffset; // 0x24
    ::System::Single yOffset; // 0x28
    ::System::Single xAdvance; // 0x2C
    ::System::Single scale; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214ED490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTELEMENT_LEGACY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTELEMENT_LEGACY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_TextElement_Legacy) == 0x38, "TMP_TextElement_Legacy size mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, id) == 0x10, "TMP_TextElement_Legacy.id offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, x) == 0x14, "TMP_TextElement_Legacy.x offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, y) == 0x18, "TMP_TextElement_Legacy.y offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, width) == 0x1C, "TMP_TextElement_Legacy.width offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, height) == 0x20, "TMP_TextElement_Legacy.height offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, xOffset) == 0x24, "TMP_TextElement_Legacy.xOffset offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, yOffset) == 0x28, "TMP_TextElement_Legacy.yOffset offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, xAdvance) == 0x2C, "TMP_TextElement_Legacy.xAdvance offset mismatch");
static_assert(offsetof(TMP_TextElement_Legacy, scale) == 0x30, "TMP_TextElement_Legacy.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
