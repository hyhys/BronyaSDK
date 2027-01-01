#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFBFKKCMNFC.h"

#define HBPJOJJIPPM_CTOR_OFFSET UNITYSDK_OFFSET(0x17677A60)
#define HBPJOJJIPPM_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0x176779A0)
#define HBPJOJJIPPM_SET_ISENDED_OFFSET UNITYSDK_OFFSET(0x176779B0)
#define HBPJOJJIPPM_FOGOJEJGHIN_OFFSET UNITYSDK_OFFSET(0x176779C0)
#define HBPJOJJIPPM_LNIMKEADCGB_OFFSET UNITYSDK_OFFSET(0x17677A10)
#define HBPJOJJIPPM_JLOPMIJFCDG_OFFSET UNITYSDK_OFFSET(0x17677DA0)
#define HBPJOJJIPPM_BEMACBLELDJ_OFFSET UNITYSDK_OFFSET(0x17678080)
#define HBPJOJJIPPM_BCILDEBJHNK_OFFSET UNITYSDK_OFFSET(0x17678280)
#define HBPJOJJIPPM_GBHBENOAJFG_OFFSET UNITYSDK_OFFSET(0x17677B00)

namespace offsets {
struct HBPJOJJIPPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72089u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNOFEDBMPNJ = 0x10u;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x18u;
    static constexpr ::std::size_t kField_m_IsEnded_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_IGNMEMEMPLH = 0x1Du;
    static constexpr ::std::size_t kField_CGEMFNECKAJ = 0x20u;
    static constexpr ::std::size_t kField_IBEIJHJAELJ = 0x24u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_CLNKKOFGAAA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17677A60u;
    static constexpr ::std::uintptr_t kRva_get_IsEnded = 0x176779A0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnded = 0x176779B0u;
    static constexpr ::std::uintptr_t kRva_FOGOJEJGHIN = 0x176779C0u;
    static constexpr ::std::uintptr_t kRva_LNIMKEADCGB = 0x17677A10u;
    static constexpr ::std::uintptr_t kRva_JLOPMIJFCDG = 0x17677DA0u;
    static constexpr ::std::uintptr_t kRva_BEMACBLELDJ = 0x17678080u;
    static constexpr ::std::uintptr_t kRva_BCILDEBJHNK = 0x17678280u;
    static constexpr ::std::uintptr_t kRva_GBHBENOAJFG = 0x17677B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBPJOJJIPPM_TypeDefinitionIndex = 72089u;
#pragma pack(push, 1)
class HBPJOJJIPPM : public ::Il2CppObject {
public:
    ::Il2CppObject* BNOFEDBMPNJ; // 0x10
    ::System::Int32 NCDEGDCPCHN; // 0x18
    ::System::Boolean m_IsEnded_k_u_BackingField; // 0x1C
    ::System::Boolean IGNMEMEMPLH; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Single CGEMFNECKAJ; // 0x20
    ::System::UInt32 IBEIJHJAELJ; // 0x24
    ::HFBFKKCMNFC IGHAHBNLIJA; // 0x28
    ::System::Int32 CLNKKOFGAAA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::HFBFKKCMNFC, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17677A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::HFBFKKCMNFC a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HFBFKKCMNFC, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnded { static constexpr ::std::uintptr_t rva = 0x176779A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnded"; using Fn = Fn_get_IsEnded; };
    ::System::Boolean get_IsEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_GET_ISENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_GET_ISENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnded { static constexpr ::std::uintptr_t rva = 0x176779B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnded"; using Fn = Fn_set_IsEnded; };
    ::System::Void set_IsEnded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_SET_ISENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_SET_ISENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOGOJEJGHIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOGOJEJGHIN { static constexpr ::std::uintptr_t rva = 0x176779C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGOJEJGHIN"; using Fn = Fn_FOGOJEJGHIN; };
    ::System::Boolean FOGOJEJGHIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_FOGOJEJGHIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_FOGOJEJGHIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNIMKEADCGB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LNIMKEADCGB { static constexpr ::std::uintptr_t rva = 0x17677A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIMKEADCGB"; using Fn = Fn_LNIMKEADCGB; };
    ::System::Single LNIMKEADCGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_LNIMKEADCGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_LNIMKEADCGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOPMIJFCDG = ::MFLJIEBFMOF* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLOPMIJFCDG { static constexpr ::std::uintptr_t rva = 0x17677DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOPMIJFCDG"; using Fn = Fn_JLOPMIJFCDG; };
    ::MFLJIEBFMOF* JLOPMIJFCDG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_JLOPMIJFCDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFLJIEBFMOF* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_JLOPMIJFCDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEMACBLELDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEMACBLELDJ { static constexpr ::std::uintptr_t rva = 0x17678080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMACBLELDJ"; using Fn = Fn_BEMACBLELDJ; };
    ::System::Void BEMACBLELDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_BEMACBLELDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_BEMACBLELDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCILDEBJHNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCILDEBJHNK { static constexpr ::std::uintptr_t rva = 0x17678280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCILDEBJHNK"; using Fn = Fn_BCILDEBJHNK; };
    ::System::Void BCILDEBJHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_BCILDEBJHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_BCILDEBJHNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBHBENOAJFG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GBHBENOAJFG { static constexpr ::std::uintptr_t rva = 0x17677B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHBENOAJFG"; using Fn = Fn_GBHBENOAJFG; };
    ::System::Int32 GBHBENOAJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPJOJJIPPM_GBHBENOAJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPJOJJIPPM_GBHBENOAJFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBPJOJJIPPM) == 0x40, "HBPJOJJIPPM size mismatch");
static_assert(offsetof(HBPJOJJIPPM, BNOFEDBMPNJ) == 0x10, "HBPJOJJIPPM.BNOFEDBMPNJ offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, NCDEGDCPCHN) == 0x18, "HBPJOJJIPPM.NCDEGDCPCHN offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, m_IsEnded_k_u_BackingField) == 0x1C, "HBPJOJJIPPM.m_IsEnded_k_u_BackingField offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, IGNMEMEMPLH) == 0x1D, "HBPJOJJIPPM.IGNMEMEMPLH offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, CGEMFNECKAJ) == 0x20, "HBPJOJJIPPM.CGEMFNECKAJ offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, IBEIJHJAELJ) == 0x24, "HBPJOJJIPPM.IBEIJHJAELJ offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, IGHAHBNLIJA) == 0x28, "HBPJOJJIPPM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HBPJOJJIPPM, CLNKKOFGAAA) == 0x38, "HBPJOJJIPPM.CLNKKOFGAAA offset mismatch");
UNITYSDK_DIAG_POP
