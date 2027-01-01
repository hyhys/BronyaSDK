#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFDKGMFFGLO_CTOR_OFFSET UNITYSDK_OFFSET(0xD33D150)
#define PFDKGMFFGLO_IEGCEOAFODM_OFFSET UNITYSDK_OFFSET(0xD33D1B0)
#define PFDKGMFFGLO_ICELEHEBLBH_OFFSET UNITYSDK_OFFSET(0xD33D210)
#define PFDKGMFFGLO_DAFFMAGEKAB_OFFSET UNITYSDK_OFFSET(0xD33D350)
#define PFDKGMFFGLO_CEBFFBFCMLN_OFFSET UNITYSDK_OFFSET(0xD33D3C0)
#define PFDKGMFFGLO_OBNNAGJKFHJ_OFFSET UNITYSDK_OFFSET(0xD33D530)
#define PFDKGMFFGLO_DFGCDECMFDP_OFFSET UNITYSDK_OFFSET(0xD33D6B0)
#define PFDKGMFFGLO_HBJDBEODLPL_OFFSET UNITYSDK_OFFSET(0xD33DBF0)
#define PFDKGMFFGLO_IGCCGCEJGNI_OFFSET UNITYSDK_OFFSET(0xD33DF20)
#define PFDKGMFFGLO_PPGJOAFBBOJ_OFFSET UNITYSDK_OFFSET(0xD33E130)

namespace offsets {
struct PFDKGMFFGLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86040u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD33D150u;
    static constexpr ::std::uintptr_t kRva_IEGCEOAFODM = 0xD33D1B0u;
    static constexpr int kSlot_IEGCEOAFODM = 5;
    static constexpr ::std::uintptr_t kRva_ICELEHEBLBH = 0xD33D210u;
    static constexpr int kSlot_ICELEHEBLBH = 6;
    static constexpr ::std::uintptr_t kRva_DAFFMAGEKAB = 0xD33D350u;
    static constexpr int kSlot_DAFFMAGEKAB = 4;
    static constexpr ::std::uintptr_t kRva_CEBFFBFCMLN = 0xD33D3C0u;
    static constexpr int kSlot_CEBFFBFCMLN = 7;
    static constexpr ::std::uintptr_t kRva_OBNNAGJKFHJ = 0xD33D530u;
    static constexpr int kSlot_OBNNAGJKFHJ = 8;
    static constexpr ::std::uintptr_t kRva_DFGCDECMFDP = 0xD33D6B0u;
    static constexpr int kSlot_DFGCDECMFDP = 9;
    static constexpr ::std::uintptr_t kRva_HBJDBEODLPL = 0xD33DBF0u;
    static constexpr int kSlot_HBJDBEODLPL = 10;
    static constexpr ::std::uintptr_t kRva_IGCCGCEJGNI = 0xD33DF20u;
    static constexpr int kSlot_IGCCGCEJGNI = 11;
    static constexpr ::std::uintptr_t kRva_PPGJOAFBBOJ = 0xD33E130u;
    static constexpr int kSlot_PPGJOAFBBOJ = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDKGMFFGLO_TypeDefinitionIndex = 86040u;
#pragma pack(push, 1)
class PFDKGMFFGLO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::PFDKGMFFGLO__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::PFDKGMFFGLO__u_u_c_u_DisplayClass9_0;
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
    ::Il2CppObject* DLNIGFGLPLJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD33D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCKNKBNHJCA* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEGCEOAFODM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEGCEOAFODM { static constexpr ::std::uintptr_t rva = 0xD33D1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IEGCEOAFODM"; using Fn = Fn_IEGCEOAFODM; };
    ::System::Boolean IEGCEOAFODM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_IEGCEOAFODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_IEGCEOAFODM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IEGCEOAFODM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ICELEHEBLBH = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ICELEHEBLBH { static constexpr ::std::uintptr_t rva = 0xD33D210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ICELEHEBLBH"; using Fn = Fn_ICELEHEBLBH; };
    ::System::Boolean ICELEHEBLBH(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_ICELEHEBLBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_ICELEHEBLBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ICELEHEBLBH(::System::UInt32* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DAFFMAGEKAB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DAFFMAGEKAB { static constexpr ::std::uintptr_t rva = 0xD33D350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAFFMAGEKAB"; using Fn = Fn_DAFFMAGEKAB; };
    ::System::Boolean DAFFMAGEKAB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_DAFFMAGEKAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_DAFFMAGEKAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DAFFMAGEKAB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CEBFFBFCMLN = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEBFFBFCMLN { static constexpr ::std::uintptr_t rva = 0xD33D3C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CEBFFBFCMLN"; using Fn = Fn_CEBFFBFCMLN; };
    ::Il2CppObject* CEBFFBFCMLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_CEBFFBFCMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_CEBFFBFCMLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CEBFFBFCMLN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OBNNAGJKFHJ = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBNNAGJKFHJ { static constexpr ::std::uintptr_t rva = 0xD33D530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OBNNAGJKFHJ"; using Fn = Fn_OBNNAGJKFHJ; };
    ::Il2CppObject* OBNNAGJKFHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_OBNNAGJKFHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_OBNNAGJKFHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OBNNAGJKFHJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DFGCDECMFDP = ::DALGALNGMDM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFGCDECMFDP { static constexpr ::std::uintptr_t rva = 0xD33D6B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DFGCDECMFDP"; using Fn = Fn_DFGCDECMFDP; };
    ::DALGALNGMDM* DFGCDECMFDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_DFGCDECMFDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DALGALNGMDM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_DFGCDECMFDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DALGALNGMDM* CallVirtual_DFGCDECMFDP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::DALGALNGMDM*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HBJDBEODLPL = ::DALGALNGMDM* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBJDBEODLPL { static constexpr ::std::uintptr_t rva = 0xD33DBF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HBJDBEODLPL"; using Fn = Fn_HBJDBEODLPL; };
    ::DALGALNGMDM* HBJDBEODLPL(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_HBJDBEODLPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DALGALNGMDM* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_HBJDBEODLPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::DALGALNGMDM* CallVirtual_HBJDBEODLPL(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::DALGALNGMDM*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_IGCCGCEJGNI = ::DALGALNGMDM* (*)(void*, ::JDNPGMPPNLM*, const ::MethodInfo*);
    struct Hook_IGCCGCEJGNI { static constexpr ::std::uintptr_t rva = 0xD33DF20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IGCCGCEJGNI"; using Fn = Fn_IGCCGCEJGNI; };
    ::DALGALNGMDM* IGCCGCEJGNI(::JDNPGMPPNLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_IGCCGCEJGNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DALGALNGMDM* (*)(void*, ::JDNPGMPPNLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_IGCCGCEJGNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DALGALNGMDM* CallVirtual_IGCCGCEJGNI(::JDNPGMPPNLM* a1) {
        return ::unitysdk::invoke_virtual<::DALGALNGMDM*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PPGJOAFBBOJ = ::System::Boolean (*)(void*, ::System::UInt32, ::DALGALNGMDM**, const ::MethodInfo*);
    struct Hook_PPGJOAFBBOJ { static constexpr ::std::uintptr_t rva = 0xD33E130u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PPGJOAFBBOJ"; using Fn = Fn_PPGJOAFBBOJ; };
    ::System::Boolean PPGJOAFBBOJ(::System::UInt32 a1, ::DALGALNGMDM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_PPGJOAFBBOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::DALGALNGMDM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_PPGJOAFBBOJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PPGJOAFBBOJ(::System::UInt32 a1, ::DALGALNGMDM** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDKGMFFGLO) == 0x28, "PFDKGMFFGLO size mismatch");
static_assert(offsetof(PFDKGMFFGLO, AMLLKHJKPOD) == 0x10, "PFDKGMFFGLO.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(PFDKGMFFGLO, FPNMIGDJBIE) == 0x18, "PFDKGMFFGLO.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(PFDKGMFFGLO, DLNIGFGLPLJ) == 0x20, "PFDKGMFFGLO.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
