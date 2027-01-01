#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphAdjustmentRecord.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_GlyphValueRecord.h"

#define TMPRO_TMP_GLYPHADJUSTMENTRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x30B07C0)
#define TMPRO_TMP_GLYPHADJUSTMENTRECORD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F05B40)
#define TMPRO_TMP_GLYPHADJUSTMENTRECORD_GET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define TMPRO_TMP_GLYPHADJUSTMENTRECORD_SET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0xB540)
#define TMPRO_TMP_GLYPHADJUSTMENTRECORD_GET_GLYPHVALUERECORD_OFFSET UNITYSDK_OFFSET(0xFEFC0)
#define TMPRO_TMP_GLYPHADJUSTMENTRECORD_SET_GLYPHVALUERECORD_OFFSET UNITYSDK_OFFSET(0x3F05B30)

namespace TMPro {
namespace offsets {
struct TMP_GlyphAdjustmentRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46493u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GlyphIndex = 0x0u;
    static constexpr ::std::size_t kField_m_GlyphValueRecord = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30B07C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F05B40u;
    static constexpr ::std::uintptr_t kRva_get_glyphIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_glyphIndex = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_glyphValueRecord = 0xFEFC0u;
    static constexpr ::std::uintptr_t kRva_set_glyphValueRecord = 0x3F05B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_GlyphAdjustmentRecord_TypeDefinitionIndex = 46493u;
#pragma pack(push, 1)
struct TMP_GlyphAdjustmentRecord {
    ::System::UInt32 m_GlyphIndex; // 0x0
    ::TMPro::TMP_GlyphValueRecord m_GlyphValueRecord; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_GlyphValueRecord, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30B07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::TMPro::TMP_GlyphValueRecord a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHADJUSTMENTRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_GlyphValueRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHADJUSTMENTRECORD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F05B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHADJUSTMENTRECORD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHADJUSTMENTRECORD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyphIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphIndex"; using Fn = Fn_get_glyphIndex; };
    ::System::UInt32 get_glyphIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHADJUSTMENTRECORD_GET_GLYPHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHADJUSTMENTRECORD_GET_GLYPHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyphIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_glyphIndex { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyphIndex"; using Fn = Fn_set_glyphIndex; };
    ::System::Void set_glyphIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHADJUSTMENTRECORD_SET_GLYPHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHADJUSTMENTRECORD_SET_GLYPHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyphValueRecord = ::TMPro::TMP_GlyphValueRecord (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphValueRecord { static constexpr ::std::uintptr_t rva = 0xFEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphValueRecord"; using Fn = Fn_get_glyphValueRecord; };
    ::TMPro::TMP_GlyphValueRecord get_glyphValueRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHADJUSTMENTRECORD_GET_GLYPHVALUERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_GlyphValueRecord (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHADJUSTMENTRECORD_GET_GLYPHVALUERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyphValueRecord = ::System::Void (*)(void*, ::TMPro::TMP_GlyphValueRecord, const ::MethodInfo*);
    struct Hook_set_glyphValueRecord { static constexpr ::std::uintptr_t rva = 0x3F05B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyphValueRecord"; using Fn = Fn_set_glyphValueRecord; };
    ::System::Void set_glyphValueRecord(::TMPro::TMP_GlyphValueRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHADJUSTMENTRECORD_SET_GLYPHVALUERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_GlyphValueRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHADJUSTMENTRECORD_SET_GLYPHVALUERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_GlyphAdjustmentRecord) == 0x14, "TMP_GlyphAdjustmentRecord size mismatch");
static_assert(offsetof(TMP_GlyphAdjustmentRecord, m_GlyphIndex) == 0x0, "TMP_GlyphAdjustmentRecord.m_GlyphIndex offset mismatch");
static_assert(offsetof(TMP_GlyphAdjustmentRecord, m_GlyphValueRecord) == 0x4, "TMP_GlyphAdjustmentRecord.m_GlyphValueRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
