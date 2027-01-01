#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AADOCJDBAGC_CTOR_OFFSET UNITYSDK_OFFSET(0xBA6CCB0)
#define AADOCJDBAGC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBA6CD10)
#define AADOCJDBAGC_GODLBHLONIP_OFFSET UNITYSDK_OFFSET(0xBA6D7E0)
#define AADOCJDBAGC_KNIBOHANNCM_OFFSET UNITYSDK_OFFSET(0xBA6E500)
#define AADOCJDBAGC_LNIFCPFDBLA_OFFSET UNITYSDK_OFFSET(0xBA6D930)
#define AADOCJDBAGC_MOIGBOKABGH_OFFSET UNITYSDK_OFFSET(0xBA6DB60)
#define AADOCJDBAGC_IJOLENBNDDC_OFFSET UNITYSDK_OFFSET(0xBA6DD80)
#define AADOCJDBAGC_HGDHEHHOAHA_OFFSET UNITYSDK_OFFSET(0xBA6DFD0)
#define AADOCJDBAGC_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0xBA6D780)

namespace offsets {
struct AADOCJDBAGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81917u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COBICGLGMNJ = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA6CCB0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBA6CD10u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_GODLBHLONIP = 0xBA6D7E0u;
    static constexpr ::std::uintptr_t kRva_KNIBOHANNCM = 0xBA6E500u;
    static constexpr ::std::uintptr_t kRva_LNIFCPFDBLA = 0xBA6D930u;
    static constexpr ::std::uintptr_t kRva_MOIGBOKABGH = 0xBA6DB60u;
    static constexpr ::std::uintptr_t kRva_IJOLENBNDDC = 0xBA6DD80u;
    static constexpr ::std::uintptr_t kRva_HGDHEHHOAHA = 0xBA6DFD0u;
    static constexpr ::std::uintptr_t kRva_AFNBGKICCEK = 0xBA6D780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AADOCJDBAGC_TypeDefinitionIndex = 81917u;
#pragma pack(push, 1)
class AADOCJDBAGC : public ::Il2CppObject {
public:
    using u_u_c = ::AADOCJDBAGC__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::AADOCJDBAGC__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::AADOCJDBAGC__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::AADOCJDBAGC__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::KAKADGHNMFK*>* COBICGLGMNJ; // 0x10
    ::LMJPODEEGKK* FKINCGODJEP; // 0x18
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA6CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBA6CD10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GODLBHLONIP = ::IDGNPKGEKGA* (*)(void*, ::FBMAGNGKMNI*, ::AGIEMMCEGLI*, const ::MethodInfo*);
    struct Hook_GODLBHLONIP { static constexpr ::std::uintptr_t rva = 0xBA6D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODLBHLONIP"; using Fn = Fn_GODLBHLONIP; };
    ::IDGNPKGEKGA* GODLBHLONIP(::FBMAGNGKMNI* a1, ::AGIEMMCEGLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_GODLBHLONIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDGNPKGEKGA* (*)(void*, ::FBMAGNGKMNI*, ::AGIEMMCEGLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_GODLBHLONIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNIBOHANNCM = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_KNIBOHANNCM { static constexpr ::std::uintptr_t rva = 0xBA6E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIBOHANNCM"; using Fn = Fn_KNIBOHANNCM; };
    ::System::Boolean KNIBOHANNCM(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_KNIBOHANNCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_KNIBOHANNCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNIFCPFDBLA = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_LNIFCPFDBLA { static constexpr ::std::uintptr_t rva = 0xBA6D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIFCPFDBLA"; using Fn = Fn_LNIFCPFDBLA; };
    ::System::Void LNIFCPFDBLA(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_LNIFCPFDBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_LNIFCPFDBLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIGBOKABGH = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_MOIGBOKABGH { static constexpr ::std::uintptr_t rva = 0xBA6DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIGBOKABGH"; using Fn = Fn_MOIGBOKABGH; };
    ::System::Void MOIGBOKABGH(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_MOIGBOKABGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_MOIGBOKABGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOLENBNDDC = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_IJOLENBNDDC { static constexpr ::std::uintptr_t rva = 0xBA6DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJOLENBNDDC"; using Fn = Fn_IJOLENBNDDC; };
    ::System::Void IJOLENBNDDC(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_IJOLENBNDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_IJOLENBNDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGDHEHHOAHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGDHEHHOAHA { static constexpr ::std::uintptr_t rva = 0xBA6DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGDHEHHOAHA"; using Fn = Fn_HGDHEHHOAHA; };
    ::System::Void HGDHEHHOAHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_HGDHEHHOAHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_HGDHEHHOAHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFNBGKICCEK = ::MDDCPINJLLK* (*)(void*, const ::MethodInfo*);
    struct Hook_AFNBGKICCEK { static constexpr ::std::uintptr_t rva = 0xBA6D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNBGKICCEK"; using Fn = Fn_AFNBGKICCEK; };
    ::MDDCPINJLLK* AFNBGKICCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADOCJDBAGC_AFNBGKICCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDDCPINJLLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADOCJDBAGC_AFNBGKICCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AADOCJDBAGC) == 0x28, "AADOCJDBAGC size mismatch");
static_assert(offsetof(AADOCJDBAGC, COBICGLGMNJ) == 0x10, "AADOCJDBAGC.COBICGLGMNJ offset mismatch");
static_assert(offsetof(AADOCJDBAGC, FKINCGODJEP) == 0x18, "AADOCJDBAGC.FKINCGODJEP offset mismatch");
static_assert(offsetof(AADOCJDBAGC, PDENFEFCAGN) == 0x20, "AADOCJDBAGC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
