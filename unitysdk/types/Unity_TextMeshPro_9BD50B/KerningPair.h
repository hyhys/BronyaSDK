#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/GlyphValueRecord_Legacy.h"

#define TMPRO_KERNINGPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x2148E110)
#define TMPRO_KERNINGPAIR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2148E130)
#define TMPRO_KERNINGPAIR_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2148E140)
#define TMPRO_KERNINGPAIR_CCTOR_OFFSET UNITYSDK_OFFSET(0x2148E170)
#define TMPRO_KERNINGPAIR_GET_FIRSTGLYPH_OFFSET UNITYSDK_OFFSET(0x2148E0A0)
#define TMPRO_KERNINGPAIR_SET_FIRSTGLYPH_OFFSET UNITYSDK_OFFSET(0x2148E0B0)
#define TMPRO_KERNINGPAIR_GET_FIRSTGLYPHADJUSTMENTS_OFFSET UNITYSDK_OFFSET(0x2148E0C0)
#define TMPRO_KERNINGPAIR_GET_SECONDGLYPH_OFFSET UNITYSDK_OFFSET(0x2148E0D0)
#define TMPRO_KERNINGPAIR_SET_SECONDGLYPH_OFFSET UNITYSDK_OFFSET(0x2148E0E0)
#define TMPRO_KERNINGPAIR_GET_SECONDGLYPHADJUSTMENTS_OFFSET UNITYSDK_OFFSET(0x2148E0F0)
#define TMPRO_KERNINGPAIR_GET_IGNORESPACINGADJUSTMENTS_OFFSET UNITYSDK_OFFSET(0x2148E100)
#define TMPRO_KERNINGPAIR_CONVERTLEGACYKERNINGDATA_OFFSET UNITYSDK_OFFSET(0x2148E160)

namespace TMPro {
namespace offsets {
struct KerningPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46481u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FirstGlyph = 0x10u;
    static constexpr ::std::size_t kField_m_FirstGlyphAdjustments = 0x14u;
    static constexpr ::std::size_t kField_m_SecondGlyph = 0x24u;
    static constexpr ::std::size_t kField_m_SecondGlyphAdjustments = 0x28u;
    static constexpr ::std::size_t kField_xOffset = 0x38u;
    static constexpr ::std::size_t kField_m_IgnoreSpacingAdjustments = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_empty = 0x47CB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148E110u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2148E130u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2148E140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2148E170u;
    static constexpr ::std::uintptr_t kRva_get_firstGlyph = 0x2148E0A0u;
    static constexpr ::std::uintptr_t kRva_set_firstGlyph = 0x2148E0B0u;
    static constexpr ::std::uintptr_t kRva_get_firstGlyphAdjustments = 0x2148E0C0u;
    static constexpr ::std::uintptr_t kRva_get_secondGlyph = 0x2148E0D0u;
    static constexpr ::std::uintptr_t kRva_set_secondGlyph = 0x2148E0E0u;
    static constexpr ::std::uintptr_t kRva_get_secondGlyphAdjustments = 0x2148E0F0u;
    static constexpr ::std::uintptr_t kRva_get_ignoreSpacingAdjustments = 0x2148E100u;
    static constexpr ::std::uintptr_t kRva_ConvertLegacyKerningData = 0x2148E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KerningPair_TypeDefinitionIndex = 46481u;
#pragma pack(push, 1)
class KerningPair : public ::Il2CppObject {
public:
    ::System::UInt32 m_FirstGlyph; // 0x10
    ::TMPro::GlyphValueRecord_Legacy m_FirstGlyphAdjustments; // 0x14
    ::System::UInt32 m_SecondGlyph; // 0x24
    ::TMPro::GlyphValueRecord_Legacy m_SecondGlyphAdjustments; // 0x28
    ::System::Single xOffset; // 0x38
    ::System::Boolean m_IgnoreSpacingAdjustments; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::KerningPair** StaticGet_empty() noexcept {
        return reinterpret_cast<::TMPro::KerningPair**>(::Il2CppClass::GetStaticFieldFromIndex(KerningPair_TypeDefinitionIndex, 0x47CB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2148E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2148E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::TMPro::GlyphValueRecord_Legacy a2, ::System::UInt32 a3, ::TMPro::GlyphValueRecord_Legacy a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2148E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_firstGlyph = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstGlyph { static constexpr ::std::uintptr_t rva = 0x2148E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstGlyph"; using Fn = Fn_get_firstGlyph; };
    ::System::UInt32 get_firstGlyph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_GET_FIRSTGLYPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_GET_FIRSTGLYPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_firstGlyph = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_firstGlyph { static constexpr ::std::uintptr_t rva = 0x2148E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_firstGlyph"; using Fn = Fn_set_firstGlyph; };
    ::System::Void set_firstGlyph(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_SET_FIRSTGLYPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_SET_FIRSTGLYPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_firstGlyphAdjustments = ::TMPro::GlyphValueRecord_Legacy (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstGlyphAdjustments { static constexpr ::std::uintptr_t rva = 0x2148E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstGlyphAdjustments"; using Fn = Fn_get_firstGlyphAdjustments; };
    ::TMPro::GlyphValueRecord_Legacy get_firstGlyphAdjustments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_GET_FIRSTGLYPHADJUSTMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::GlyphValueRecord_Legacy (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_GET_FIRSTGLYPHADJUSTMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_secondGlyph = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_secondGlyph { static constexpr ::std::uintptr_t rva = 0x2148E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_secondGlyph"; using Fn = Fn_get_secondGlyph; };
    ::System::UInt32 get_secondGlyph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_GET_SECONDGLYPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_GET_SECONDGLYPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_secondGlyph = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_secondGlyph { static constexpr ::std::uintptr_t rva = 0x2148E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_secondGlyph"; using Fn = Fn_set_secondGlyph; };
    ::System::Void set_secondGlyph(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_SET_SECONDGLYPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_SET_SECONDGLYPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_secondGlyphAdjustments = ::TMPro::GlyphValueRecord_Legacy (*)(void*, const ::MethodInfo*);
    struct Hook_get_secondGlyphAdjustments { static constexpr ::std::uintptr_t rva = 0x2148E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_secondGlyphAdjustments"; using Fn = Fn_get_secondGlyphAdjustments; };
    ::TMPro::GlyphValueRecord_Legacy get_secondGlyphAdjustments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_GET_SECONDGLYPHADJUSTMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::GlyphValueRecord_Legacy (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_GET_SECONDGLYPHADJUSTMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ignoreSpacingAdjustments = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreSpacingAdjustments { static constexpr ::std::uintptr_t rva = 0x2148E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreSpacingAdjustments"; using Fn = Fn_get_ignoreSpacingAdjustments; };
    ::System::Boolean get_ignoreSpacingAdjustments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_GET_IGNORESPACINGADJUSTMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_GET_IGNORESPACINGADJUSTMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertLegacyKerningData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConvertLegacyKerningData { static constexpr ::std::uintptr_t rva = 0x2148E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertLegacyKerningData"; using Fn = Fn_ConvertLegacyKerningData; };
    ::System::Void ConvertLegacyKerningData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIR_CONVERTLEGACYKERNINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIR_CONVERTLEGACYKERNINGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KerningPair) == 0x40, "KerningPair size mismatch");
static_assert(offsetof(KerningPair, m_FirstGlyph) == 0x10, "KerningPair.m_FirstGlyph offset mismatch");
static_assert(offsetof(KerningPair, m_FirstGlyphAdjustments) == 0x14, "KerningPair.m_FirstGlyphAdjustments offset mismatch");
static_assert(offsetof(KerningPair, m_SecondGlyph) == 0x24, "KerningPair.m_SecondGlyph offset mismatch");
static_assert(offsetof(KerningPair, m_SecondGlyphAdjustments) == 0x28, "KerningPair.m_SecondGlyphAdjustments offset mismatch");
static_assert(offsetof(KerningPair, xOffset) == 0x38, "KerningPair.xOffset offset mismatch");
static_assert(offsetof(KerningPair, m_IgnoreSpacingAdjustments) == 0x3C, "KerningPair.m_IgnoreSpacingAdjustments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
