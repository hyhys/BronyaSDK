#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNDJMNPMFKK_FLCONBLLAHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE5B730)
#define NNDJMNPMFKK_FLCONBLLAHB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE5B7E0)
#define NNDJMNPMFKK_FLCONBLLAHB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1FE59610)
#define NNDJMNPMFKK_FLCONBLLAHB_NDGCCMLANIG_OFFSET UNITYSDK_OFFSET(0x1FE59470)
#define NNDJMNPMFKK_FLCONBLLAHB_IDEHJDNONDJ_OFFSET UNITYSDK_OFFSET(0x1FE5B2D0)
#define NNDJMNPMFKK_FLCONBLLAHB_NMDDMMILMJL_OFFSET UNITYSDK_OFFSET(0x1FE5B770)

namespace offsets {
struct NNDJMNPMFKK__FLCONBLLAHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45716u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMKKMMMHMC = 0x10u;
    static constexpr ::std::size_t kField_GLDHMLCAAIL = 0x18u;
    static constexpr ::std::size_t kField_GLPFHHALEBL = 0x1Cu;
    static constexpr ::std::size_t kField_GADFNJLJINH = 0x20u;
    static constexpr ::std::size_t kField_OOKGFDLMILI = 0x24u;
    static constexpr ::std::size_t kField_FJEBPEBNFDN = 0x28u;
    static constexpr ::std::size_t kField_ANDAJEMJGDH = 0x2Cu;
    static constexpr ::std::size_t kField_FLKMPGABMCJ = 0x30u;
    static constexpr ::std::size_t kField_ADIIOCFDJBO = 0x34u;
    static constexpr ::std::size_t kField_EOFKMKJIOHC = 0x38u;
    static constexpr ::std::size_t kField_OHBEDAHEIHB = 0x3Cu;
    static constexpr ::std::size_t kField_CMBDNACHCLB = 0x40u;
    static constexpr ::std::size_t kField_KCMGGNAJIIC = 0x44u;
    static constexpr ::std::size_t kField_ICGOLHEPIEE = 0x48u;
    static constexpr ::std::uint32_t kStatic_LLKHHCEOEHJ = 0x37900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE5B730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE5B7E0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1FE59610u;
    static constexpr ::std::uintptr_t kRva_NDGCCMLANIG = 0x1FE59470u;
    static constexpr ::std::uintptr_t kRva_IDEHJDNONDJ = 0x1FE5B2D0u;
    static constexpr ::std::uintptr_t kRva_NMDDMMILMJL = 0x1FE5B770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNDJMNPMFKK__FLCONBLLAHB_TypeDefinitionIndex = 45716u;
#pragma pack(push, 1)
class NNDJMNPMFKK__FLCONBLLAHB : public ::Il2CppObject {
public:
    ::BLIPALAJNDD* LNMKKMMMHMC; // 0x10
    ::System::UInt32 GLDHMLCAAIL; // 0x18
    ::System::UInt32 GLPFHHALEBL; // 0x1C
    ::System::UInt32 GADFNJLJINH; // 0x20
    ::System::UInt32 OOKGFDLMILI; // 0x24
    ::System::UInt32 FJEBPEBNFDN; // 0x28
    ::System::UInt32 ANDAJEMJGDH; // 0x2C
    ::System::UInt32 FLKMPGABMCJ; // 0x30
    ::System::UInt32 ADIIOCFDJBO; // 0x34
    ::System::UInt32 EOFKMKJIOHC; // 0x38
    ::System::UInt32 OHBEDAHEIHB; // 0x3C
    ::System::UInt32 CMBDNACHCLB; // 0x40
    ::System::UInt32 KCMGGNAJIIC; // 0x44
    ::System::UInt32 ICGOLHEPIEE; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LLKHHCEOEHJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNDJMNPMFKK__FLCONBLLAHB_TypeDefinitionIndex, 0x37900u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE5B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDJMNPMFKK_FLCONBLLAHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDJMNPMFKK_FLCONBLLAHB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE5B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDJMNPMFKK_FLCONBLLAHB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDJMNPMFKK_FLCONBLLAHB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::NNDJMNPMFKK__FLCONBLLAHB* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1FE59610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::NNDJMNPMFKK__FLCONBLLAHB* ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDJMNPMFKK_FLCONBLLAHB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNDJMNPMFKK__FLCONBLLAHB* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDJMNPMFKK_FLCONBLLAHB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDGCCMLANIG = ::System::Void (*)(::NNDJMNPMFKK__FLCONBLLAHB*, const ::MethodInfo*);
    struct Hook_NDGCCMLANIG { static constexpr ::std::uintptr_t rva = 0x1FE59470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGCCMLANIG"; using Fn = Fn_NDGCCMLANIG; };
    static ::System::Void NDGCCMLANIG(::NNDJMNPMFKK__FLCONBLLAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDJMNPMFKK_FLCONBLLAHB_NDGCCMLANIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NNDJMNPMFKK__FLCONBLLAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDJMNPMFKK_FLCONBLLAHB_NDGCCMLANIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDEHJDNONDJ = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDEHJDNONDJ { static constexpr ::std::uintptr_t rva = 0x1FE5B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDEHJDNONDJ"; using Fn = Fn_IDEHJDNONDJ; };
    ::System::Int32 IDEHJDNONDJ(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDJMNPMFKK_FLCONBLLAHB_IDEHJDNONDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDJMNPMFKK_FLCONBLLAHB_IDEHJDNONDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMDDMMILMJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMDDMMILMJL { static constexpr ::std::uintptr_t rva = 0x1FE5B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDDMMILMJL"; using Fn = Fn_NMDDMMILMJL; };
    ::System::Void NMDDMMILMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDJMNPMFKK_FLCONBLLAHB_NMDDMMILMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDJMNPMFKK_FLCONBLLAHB_NMDDMMILMJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNDJMNPMFKK__FLCONBLLAHB) == 0x50, "NNDJMNPMFKK__FLCONBLLAHB size mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, LNMKKMMMHMC) == 0x10, "NNDJMNPMFKK__FLCONBLLAHB.LNMKKMMMHMC offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, GLDHMLCAAIL) == 0x18, "NNDJMNPMFKK__FLCONBLLAHB.GLDHMLCAAIL offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, GLPFHHALEBL) == 0x1C, "NNDJMNPMFKK__FLCONBLLAHB.GLPFHHALEBL offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, GADFNJLJINH) == 0x20, "NNDJMNPMFKK__FLCONBLLAHB.GADFNJLJINH offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, OOKGFDLMILI) == 0x24, "NNDJMNPMFKK__FLCONBLLAHB.OOKGFDLMILI offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, FJEBPEBNFDN) == 0x28, "NNDJMNPMFKK__FLCONBLLAHB.FJEBPEBNFDN offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, ANDAJEMJGDH) == 0x2C, "NNDJMNPMFKK__FLCONBLLAHB.ANDAJEMJGDH offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, FLKMPGABMCJ) == 0x30, "NNDJMNPMFKK__FLCONBLLAHB.FLKMPGABMCJ offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, ADIIOCFDJBO) == 0x34, "NNDJMNPMFKK__FLCONBLLAHB.ADIIOCFDJBO offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, EOFKMKJIOHC) == 0x38, "NNDJMNPMFKK__FLCONBLLAHB.EOFKMKJIOHC offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, OHBEDAHEIHB) == 0x3C, "NNDJMNPMFKK__FLCONBLLAHB.OHBEDAHEIHB offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, CMBDNACHCLB) == 0x40, "NNDJMNPMFKK__FLCONBLLAHB.CMBDNACHCLB offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, KCMGGNAJIIC) == 0x44, "NNDJMNPMFKK__FLCONBLLAHB.KCMGGNAJIIC offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FLCONBLLAHB, ICGOLHEPIEE) == 0x48, "NNDJMNPMFKK__FLCONBLLAHB.ICGOLHEPIEE offset mismatch");
UNITYSDK_DIAG_POP
