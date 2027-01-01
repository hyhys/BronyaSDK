#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTFEATURETABLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x214AA960)
#define TMPRO_TMP_FONTFEATURETABLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x214AA9A0)
#define TMPRO_TMP_FONTFEATURETABLE_U_U_C_SORTGLYPHPAIRADJUSTMENTRECORDS_B_6_0_OFFSET UNITYSDK_OFFSET(0x214AA9B0)
#define TMPRO_TMP_FONTFEATURETABLE_U_U_C_SORTGLYPHPAIRADJUSTMENTRECORDS_B_6_1_OFFSET UNITYSDK_OFFSET(0x214AA9D0)

namespace TMPro {
namespace offsets {
struct TMP_FontFeatureTable__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x490B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x490B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x490C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214AA960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214AA9A0u;
    static constexpr ::std::uintptr_t kRva_m_SortGlyphPairAdjustmentRecords_b_u_6_0 = 0x214AA9B0u;
    static constexpr ::std::uintptr_t kRva_m_SortGlyphPairAdjustmentRecords_b_u_6_1 = 0x214AA9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontFeatureTable__u_u_c_TypeDefinitionIndex = 46490u;
#pragma pack(push, 1)
class TMP_FontFeatureTable__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontFeatureTable__u_u_c_TypeDefinitionIndex, 0x490B0u));
    }
    [[nodiscard]] static ::TMPro::TMP_FontFeatureTable__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::TMPro::TMP_FontFeatureTable__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontFeatureTable__u_u_c_TypeDefinitionIndex, 0x490B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontFeatureTable__u_u_c_TypeDefinitionIndex, 0x490C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214AA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214AA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortGlyphPairAdjustmentRecords_b_u_6_0 = ::System::UInt32 (*)(void*, ::TMPro::TMP_GlyphPairAdjustmentRecord*, const ::MethodInfo*);
    struct Hook_m_SortGlyphPairAdjustmentRecords_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x214AA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortGlyphPairAdjustmentRecords>b__6_0"; using Fn = Fn_m_SortGlyphPairAdjustmentRecords_b_u_6_0; };
    ::System::UInt32 m_SortGlyphPairAdjustmentRecords_b_u_6_0(::TMPro::TMP_GlyphPairAdjustmentRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_U_U_C_SORTGLYPHPAIRADJUSTMENTRECORDS_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::TMPro::TMP_GlyphPairAdjustmentRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_U_U_C_SORTGLYPHPAIRADJUSTMENTRECORDS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortGlyphPairAdjustmentRecords_b_u_6_1 = ::System::UInt32 (*)(void*, ::TMPro::TMP_GlyphPairAdjustmentRecord*, const ::MethodInfo*);
    struct Hook_m_SortGlyphPairAdjustmentRecords_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x214AA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortGlyphPairAdjustmentRecords>b__6_1"; using Fn = Fn_m_SortGlyphPairAdjustmentRecords_b_u_6_1; };
    ::System::UInt32 m_SortGlyphPairAdjustmentRecords_b_u_6_1(::TMPro::TMP_GlyphPairAdjustmentRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTFEATURETABLE_U_U_C_SORTGLYPHPAIRADJUSTMENTRECORDS_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::TMPro::TMP_GlyphPairAdjustmentRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTFEATURETABLE_U_U_C_SORTGLYPHPAIRADJUSTMENTRECORDS_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontFeatureTable__u_u_c) == 0x10, "TMP_FontFeatureTable__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
