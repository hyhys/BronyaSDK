#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphPairAdjustmentRecord.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/FontFeatureLookupFlags.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_GlyphAdjustmentRecord.h"

#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x214A92F0)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x214A41C0)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_FIRSTADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x214AB150)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_FIRSTADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x214AB170)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_SECONDADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x214AB180)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_SECONDADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x214AB1A0)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_FEATURELOOKUPFLAGS_OFFSET UNITYSDK_OFFSET(0x214AB1B0)
#define TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_FEATURELOOKUPFLAGS_OFFSET UNITYSDK_OFFSET(0x214AB1C0)

namespace TMPro {
namespace offsets {
struct TMP_GlyphPairAdjustmentRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46494u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FirstAdjustmentRecord = 0x10u;
    static constexpr ::std::size_t kField_m_SecondAdjustmentRecord = 0x24u;
    static constexpr ::std::size_t kField_m_FeatureLookupFlags = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214A92F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x214A41C0u;
    static constexpr ::std::uintptr_t kRva_get_firstAdjustmentRecord = 0x214AB150u;
    static constexpr ::std::uintptr_t kRva_set_firstAdjustmentRecord = 0x214AB170u;
    static constexpr ::std::uintptr_t kRva_get_secondAdjustmentRecord = 0x214AB180u;
    static constexpr ::std::uintptr_t kRva_set_secondAdjustmentRecord = 0x214AB1A0u;
    static constexpr ::std::uintptr_t kRva_get_featureLookupFlags = 0x214AB1B0u;
    static constexpr ::std::uintptr_t kRva_set_featureLookupFlags = 0x214AB1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_GlyphPairAdjustmentRecord_TypeDefinitionIndex = 46494u;
#pragma pack(push, 1)
class TMP_GlyphPairAdjustmentRecord : public ::Il2CppObject {
public:
    ::TMPro::TMP_GlyphAdjustmentRecord m_FirstAdjustmentRecord; // 0x10
    ::TMPro::TMP_GlyphAdjustmentRecord m_SecondAdjustmentRecord; // 0x24
    ::TMPro::FontFeatureLookupFlags m_FeatureLookupFlags; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::TMPro::TMP_GlyphAdjustmentRecord, ::TMPro::TMP_GlyphAdjustmentRecord, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214A92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::TMPro::TMP_GlyphAdjustmentRecord a1, ::TMPro::TMP_GlyphAdjustmentRecord a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_GlyphAdjustmentRecord, ::TMPro::TMP_GlyphAdjustmentRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x214A41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_firstAdjustmentRecord = ::TMPro::TMP_GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x214AB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstAdjustmentRecord"; using Fn = Fn_get_firstAdjustmentRecord; };
    ::TMPro::TMP_GlyphAdjustmentRecord get_firstAdjustmentRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_FIRSTADJUSTMENTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_FIRSTADJUSTMENTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_firstAdjustmentRecord = ::System::Void (*)(void*, ::TMPro::TMP_GlyphAdjustmentRecord, const ::MethodInfo*);
    struct Hook_set_firstAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x214AB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_firstAdjustmentRecord"; using Fn = Fn_set_firstAdjustmentRecord; };
    ::System::Void set_firstAdjustmentRecord(::TMPro::TMP_GlyphAdjustmentRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_FIRSTADJUSTMENTRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_GlyphAdjustmentRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_FIRSTADJUSTMENTRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_secondAdjustmentRecord = ::TMPro::TMP_GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*);
    struct Hook_get_secondAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x214AB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_secondAdjustmentRecord"; using Fn = Fn_get_secondAdjustmentRecord; };
    ::TMPro::TMP_GlyphAdjustmentRecord get_secondAdjustmentRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_SECONDADJUSTMENTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_GlyphAdjustmentRecord (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_SECONDADJUSTMENTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_secondAdjustmentRecord = ::System::Void (*)(void*, ::TMPro::TMP_GlyphAdjustmentRecord, const ::MethodInfo*);
    struct Hook_set_secondAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x214AB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_secondAdjustmentRecord"; using Fn = Fn_set_secondAdjustmentRecord; };
    ::System::Void set_secondAdjustmentRecord(::TMPro::TMP_GlyphAdjustmentRecord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_SECONDADJUSTMENTRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_GlyphAdjustmentRecord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_SECONDADJUSTMENTRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_featureLookupFlags = ::TMPro::FontFeatureLookupFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_featureLookupFlags { static constexpr ::std::uintptr_t rva = 0x214AB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_featureLookupFlags"; using Fn = Fn_get_featureLookupFlags; };
    ::TMPro::FontFeatureLookupFlags get_featureLookupFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_FEATURELOOKUPFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::FontFeatureLookupFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_GET_FEATURELOOKUPFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_featureLookupFlags = ::System::Void (*)(void*, ::TMPro::FontFeatureLookupFlags, const ::MethodInfo*);
    struct Hook_set_featureLookupFlags { static constexpr ::std::uintptr_t rva = 0x214AB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_featureLookupFlags"; using Fn = Fn_set_featureLookupFlags; };
    ::System::Void set_featureLookupFlags(::TMPro::FontFeatureLookupFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_FEATURELOOKUPFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::FontFeatureLookupFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_GLYPHPAIRADJUSTMENTRECORD_SET_FEATURELOOKUPFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_GlyphPairAdjustmentRecord) == 0x40, "TMP_GlyphPairAdjustmentRecord size mismatch");
static_assert(offsetof(TMP_GlyphPairAdjustmentRecord, m_FirstAdjustmentRecord) == 0x10, "TMP_GlyphPairAdjustmentRecord.m_FirstAdjustmentRecord offset mismatch");
static_assert(offsetof(TMP_GlyphPairAdjustmentRecord, m_SecondAdjustmentRecord) == 0x24, "TMP_GlyphPairAdjustmentRecord.m_SecondAdjustmentRecord offset mismatch");
static_assert(offsetof(TMP_GlyphPairAdjustmentRecord, m_FeatureLookupFlags) == 0x38, "TMP_GlyphPairAdjustmentRecord.m_FeatureLookupFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
