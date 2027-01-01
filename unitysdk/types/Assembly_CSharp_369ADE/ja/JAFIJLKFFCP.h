#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAFIJLKFFCP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4EC50)
#define JAFIJLKFFCP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBF4ED30)
#define JAFIJLKFFCP_NJJFKOADGOA_OFFSET UNITYSDK_OFFSET(0xBF4EE30)
#define JAFIJLKFFCP_ABNAAIJOHEP_OFFSET UNITYSDK_OFFSET(0xBF4EEA0)
#define JAFIJLKFFCP_MIBPFFJMONL_OFFSET UNITYSDK_OFFSET(0xBF4EEF0)
#define JAFIJLKFFCP_COEIEMJPOCI_OFFSET UNITYSDK_OFFSET(0xBF4EF40)
#define JAFIJLKFFCP_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBF4F300)
#define JAFIJLKFFCP_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xBF4F720)
#define JAFIJLKFFCP_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xBF4F9B0)
#define JAFIJLKFFCP_NOFOEJPGELI_OFFSET UNITYSDK_OFFSET(0xBF4FC40)
#define JAFIJLKFFCP_MCBOFMCCOCN_OFFSET UNITYSDK_OFFSET(0xBF501C0)
#define JAFIJLKFFCP_DACAGJICKBF_OFFSET UNITYSDK_OFFSET(0xBF50320)
#define JAFIJLKFFCP_LLGGMHKMKMD_OFFSET UNITYSDK_OFFSET(0xBF50750)
#define JAFIJLKFFCP_MHKJPLJJCEH_OFFSET UNITYSDK_OFFSET(0xBF50000)
#define JAFIJLKFFCP_BMOPILCGGOC_OFFSET UNITYSDK_OFFSET(0xBF50870)
#define JAFIJLKFFCP_DAIJPKFKIEJ_OFFSET UNITYSDK_OFFSET(0xBF4F680)
#define JAFIJLKFFCP_LFHNLLNMDDF_OFFSET UNITYSDK_OFFSET(0xBF4F600)
#define JAFIJLKFFCP_LFHNLLNMDDF_OFFSET_2 UNITYSDK_OFFSET(0xBF4FF80)

namespace offsets {
struct JAFIJLKFFCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69337u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHJFCBCIGHB = 0x10u;
    static constexpr ::std::size_t kField_BJMNHNHEABC = 0x18u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x20u;
    static constexpr ::std::size_t kField_JIHACBHCEIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4EC50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBF4ED30u;
    static constexpr ::std::uintptr_t kRva_NJJFKOADGOA = 0xBF4EE30u;
    static constexpr ::std::uintptr_t kRva_ABNAAIJOHEP = 0xBF4EEA0u;
    static constexpr ::std::uintptr_t kRva_MIBPFFJMONL = 0xBF4EEF0u;
    static constexpr ::std::uintptr_t kRva_COEIEMJPOCI = 0xBF4EF40u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xBF4F300u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xBF4F720u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xBF4F9B0u;
    static constexpr ::std::uintptr_t kRva_NOFOEJPGELI = 0xBF4FC40u;
    static constexpr ::std::uintptr_t kRva_MCBOFMCCOCN = 0xBF501C0u;
    static constexpr ::std::uintptr_t kRva_DACAGJICKBF = 0xBF50320u;
    static constexpr ::std::uintptr_t kRva_LLGGMHKMKMD = 0xBF50750u;
    static constexpr ::std::uintptr_t kRva_MHKJPLJJCEH = 0xBF50000u;
    static constexpr ::std::uintptr_t kRva_BMOPILCGGOC = 0xBF50870u;
    static constexpr ::std::uintptr_t kRva_DAIJPKFKIEJ = 0xBF4F680u;
    static constexpr ::std::uintptr_t kRva_LFHNLLNMDDF = 0xBF4F600u;
    static constexpr ::std::uintptr_t kRva_LFHNLLNMDDF_2 = 0xBF4FF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAFIJLKFFCP_TypeDefinitionIndex = 69337u;
#pragma pack(push, 1)
class JAFIJLKFFCP : public ::Il2CppObject {
public:
    ::System::Action* PHJFCBCIGHB; // 0x10
    ::System::Action* BJMNHNHEABC; // 0x18
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x20
    ::Il2CppObject* JIHACBHCEIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBF4ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJJFKOADGOA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NJJFKOADGOA { static constexpr ::std::uintptr_t rva = 0xBF4EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJFKOADGOA"; using Fn = Fn_NJJFKOADGOA; };
    ::System::Void NJJFKOADGOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_NJJFKOADGOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_NJJFKOADGOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABNAAIJOHEP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ABNAAIJOHEP { static constexpr ::std::uintptr_t rva = 0xBF4EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNAAIJOHEP"; using Fn = Fn_ABNAAIJOHEP; };
    ::System::Void ABNAAIJOHEP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_ABNAAIJOHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_ABNAAIJOHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIBPFFJMONL = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MIBPFFJMONL { static constexpr ::std::uintptr_t rva = 0xBF4EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBPFFJMONL"; using Fn = Fn_MIBPFFJMONL; };
    ::System::Void MIBPFFJMONL(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_MIBPFFJMONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_MIBPFFJMONL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COEIEMJPOCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COEIEMJPOCI { static constexpr ::std::uintptr_t rva = 0xBF4EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEIEMJPOCI"; using Fn = Fn_COEIEMJPOCI; };
    ::System::Void COEIEMJPOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_COEIEMJPOCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_COEIEMJPOCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xBF4F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xBF4F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xBF4F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFOEJPGELI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOFOEJPGELI { static constexpr ::std::uintptr_t rva = 0xBF4FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFOEJPGELI"; using Fn = Fn_NOFOEJPGELI; };
    ::System::Void NOFOEJPGELI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_NOFOEJPGELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_NOFOEJPGELI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCBOFMCCOCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCBOFMCCOCN { static constexpr ::std::uintptr_t rva = 0xBF501C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBOFMCCOCN"; using Fn = Fn_MCBOFMCCOCN; };
    ::System::Void MCBOFMCCOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_MCBOFMCCOCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_MCBOFMCCOCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DACAGJICKBF = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_DACAGJICKBF { static constexpr ::std::uintptr_t rva = 0xBF50320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACAGJICKBF"; using Fn = Fn_DACAGJICKBF; };
    ::System::Void DACAGJICKBF(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_DACAGJICKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_DACAGJICKBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLGGMHKMKMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLGGMHKMKMD { static constexpr ::std::uintptr_t rva = 0xBF50750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGGMHKMKMD"; using Fn = Fn_LLGGMHKMKMD; };
    ::System::Void LLGGMHKMKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_LLGGMHKMKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_LLGGMHKMKMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHKJPLJJCEH = ::System::Void (*)(void*, ::PLIJICJHHDA*, const ::MethodInfo*);
    struct Hook_MHKJPLJJCEH { static constexpr ::std::uintptr_t rva = 0xBF50000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKJPLJJCEH"; using Fn = Fn_MHKJPLJJCEH; };
    ::System::Void MHKJPLJJCEH(::PLIJICJHHDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_MHKJPLJJCEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLIJICJHHDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_MHKJPLJJCEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMOPILCGGOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMOPILCGGOC { static constexpr ::std::uintptr_t rva = 0xBF50870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOPILCGGOC"; using Fn = Fn_BMOPILCGGOC; };
    ::System::Void BMOPILCGGOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_BMOPILCGGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_BMOPILCGGOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAIJPKFKIEJ = ::System::Void (*)(void*, ::System::Int32, ::System::Int64, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DAIJPKFKIEJ { static constexpr ::std::uintptr_t rva = 0xBF4F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAIJPKFKIEJ"; using Fn = Fn_DAIJPKFKIEJ; };
    ::System::Void DAIJPKFKIEJ(::System::Int32 a1, ::System::Int64 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_DAIJPKFKIEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int64, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_DAIJPKFKIEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFHNLLNMDDF = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_LFHNLLNMDDF { static constexpr ::std::uintptr_t rva = 0xBF4F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFHNLLNMDDF"; using Fn = Fn_LFHNLLNMDDF; };
    ::System::Int64 LFHNLLNMDDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_LFHNLLNMDDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_LFHNLLNMDDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFHNLLNMDDF_2 = ::System::Int64 (*)(void*, ::EJLIOMPMHHI*, const ::MethodInfo*);
    struct Hook_LFHNLLNMDDF_2 { static constexpr ::std::uintptr_t rva = 0xBF4FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFHNLLNMDDF"; using Fn = Fn_LFHNLLNMDDF_2; };
    ::System::Int64 LFHNLLNMDDF_2(::EJLIOMPMHHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFIJLKFFCP_LFHNLLNMDDF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::EJLIOMPMHHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFIJLKFFCP_LFHNLLNMDDF_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAFIJLKFFCP) == 0x30, "JAFIJLKFFCP size mismatch");
static_assert(offsetof(JAFIJLKFFCP, PHJFCBCIGHB) == 0x10, "JAFIJLKFFCP.PHJFCBCIGHB offset mismatch");
static_assert(offsetof(JAFIJLKFFCP, BJMNHNHEABC) == 0x18, "JAFIJLKFFCP.BJMNHNHEABC offset mismatch");
static_assert(offsetof(JAFIJLKFFCP, MIPPNCGOJNM) == 0x20, "JAFIJLKFFCP.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(JAFIJLKFFCP, JIHACBHCEIJ) == 0x28, "JAFIJLKFFCP.JIHACBHCEIJ offset mismatch");
UNITYSDK_DIAG_POP
