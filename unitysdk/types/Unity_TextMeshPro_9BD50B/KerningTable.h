#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/GlyphValueRecord_Legacy.h"

#define TMPRO_KERNINGTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2148E1D0)
#define TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET UNITYSDK_OFFSET(0x2148E210)
#define TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET_2 UNITYSDK_OFFSET(0x2148E3F0)
#define TMPRO_KERNINGTABLE_ADDGLYPHPAIRADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x2148E5B0)
#define TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET UNITYSDK_OFFSET(0x2148E790)
#define TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET_2 UNITYSDK_OFFSET(0x2148E910)
#define TMPRO_KERNINGTABLE_SORTKERNINGPAIRS_OFFSET UNITYSDK_OFFSET(0x2148E9B0)

namespace TMPro {
namespace offsets {
struct KerningTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46482u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_kerningPairs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148E1D0u;
    static constexpr ::std::uintptr_t kRva_AddKerningPair = 0x2148E210u;
    static constexpr ::std::uintptr_t kRva_AddKerningPair_2 = 0x2148E3F0u;
    static constexpr ::std::uintptr_t kRva_AddGlyphPairAdjustmentRecord = 0x2148E5B0u;
    static constexpr ::std::uintptr_t kRva_RemoveKerningPair = 0x2148E790u;
    static constexpr ::std::uintptr_t kRva_RemoveKerningPair_2 = 0x2148E910u;
    static constexpr ::std::uintptr_t kRva_SortKerningPairs = 0x2148E9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KerningTable_TypeDefinitionIndex = 46482u;
#pragma pack(push, 1)
class KerningTable : public ::Il2CppObject {
public:
    using u_u_c = ::TMPro::KerningTable__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::TMPro::KerningTable__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::TMPro::KerningTable__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::TMPro::KerningTable__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::TMPro::KerningPair*>* kerningPairs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddKerningPair = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddKerningPair { static constexpr ::std::uintptr_t rva = 0x2148E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKerningPair"; using Fn = Fn_AddKerningPair; };
    ::System::Void AddKerningPair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddKerningPair_2 = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_AddKerningPair_2 { static constexpr ::std::uintptr_t rva = 0x2148E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKerningPair"; using Fn = Fn_AddKerningPair_2; };
    ::System::Int32 AddKerningPair_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddGlyphPairAdjustmentRecord = ::System::Int32 (*)(void*, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*);
    struct Hook_AddGlyphPairAdjustmentRecord { static constexpr ::std::uintptr_t rva = 0x2148E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGlyphPairAdjustmentRecord"; using Fn = Fn_AddGlyphPairAdjustmentRecord; };
    ::System::Int32 AddGlyphPairAdjustmentRecord(::System::UInt32 a1, ::TMPro::GlyphValueRecord_Legacy a2, ::System::UInt32 a3, ::TMPro::GlyphValueRecord_Legacy a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_ADDGLYPHPAIRADJUSTMENTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_ADDGLYPHPAIRADJUSTMENTRECORD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveKerningPair = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveKerningPair { static constexpr ::std::uintptr_t rva = 0x2148E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKerningPair"; using Fn = Fn_RemoveKerningPair; };
    ::System::Void RemoveKerningPair(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveKerningPair_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveKerningPair_2 { static constexpr ::std::uintptr_t rva = 0x2148E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKerningPair"; using Fn = Fn_RemoveKerningPair_2; };
    ::System::Void RemoveKerningPair_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortKerningPairs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortKerningPairs { static constexpr ::std::uintptr_t rva = 0x2148E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortKerningPairs"; using Fn = Fn_SortKerningPairs; };
    ::System::Void SortKerningPairs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_SORTKERNINGPAIRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_SORTKERNINGPAIRS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KerningTable) == 0x18, "KerningTable size mismatch");
static_assert(offsetof(KerningTable, kerningPairs) == 0x10, "KerningTable.kerningPairs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
