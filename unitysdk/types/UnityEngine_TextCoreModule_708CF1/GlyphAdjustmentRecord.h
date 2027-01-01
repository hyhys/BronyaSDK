#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphValueRecord.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHADJUSTMENTRECORD_GET_GLYPHINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHADJUSTMENTRECORD_GET_GLYPHVALUERECORD_OFFSET UNITYSDK_OFFSET(0xFEFC0)

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct GlyphAdjustmentRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5865u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GlyphIndex = 0x0u;
    static constexpr ::std::size_t kField_m_GlyphValueRecord = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_glyphIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_glyphValueRecord = 0xFEFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlyphAdjustmentRecord_TypeDefinitionIndex = 5865u;
#pragma pack(push, 1)
struct GlyphAdjustmentRecord {
    ::System::UInt32 m_GlyphIndex; // 0x0
    ::UnityEngine::TextCore::LowLevel::GlyphValueRecord m_GlyphValueRecord; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_glyphIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphIndex"; using Fn = Fn_get_glyphIndex; };
    ::System::UInt32 get_glyphIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHADJUSTMENTRECORD_GET_GLYPHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHADJUSTMENTRECORD_GET_GLYPHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_glyphValueRecord = ::UnityEngine::TextCore::LowLevel::GlyphValueRecord (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphValueRecord { static constexpr ::std::uintptr_t rva = 0xFEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphValueRecord"; using Fn = Fn_get_glyphValueRecord; };
    ::UnityEngine::TextCore::LowLevel::GlyphValueRecord get_glyphValueRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHADJUSTMENTRECORD_GET_GLYPHVALUERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::GlyphValueRecord (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHADJUSTMENTRECORD_GET_GLYPHVALUERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlyphAdjustmentRecord) == 0x14, "GlyphAdjustmentRecord size mismatch");
static_assert(offsetof(GlyphAdjustmentRecord, m_GlyphIndex) == 0x0, "GlyphAdjustmentRecord.m_GlyphIndex offset mismatch");
static_assert(offsetof(GlyphAdjustmentRecord, m_GlyphValueRecord) == 0x4, "GlyphAdjustmentRecord.m_GlyphValueRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore::LowLevel
