#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_OEDGIBKLBGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA57980)
#define MNCOPNHONHO_OEDGIBKLBGA_GET_DITHERALPHAVALUE_OFFSET UNITYSDK_OFFSET(0xCA56D60)
#define MNCOPNHONHO_OEDGIBKLBGA_SET_DITHERALPHAVALUE_OFFSET UNITYSDK_OFFSET(0xCA56D70)
#define MNCOPNHONHO_OEDGIBKLBGA_COEIFLHKKBO_OFFSET UNITYSDK_OFFSET(0xCA56D80)
#define MNCOPNHONHO_OEDGIBKLBGA_FGBPMMJMPJN_OFFSET UNITYSDK_OFFSET(0xCA56EB0)
#define MNCOPNHONHO_OEDGIBKLBGA_BBONOCCDJHA_OFFSET UNITYSDK_OFFSET(0xCA57030)
#define MNCOPNHONHO_OEDGIBKLBGA_BBONOCCDJHA_OFFSET_2 UNITYSDK_OFFSET(0xCA57650)
#define MNCOPNHONHO_OEDGIBKLBGA_JFOCEMGIEPH_OFFSET UNITYSDK_OFFSET(0xCA577B0)
#define MNCOPNHONHO_OEDGIBKLBGA_BFMLFNLPAMM_OFFSET UNITYSDK_OFFSET(0xCA57820)
#define MNCOPNHONHO_OEDGIBKLBGA_COPPAFJHMHJ_OFFSET UNITYSDK_OFFSET(0xCA57370)
#define MNCOPNHONHO_OEDGIBKLBGA_OPLFIOIGDBF_OFFSET UNITYSDK_OFFSET(0xCA57190)
#define MNCOPNHONHO_OEDGIBKLBGA_LLLAJAIKKCK_OFFSET UNITYSDK_OFFSET(0xCA56DE0)

namespace offsets {
struct MNCOPNHONHO__OEDGIBKLBGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIEMHLCPMOA = 0x10u;
    static constexpr ::std::size_t kField_IEDCPLLIBHO = 0x18u;
    static constexpr ::std::size_t kField_m_DitherAlphaValue_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA57980u;
    static constexpr ::std::uintptr_t kRva_get_DitherAlphaValue = 0xCA56D60u;
    static constexpr ::std::uintptr_t kRva_set_DitherAlphaValue = 0xCA56D70u;
    static constexpr ::std::uintptr_t kRva_COEIFLHKKBO = 0xCA56D80u;
    static constexpr ::std::uintptr_t kRva_FGBPMMJMPJN = 0xCA56EB0u;
    static constexpr ::std::uintptr_t kRva_BBONOCCDJHA = 0xCA57030u;
    static constexpr ::std::uintptr_t kRva_BBONOCCDJHA_2 = 0xCA57650u;
    static constexpr ::std::uintptr_t kRva_JFOCEMGIEPH = 0xCA577B0u;
    static constexpr ::std::uintptr_t kRva_BFMLFNLPAMM = 0xCA57820u;
    static constexpr ::std::uintptr_t kRva_COPPAFJHMHJ = 0xCA57370u;
    static constexpr ::std::uintptr_t kRva_OPLFIOIGDBF = 0xCA57190u;
    static constexpr ::std::uintptr_t kRva_LLLAJAIKKCK = 0xCA56DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__OEDGIBKLBGA_TypeDefinitionIndex = 80261u;
#pragma pack(push, 1)
class MNCOPNHONHO__OEDGIBKLBGA : public ::Il2CppObject {
public:
    using IDFJGEIADLN = ::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN;
    ::Il2CppList<::System::UInt32>* IIEMHLCPMOA; // 0x10
    ::Il2CppList<::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN*>* IEDCPLLIBHO; // 0x18
    ::System::Single m_DitherAlphaValue_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA57980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DitherAlphaValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DitherAlphaValue { static constexpr ::std::uintptr_t rva = 0xCA56D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DitherAlphaValue"; using Fn = Fn_get_DitherAlphaValue; };
    ::System::Single get_DitherAlphaValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_GET_DITHERALPHAVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_GET_DITHERALPHAVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DitherAlphaValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DitherAlphaValue { static constexpr ::std::uintptr_t rva = 0xCA56D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DitherAlphaValue"; using Fn = Fn_set_DitherAlphaValue; };
    ::System::Void set_DitherAlphaValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_SET_DITHERALPHAVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_SET_DITHERALPHAVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COEIFLHKKBO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COEIFLHKKBO { static constexpr ::std::uintptr_t rva = 0xCA56D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEIFLHKKBO"; using Fn = Fn_COEIFLHKKBO; };
    ::System::Boolean COEIFLHKKBO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_COEIFLHKKBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_COEIFLHKKBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGBPMMJMPJN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGBPMMJMPJN { static constexpr ::std::uintptr_t rva = 0xCA56EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBPMMJMPJN"; using Fn = Fn_FGBPMMJMPJN; };
    ::System::Boolean FGBPMMJMPJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_FGBPMMJMPJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_FGBPMMJMPJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBONOCCDJHA = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBONOCCDJHA { static constexpr ::std::uintptr_t rva = 0xCA57030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBONOCCDJHA"; using Fn = Fn_BBONOCCDJHA; };
    ::System::Void BBONOCCDJHA(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_BBONOCCDJHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_BBONOCCDJHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BBONOCCDJHA_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBONOCCDJHA_2 { static constexpr ::std::uintptr_t rva = 0xCA57650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBONOCCDJHA"; using Fn = Fn_BBONOCCDJHA_2; };
    ::System::Void BBONOCCDJHA_2(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_BBONOCCDJHA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_BBONOCCDJHA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JFOCEMGIEPH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFOCEMGIEPH { static constexpr ::std::uintptr_t rva = 0xCA577B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOCEMGIEPH"; using Fn = Fn_JFOCEMGIEPH; };
    ::System::Boolean JFOCEMGIEPH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_JFOCEMGIEPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_JFOCEMGIEPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFMLFNLPAMM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFMLFNLPAMM { static constexpr ::std::uintptr_t rva = 0xCA57820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMLFNLPAMM"; using Fn = Fn_BFMLFNLPAMM; };
    ::System::Boolean BFMLFNLPAMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_BFMLFNLPAMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_BFMLFNLPAMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COPPAFJHMHJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_COPPAFJHMHJ { static constexpr ::std::uintptr_t rva = 0xCA57370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPPAFJHMHJ"; using Fn = Fn_COPPAFJHMHJ; };
    ::System::Void COPPAFJHMHJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_COPPAFJHMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_COPPAFJHMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPLFIOIGDBF = ::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPLFIOIGDBF { static constexpr ::std::uintptr_t rva = 0xCA57190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLFIOIGDBF"; using Fn = Fn_OPLFIOIGDBF; };
    ::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN* OPLFIOIGDBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_OPLFIOIGDBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_OPLFIOIGDBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLLAJAIKKCK = ::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLLAJAIKKCK { static constexpr ::std::uintptr_t rva = 0xCA56DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLAJAIKKCK"; using Fn = Fn_LLLAJAIKKCK; };
    ::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN* LLLAJAIKKCK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_LLLAJAIKKCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_LLLAJAIKKCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__OEDGIBKLBGA) == 0x28, "MNCOPNHONHO__OEDGIBKLBGA size mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA, IIEMHLCPMOA) == 0x10, "MNCOPNHONHO__OEDGIBKLBGA.IIEMHLCPMOA offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA, IEDCPLLIBHO) == 0x18, "MNCOPNHONHO__OEDGIBKLBGA.IEDCPLLIBHO offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA, m_DitherAlphaValue_k_u_BackingField) == 0x20, "MNCOPNHONHO__OEDGIBKLBGA.m_DitherAlphaValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
