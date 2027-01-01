#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTFEATURETABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x214A4120)
#define TMPRO_TMP_FONTFEATURETABLE_GET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x214AA940)
#define TMPRO_TMP_FONTFEATURETABLE_SET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x214AA950)
#define TMPRO_TMP_FONTFEATURETABLE_SORTGLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x2149DD10)

namespace TMPro {
namespace offsets {
struct TMP_FontFeatureTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46489u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GlyphPairAdjustmentRecords = 0x10u;
    static constexpr ::std::size_t kField_m_GlyphPairAdjustmentRecordLookupDictionary = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214A4120u;
    static constexpr ::std::uintptr_t kRva_get_glyphPairAdjustmentRecords = 0x214AA940u;
    static constexpr ::std::uintptr_t kRva_set_glyphPairAdjustmentRecords = 0x214AA950u;
    static constexpr ::std::uintptr_t kRva_SortGlyphPairAdjustmentRecords = 0x2149DD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontFeatureTable_TypeDefinitionIndex = 46489u;
#pragma pack(push, 1)
class TMP_FontFeatureTable : public ::Il2CppObject {
public:
    using u_u_c = ::TMPro::TMP_FontFeatureTable__u_u_c;
    ::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>* m_GlyphPairAdjustmentRecords; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_GlyphPairAdjustmentRecord*>* m_GlyphPairAdjustmentRecordLookupDictionary; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214A4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_glyphPairAdjustmentRecords = ::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphPairAdjustmentRecords { static constexpr ::std::uintptr_t rva = 0x214AA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphPairAdjustmentRecords"; using Fn = Fn_get_glyphPairAdjustmentRecords; };
    ::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>* get_glyphPairAdjustmentRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_GET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_GET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyphPairAdjustmentRecords = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>*, const ::MethodInfo*);
    struct Hook_set_glyphPairAdjustmentRecords { static constexpr ::std::uintptr_t rva = 0x214AA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyphPairAdjustmentRecords"; using Fn = Fn_set_glyphPairAdjustmentRecords; };
    ::System::Void set_glyphPairAdjustmentRecords(::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_SET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_GlyphPairAdjustmentRecord*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_SET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortGlyphPairAdjustmentRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortGlyphPairAdjustmentRecords { static constexpr ::std::uintptr_t rva = 0x2149DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGlyphPairAdjustmentRecords"; using Fn = Fn_SortGlyphPairAdjustmentRecords; };
    ::System::Void SortGlyphPairAdjustmentRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_SORTGLYPHPAIRADJUSTMENTRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_SORTGLYPHPAIRADJUSTMENTRECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontFeatureTable) == 0x20, "TMP_FontFeatureTable size mismatch");
static_assert(offsetof(TMP_FontFeatureTable, m_GlyphPairAdjustmentRecords) == 0x10, "TMP_FontFeatureTable.m_GlyphPairAdjustmentRecords offset mismatch");
static_assert(offsetof(TMP_FontFeatureTable, m_GlyphPairAdjustmentRecordLookupDictionary) == 0x18, "TMP_FontFeatureTable.m_GlyphPairAdjustmentRecordLookupDictionary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
