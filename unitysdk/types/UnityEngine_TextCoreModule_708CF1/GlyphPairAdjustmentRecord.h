#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/FontFeatureLookupFlags.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphAdjustmentRecord.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHPAIRADJUSTMENTRECORD_GET_FIRSTADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x3077F20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHPAIRADJUSTMENTRECORD_GET_SECONDADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x3F24680)

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct GlyphPairAdjustmentRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5866u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FirstAdjustmentRecord = 0x0u;
    static constexpr ::std::size_t kField_m_SecondAdjustmentRecord = 0x14u;
    static constexpr ::std::size_t kField_m_FeatureLookupFlags = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_firstAdjustmentRecord = 0x3077F20u;
    static constexpr ::std::uintptr_t kRva_get_secondAdjustmentRecord = 0x3F24680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlyphPairAdjustmentRecord_TypeDefinitionIndex = 5866u;
#pragma pack(push, 1)
struct GlyphPairAdjustmentRecord {
    ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord m_FirstAdjustmentRecord; // 0x0
    ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord m_SecondAdjustmentRecord; // 0x14
    ::UnityEngine::TextCore::LowLevel::FontFeatureLookupFlags m_FeatureLookupFlags; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_firstAdjustmentRecord = ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x3077F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstAdjustmentRecord"; using Fn = Fn_get_firstAdjustmentRecord; };
    ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord get_firstAdjustmentRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHPAIRADJUSTMENTRECORD_GET_FIRSTADJUSTMENTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHPAIRADJUSTMENTRECORD_GET_FIRSTADJUSTMENTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_secondAdjustmentRecord = ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*);
    struct Hook_get_secondAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x3F24680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_secondAdjustmentRecord"; using Fn = Fn_get_secondAdjustmentRecord; };
    ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord get_secondAdjustmentRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHPAIRADJUSTMENTRECORD_GET_SECONDADJUSTMENTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_GLYPHPAIRADJUSTMENTRECORD_GET_SECONDADJUSTMENTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlyphPairAdjustmentRecord) == 0x2C, "GlyphPairAdjustmentRecord size mismatch");
static_assert(offsetof(GlyphPairAdjustmentRecord, m_FirstAdjustmentRecord) == 0x0, "GlyphPairAdjustmentRecord.m_FirstAdjustmentRecord offset mismatch");
static_assert(offsetof(GlyphPairAdjustmentRecord, m_SecondAdjustmentRecord) == 0x14, "GlyphPairAdjustmentRecord.m_SecondAdjustmentRecord offset mismatch");
static_assert(offsetof(GlyphPairAdjustmentRecord, m_FeatureLookupFlags) == 0x28, "GlyphPairAdjustmentRecord.m_FeatureLookupFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore::LowLevel
