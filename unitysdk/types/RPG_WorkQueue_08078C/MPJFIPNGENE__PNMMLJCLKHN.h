#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_WorkQueue_08078C/MPJFIPNGENE__MADOEENMGBD.h"
#include "unitysdk/types/RPG_WorkQueue_08078C/MPJFIPNGENE__ThreadState.h"

#define MPJFIPNGENE_PNMMLJCLKHN_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD15E0)
#define MPJFIPNGENE_PNMMLJCLKHN_BJHAEPFCPDK_OFFSET UNITYSDK_OFFSET(0x20DD1700)
#define MPJFIPNGENE_PNMMLJCLKHN_CPLDGCCALKI_OFFSET UNITYSDK_OFFSET(0x20DD1620)
#define MPJFIPNGENE_PNMMLJCLKHN_NMBKJDNIHKG_OFFSET UNITYSDK_OFFSET(0x20DD1DE0)
#define MPJFIPNGENE_PNMMLJCLKHN_IICJJKMNBHL_OFFSET UNITYSDK_OFFSET(0x20DD1260)
#define MPJFIPNGENE_PNMMLJCLKHN_GNCDAEKCCJE_OFFSET UNITYSDK_OFFSET(0x20DD0EA0)
#define MPJFIPNGENE_PNMMLJCLKHN_EDKEGHBNLML_OFFSET UNITYSDK_OFFSET(0x20DD1E60)
#define MPJFIPNGENE_PNMMLJCLKHN_NCBMLDDFKIG_OFFSET UNITYSDK_OFFSET(0x20DD2670)
#define MPJFIPNGENE_PNMMLJCLKHN_BHMLIDOCPIB_OFFSET UNITYSDK_OFFSET(0x20DD2A20)
#define MPJFIPNGENE_PNMMLJCLKHN_INHLCLBAIPE_OFFSET UNITYSDK_OFFSET(0x20DD2870)
#define MPJFIPNGENE_PNMMLJCLKHN_ANEMADHJNGN_OFFSET UNITYSDK_OFFSET(0x20DD2920)
#define MPJFIPNGENE_PNMMLJCLKHN_GET_THREADNAME_OFFSET UNITYSDK_OFFSET(0x20DD2AD0)
#define MPJFIPNGENE_PNMMLJCLKHN_SET_THREADNAME_OFFSET UNITYSDK_OFFSET(0x20DD2AE0)
#define MPJFIPNGENE_PNMMLJCLKHN_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x20DD24F0)
#define MPJFIPNGENE_PNMMLJCLKHN_HEHJAJFJJMP_OFFSET UNITYSDK_OFFSET(0x20DD25A0)
#define MPJFIPNGENE_PNMMLJCLKHN_ADD_ONTHREADSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20DD2470)
#define MPJFIPNGENE_PNMMLJCLKHN_REMOVE_ONTHREADSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20DD23F0)

namespace offsets {
struct MPJFIPNGENE__PNMMLJCLKHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45823u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnThreadStateChanged = 0x10u;
    static constexpr ::std::size_t kField_FAIPKCODBDD = 0x18u;
    static constexpr ::std::size_t kField_m_ThreadName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_HFINNCCMGLA = 0x28u;
    static constexpr ::std::size_t kField_JBPLLNLBKKI = 0x30u;
    static constexpr ::std::size_t kField_CBDNIFAEPMF = 0x38u;
    static constexpr ::std::size_t kField_BMDKIFEKMPB = 0x48u;
    static constexpr ::std::size_t kField_CAJOOJELJFO = 0x50u;
    static constexpr ::std::size_t kField_HJBGHLDKIGD = 0x60u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DD15E0u;
    static constexpr ::std::uintptr_t kRva_BJHAEPFCPDK = 0x20DD1700u;
    static constexpr ::std::uintptr_t kRva_CPLDGCCALKI = 0x20DD1620u;
    static constexpr ::std::uintptr_t kRva_NMBKJDNIHKG = 0x20DD1DE0u;
    static constexpr ::std::uintptr_t kRva_IICJJKMNBHL = 0x20DD1260u;
    static constexpr ::std::uintptr_t kRva_GNCDAEKCCJE = 0x20DD0EA0u;
    static constexpr ::std::uintptr_t kRva_EDKEGHBNLML = 0x20DD1E60u;
    static constexpr ::std::uintptr_t kRva_NCBMLDDFKIG = 0x20DD2670u;
    static constexpr ::std::uintptr_t kRva_BHMLIDOCPIB = 0x20DD2A20u;
    static constexpr ::std::uintptr_t kRva_INHLCLBAIPE = 0x20DD2870u;
    static constexpr ::std::uintptr_t kRva_ANEMADHJNGN = 0x20DD2920u;
    static constexpr ::std::uintptr_t kRva_get_ThreadName = 0x20DD2AD0u;
    static constexpr ::std::uintptr_t kRva_set_ThreadName = 0x20DD2AE0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x20DD24F0u;
    static constexpr ::std::uintptr_t kRva_HEHJAJFJJMP = 0x20DD25A0u;
    static constexpr ::std::uintptr_t kRva_add_u_OnThreadStateChanged = 0x20DD2470u;
    static constexpr ::std::uintptr_t kRva_remove_u_OnThreadStateChanged = 0x20DD23F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJFIPNGENE__PNMMLJCLKHN_TypeDefinitionIndex = 45823u;
#pragma pack(push, 1)
class MPJFIPNGENE__PNMMLJCLKHN : public ::Il2CppObject {
public:
    using MBKLGCMDELI = ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI;
    ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI* m_OnThreadStateChanged; // 0x10
    ::Il2CppObject* FAIPKCODBDD; // 0x18
    ::System::String* m_ThreadName_k_u_BackingField; // 0x20
    ::Il2CppObject* HFINNCCMGLA; // 0x28
    ::System::Threading::Thread* JBPLLNLBKKI; // 0x30
    ::MPJFIPNGENE__MADOEENMGBD CBDNIFAEPMF; // 0x38
    ::MPJFIPNGENE__KBEHFCJODJK* BMDKIFEKMPB; // 0x48
    ::MPJFIPNGENE__MADOEENMGBD CAJOOJELJFO; // 0x50
    ::System::Boolean HJBGHLDKIGD; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::MPJFIPNGENE__ThreadState DLNIGFGLPLJ; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DD15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJHAEPFCPDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAEPFCPDK { static constexpr ::std::uintptr_t rva = 0x20DD1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHAEPFCPDK"; using Fn = Fn_BJHAEPFCPDK; };
    ::System::Void BJHAEPFCPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_BJHAEPFCPDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_BJHAEPFCPDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPLDGCCALKI = ::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*);
    struct Hook_CPLDGCCALKI { static constexpr ::std::uintptr_t rva = 0x20DD1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLDGCCALKI"; using Fn = Fn_CPLDGCCALKI; };
    ::System::Void CPLDGCCALKI(::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_CPLDGCCALKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_CPLDGCCALKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMBKJDNIHKG = ::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*);
    struct Hook_NMBKJDNIHKG { static constexpr ::std::uintptr_t rva = 0x20DD1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBKJDNIHKG"; using Fn = Fn_NMBKJDNIHKG; };
    ::System::Void NMBKJDNIHKG(::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_NMBKJDNIHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_NMBKJDNIHKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IICJJKMNBHL = ::System::Boolean (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, const ::MethodInfo*);
    struct Hook_IICJJKMNBHL { static constexpr ::std::uintptr_t rva = 0x20DD1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICJJKMNBHL"; using Fn = Fn_IICJJKMNBHL; };
    ::System::Boolean IICJJKMNBHL(::MPJFIPNGENE__KBEHFCJODJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_IICJJKMNBHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MPJFIPNGENE__KBEHFCJODJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_IICJJKMNBHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCDAEKCCJE = ::System::Boolean (*)(void*, ::MPJFIPNGENE__INMGLJMHEEE*, const ::MethodInfo*);
    struct Hook_GNCDAEKCCJE { static constexpr ::std::uintptr_t rva = 0x20DD0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCDAEKCCJE"; using Fn = Fn_GNCDAEKCCJE; };
    ::System::Boolean GNCDAEKCCJE(::MPJFIPNGENE__INMGLJMHEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_GNCDAEKCCJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MPJFIPNGENE__INMGLJMHEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_GNCDAEKCCJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDKEGHBNLML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDKEGHBNLML { static constexpr ::std::uintptr_t rva = 0x20DD1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDKEGHBNLML"; using Fn = Fn_EDKEGHBNLML; };
    ::System::Void EDKEGHBNLML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_EDKEGHBNLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_EDKEGHBNLML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCBMLDDFKIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCBMLDDFKIG { static constexpr ::std::uintptr_t rva = 0x20DD2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBMLDDFKIG"; using Fn = Fn_NCBMLDDFKIG; };
    ::System::Void NCBMLDDFKIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_NCBMLDDFKIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_NCBMLDDFKIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHMLIDOCPIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHMLIDOCPIB { static constexpr ::std::uintptr_t rva = 0x20DD2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMLIDOCPIB"; using Fn = Fn_BHMLIDOCPIB; };
    ::System::Boolean BHMLIDOCPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_BHMLIDOCPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_BHMLIDOCPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INHLCLBAIPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INHLCLBAIPE { static constexpr ::std::uintptr_t rva = 0x20DD2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHLCLBAIPE"; using Fn = Fn_INHLCLBAIPE; };
    ::System::Boolean INHLCLBAIPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_INHLCLBAIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_INHLCLBAIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEMADHJNGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANEMADHJNGN { static constexpr ::std::uintptr_t rva = 0x20DD2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEMADHJNGN"; using Fn = Fn_ANEMADHJNGN; };
    ::System::Void ANEMADHJNGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_ANEMADHJNGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_ANEMADHJNGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThreadName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreadName { static constexpr ::std::uintptr_t rva = 0x20DD2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreadName"; using Fn = Fn_get_ThreadName; };
    ::System::String* get_ThreadName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_GET_THREADNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_GET_THREADNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThreadName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ThreadName { static constexpr ::std::uintptr_t rva = 0x20DD2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThreadName"; using Fn = Fn_set_ThreadName; };
    ::System::Void set_ThreadName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_SET_THREADNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_SET_THREADNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::MPJFIPNGENE__ThreadState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x20DD24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::MPJFIPNGENE__ThreadState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MPJFIPNGENE__ThreadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHJAJFJJMP = ::System::Void (*)(void*, ::MPJFIPNGENE__ThreadState, const ::MethodInfo*);
    struct Hook_HEHJAJFJJMP { static constexpr ::std::uintptr_t rva = 0x20DD25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHJAJFJJMP"; using Fn = Fn_HEHJAJFJJMP; };
    ::System::Void HEHJAJFJJMP(::MPJFIPNGENE__ThreadState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_HEHJAJFJJMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__ThreadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_HEHJAJFJJMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_OnThreadStateChanged = ::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*);
    struct Hook_add_u_OnThreadStateChanged { static constexpr ::std::uintptr_t rva = 0x20DD2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__OnThreadStateChanged"; using Fn = Fn_add_u_OnThreadStateChanged; };
    ::System::Void add_u_OnThreadStateChanged(::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_ADD_ONTHREADSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_ADD_ONTHREADSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_OnThreadStateChanged = ::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*);
    struct Hook_remove_u_OnThreadStateChanged { static constexpr ::std::uintptr_t rva = 0x20DD23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__OnThreadStateChanged"; using Fn = Fn_remove_u_OnThreadStateChanged; };
    ::System::Void remove_u_OnThreadStateChanged(::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_PNMMLJCLKHN_REMOVE_ONTHREADSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE__PNMMLJCLKHN__MBKLGCMDELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_PNMMLJCLKHN_REMOVE_ONTHREADSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJFIPNGENE__PNMMLJCLKHN) == 0x68, "MPJFIPNGENE__PNMMLJCLKHN size mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, m_OnThreadStateChanged) == 0x10, "MPJFIPNGENE__PNMMLJCLKHN.m_OnThreadStateChanged offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, FAIPKCODBDD) == 0x18, "MPJFIPNGENE__PNMMLJCLKHN.FAIPKCODBDD offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, m_ThreadName_k_u_BackingField) == 0x20, "MPJFIPNGENE__PNMMLJCLKHN.m_ThreadName_k_u_BackingField offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, HFINNCCMGLA) == 0x28, "MPJFIPNGENE__PNMMLJCLKHN.HFINNCCMGLA offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, JBPLLNLBKKI) == 0x30, "MPJFIPNGENE__PNMMLJCLKHN.JBPLLNLBKKI offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, CBDNIFAEPMF) == 0x38, "MPJFIPNGENE__PNMMLJCLKHN.CBDNIFAEPMF offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, BMDKIFEKMPB) == 0x48, "MPJFIPNGENE__PNMMLJCLKHN.BMDKIFEKMPB offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, CAJOOJELJFO) == 0x50, "MPJFIPNGENE__PNMMLJCLKHN.CAJOOJELJFO offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, HJBGHLDKIGD) == 0x60, "MPJFIPNGENE__PNMMLJCLKHN.HJBGHLDKIGD offset mismatch");
static_assert(offsetof(MPJFIPNGENE__PNMMLJCLKHN, DLNIGFGLPLJ) == 0x64, "MPJFIPNGENE__PNMMLJCLKHN.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
