#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphValueRecord.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/GlyphValueRecord_Legacy.h"

#define TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEF1F0)
#define TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xEF1F0)
#define TMPRO_TMP_GLYPHVALUERECORD_GET_XPLACEMENT_OFFSET UNITYSDK_OFFSET(0x1D00)
#define TMPRO_TMP_GLYPHVALUERECORD_SET_XPLACEMENT_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define TMPRO_TMP_GLYPHVALUERECORD_GET_YPLACEMENT_OFFSET UNITYSDK_OFFSET(0x1D10)
#define TMPRO_TMP_GLYPHVALUERECORD_SET_YPLACEMENT_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define TMPRO_TMP_GLYPHVALUERECORD_GET_XADVANCE_OFFSET UNITYSDK_OFFSET(0x1D20)
#define TMPRO_TMP_GLYPHVALUERECORD_SET_XADVANCE_OFFSET UNITYSDK_OFFSET(0x27040)
#define TMPRO_TMP_GLYPHVALUERECORD_GET_YADVANCE_OFFSET UNITYSDK_OFFSET(0x1C80)
#define TMPRO_TMP_GLYPHVALUERECORD_SET_YADVANCE_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define TMPRO_TMP_GLYPHVALUERECORD_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x214AB280)

namespace TMPro {
namespace offsets {
struct TMP_GlyphValueRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_XPlacement = 0x0u;
    static constexpr ::std::size_t kField_m_YPlacement = 0x4u;
    static constexpr ::std::size_t kField_m_XAdvance = 0x8u;
    static constexpr ::std::size_t kField_m_YAdvance = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_get_xPlacement = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_xPlacement = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_yPlacement = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_yPlacement = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_xAdvance = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_xAdvance = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_yAdvance = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_yAdvance = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x214AB280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_GlyphValueRecord_TypeDefinitionIndex = 46492u;
#pragma pack(push, 1)
struct TMP_GlyphValueRecord {
    ::System::Single m_XPlacement; // 0x0
    ::System::Single m_YPlacement; // 0x4
    ::System::Single m_XAdvance; // 0x8
    ::System::Single m_YAdvance; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::TMPro::GlyphValueRecord_Legacy a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphValueRecord, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::TextCore::LowLevel::GlyphValueRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphValueRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xPlacement = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_xPlacement { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xPlacement"; using Fn = Fn_get_xPlacement; };
    ::System::Single get_xPlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_GET_XPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_GET_XPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xPlacement = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xPlacement { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xPlacement"; using Fn = Fn_set_xPlacement; };
    ::System::Void set_xPlacement(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_SET_XPLACEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_SET_XPLACEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yPlacement = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_yPlacement { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yPlacement"; using Fn = Fn_get_yPlacement; };
    ::System::Single get_yPlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_GET_YPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_GET_YPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yPlacement = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yPlacement { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yPlacement"; using Fn = Fn_set_yPlacement; };
    ::System::Void set_yPlacement(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_SET_YPLACEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_SET_YPLACEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xAdvance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_xAdvance { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xAdvance"; using Fn = Fn_get_xAdvance; };
    ::System::Single get_xAdvance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_GET_XADVANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_GET_XADVANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xAdvance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xAdvance { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xAdvance"; using Fn = Fn_set_xAdvance; };
    ::System::Void set_xAdvance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_SET_XADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_SET_XADVANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yAdvance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_yAdvance { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yAdvance"; using Fn = Fn_get_yAdvance; };
    ::System::Single get_yAdvance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_GET_YADVANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_GET_YADVANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yAdvance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yAdvance { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yAdvance"; using Fn = Fn_set_yAdvance; };
    ::System::Void set_yAdvance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_SET_YADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_SET_YADVANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Addition = ::TMPro::TMP_GlyphValueRecord (*)(::TMPro::TMP_GlyphValueRecord, ::TMPro::TMP_GlyphValueRecord, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x214AB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::TMPro::TMP_GlyphValueRecord op_Addition(::TMPro::TMP_GlyphValueRecord a1, ::TMPro::TMP_GlyphValueRecord a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHVALUERECORD_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_GlyphValueRecord (*)(::TMPro::TMP_GlyphValueRecord, ::TMPro::TMP_GlyphValueRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHVALUERECORD_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_GlyphValueRecord) == 0x10, "TMP_GlyphValueRecord size mismatch");
static_assert(offsetof(TMP_GlyphValueRecord, m_XPlacement) == 0x0, "TMP_GlyphValueRecord.m_XPlacement offset mismatch");
static_assert(offsetof(TMP_GlyphValueRecord, m_YPlacement) == 0x4, "TMP_GlyphValueRecord.m_YPlacement offset mismatch");
static_assert(offsetof(TMP_GlyphValueRecord, m_XAdvance) == 0x8, "TMP_GlyphValueRecord.m_XAdvance offset mismatch");
static_assert(offsetof(TMP_GlyphValueRecord, m_YAdvance) == 0xC, "TMP_GlyphValueRecord.m_YAdvance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
