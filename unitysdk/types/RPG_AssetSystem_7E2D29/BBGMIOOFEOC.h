#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBGMIOOFEOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FECA0)
#define BBGMIOOFEOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3FECF0)
#define BBGMIOOFEOC_HCGIKFPKLOE_OFFSET UNITYSDK_OFFSET(0x1E3FDE30)
#define BBGMIOOFEOC_AAACJMLFNMM_OFFSET UNITYSDK_OFFSET(0x1E3FDE40)
#define BBGMIOOFEOC_ADAJBOAFNNB_OFFSET UNITYSDK_OFFSET(0x1E3FDFB0)
#define BBGMIOOFEOC_OCNMECOOLON_OFFSET UNITYSDK_OFFSET(0x1E3FE620)
#define BBGMIOOFEOC_FGDKCJPMBEG_OFFSET UNITYSDK_OFFSET(0x1E3FE720)
#define BBGMIOOFEOC_LBNFHLPFFLD_OFFSET UNITYSDK_OFFSET(0x1E3FEA00)
#define BBGMIOOFEOC_ABPFENDKAME_OFFSET UNITYSDK_OFFSET(0x1E3FE430)

namespace offsets {
struct BBGMIOOFEOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43139u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMIODKLGJHD = 0x10u;
    static constexpr ::std::size_t kField_EMKFBDEACMI = 0x18u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x20u;
    static constexpr ::std::size_t kField_MDDJDEINLPM = 0x28u;
    static constexpr ::std::size_t kField_CMFNKDKKGGI = 0x30u;
    static constexpr ::std::size_t kField_HKMGIBJNCFE = 0x34u;
    static constexpr ::std::size_t kField_BANLOOPBKLF = 0x35u;
    static constexpr ::std::uint32_t kStatic_OLEEIPHBJKB = 0x453A0u;
    static constexpr ::std::uint32_t kStatic_PCJLEJGEGGD = 0xFF60u;
    static constexpr ::std::uint32_t kStatic_MMIPPDHLFFC = 0xFF64u;
    static constexpr ::std::uint32_t kStatic_FKDBKPHFEKF = 0xFF68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FECA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3FECF0u;
    static constexpr ::std::uintptr_t kRva_HCGIKFPKLOE = 0x1E3FDE30u;
    static constexpr ::std::uintptr_t kRva_AAACJMLFNMM = 0x1E3FDE40u;
    static constexpr ::std::uintptr_t kRva_ADAJBOAFNNB = 0x1E3FDFB0u;
    static constexpr ::std::uintptr_t kRva_OCNMECOOLON = 0x1E3FE620u;
    static constexpr ::std::uintptr_t kRva_FGDKCJPMBEG = 0x1E3FE720u;
    static constexpr ::std::uintptr_t kRva_LBNFHLPFFLD = 0x1E3FEA00u;
    static constexpr ::std::uintptr_t kRva_ABPFENDKAME = 0x1E3FE430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGMIOOFEOC_TypeDefinitionIndex = 43139u;
#pragma pack(push, 1)
class BBGMIOOFEOC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::BBGMIOOFEOC__u_u_c_u_DisplayClass19_0;
    ::Il2CppObject* GMIODKLGJHD; // 0x10
    ::Il2CppArray<::System::UInt32>* EMKFBDEACMI; // 0x18
    ::NINEMEMDNBK* DCOPELFHOLO; // 0x20
    ::System::Double MDDJDEINLPM; // 0x28
    ::System::UInt32 CMFNKDKKGGI; // 0x30
    ::System::Boolean HKMGIBJNCFE; // 0x34
    ::System::Boolean BANLOOPBKLF; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Random** StaticGet_OLEEIPHBJKB() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(BBGMIOOFEOC_TypeDefinitionIndex, 0x453A0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PCJLEJGEGGD() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BBGMIOOFEOC_TypeDefinitionIndex, 0xFF60u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MMIPPDHLFFC() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BBGMIOOFEOC_TypeDefinitionIndex, 0xFF64u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FKDBKPHFEKF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BBGMIOOFEOC_TypeDefinitionIndex, 0xFF68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3FECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCGIKFPKLOE = ::NINEMEMDNBK* (*)(void*, const ::MethodInfo*);
    struct Hook_HCGIKFPKLOE { static constexpr ::std::uintptr_t rva = 0x1E3FDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGIKFPKLOE"; using Fn = Fn_HCGIKFPKLOE; };
    ::NINEMEMDNBK* HCGIKFPKLOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_HCGIKFPKLOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NINEMEMDNBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_HCGIKFPKLOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAACJMLFNMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAACJMLFNMM { static constexpr ::std::uintptr_t rva = 0x1E3FDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAACJMLFNMM"; using Fn = Fn_AAACJMLFNMM; };
    ::System::Void AAACJMLFNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_AAACJMLFNMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_AAACJMLFNMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADAJBOAFNNB = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ADAJBOAFNNB { static constexpr ::std::uintptr_t rva = 0x1E3FDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADAJBOAFNNB"; using Fn = Fn_ADAJBOAFNNB; };
    ::System::Boolean ADAJBOAFNNB(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_ADAJBOAFNNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_ADAJBOAFNNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCNMECOOLON = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OCNMECOOLON { static constexpr ::std::uintptr_t rva = 0x1E3FE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMECOOLON"; using Fn = Fn_OCNMECOOLON; };
    ::System::Boolean OCNMECOOLON(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_OCNMECOOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_OCNMECOOLON_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FGDKCJPMBEG = ::System::Int32 (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_FGDKCJPMBEG { static constexpr ::std::uintptr_t rva = 0x1E3FE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDKCJPMBEG"; using Fn = Fn_FGDKCJPMBEG; };
    ::System::Int32 FGDKCJPMBEG(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_FGDKCJPMBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_FGDKCJPMBEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBNFHLPFFLD = ::System::UInt64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBNFHLPFFLD { static constexpr ::std::uintptr_t rva = 0x1E3FEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNFHLPFFLD"; using Fn = Fn_LBNFHLPFFLD; };
    ::System::UInt64 LBNFHLPFFLD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_LBNFHLPFFLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_LBNFHLPFFLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABPFENDKAME = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::CIGLFKLHBGD>*, const ::MethodInfo*);
    struct Hook_ABPFENDKAME { static constexpr ::std::uintptr_t rva = 0x1E3FE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPFENDKAME"; using Fn = Fn_ABPFENDKAME; };
    ::System::Void ABPFENDKAME(::System::Int32 a1, ::Il2CppArray<::CIGLFKLHBGD>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGMIOOFEOC_ABPFENDKAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::CIGLFKLHBGD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGMIOOFEOC_ABPFENDKAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBGMIOOFEOC) == 0x38, "BBGMIOOFEOC size mismatch");
static_assert(offsetof(BBGMIOOFEOC, GMIODKLGJHD) == 0x10, "BBGMIOOFEOC.GMIODKLGJHD offset mismatch");
static_assert(offsetof(BBGMIOOFEOC, EMKFBDEACMI) == 0x18, "BBGMIOOFEOC.EMKFBDEACMI offset mismatch");
static_assert(offsetof(BBGMIOOFEOC, DCOPELFHOLO) == 0x20, "BBGMIOOFEOC.DCOPELFHOLO offset mismatch");
static_assert(offsetof(BBGMIOOFEOC, MDDJDEINLPM) == 0x28, "BBGMIOOFEOC.MDDJDEINLPM offset mismatch");
static_assert(offsetof(BBGMIOOFEOC, CMFNKDKKGGI) == 0x30, "BBGMIOOFEOC.CMFNKDKKGGI offset mismatch");
static_assert(offsetof(BBGMIOOFEOC, HKMGIBJNCFE) == 0x34, "BBGMIOOFEOC.HKMGIBJNCFE offset mismatch");
static_assert(offsetof(BBGMIOOFEOC, BANLOOPBKLF) == 0x35, "BBGMIOOFEOC.BANLOOPBKLF offset mismatch");
UNITYSDK_DIAG_POP
