#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFNMCDGFGIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCFB30)
#define JFNMCDGFGIH_PDNCHMFFPMM_OFFSET UNITYSDK_OFFSET(0x1EBCFF40)
#define JFNMCDGFGIH_BOPFIPPCGNK_OFFSET UNITYSDK_OFFSET(0x1EBD0000)
#define JFNMCDGFGIH_BKFNPFPBHBP_OFFSET UNITYSDK_OFFSET(0x1EBD0220)
#define JFNMCDGFGIH_FPLIJJMIHAE_OFFSET UNITYSDK_OFFSET(0x1EBD05D0)
#define JFNMCDGFGIH_IOFJNBDAPNL_OFFSET UNITYSDK_OFFSET(0x1EBD18E0)
#define JFNMCDGFGIH_HAICDKDJEJP_OFFSET UNITYSDK_OFFSET(0x1EBD1990)
#define JFNMCDGFGIH_JMBMINGJFPA_OFFSET UNITYSDK_OFFSET(0x1EBD1510)
#define JFNMCDGFGIH_AJDJNPNLPDP_OFFSET UNITYSDK_OFFSET(0x1EBCFCC0)
#define JFNMCDGFGIH_BBDLIDNDFAG_OFFSET UNITYSDK_OFFSET(0x1EBD1390)
#define JFNMCDGFGIH_HLKLBKNLFFO_OFFSET UNITYSDK_OFFSET(0x1EBD1A80)
#define JFNMCDGFGIH_NFKADIAIPCI_OFFSET UNITYSDK_OFFSET(0x1EBD3780)
#define JFNMCDGFGIH_LOILGEJDPCF_OFFSET UNITYSDK_OFFSET(0x1EBD3940)
#define JFNMCDGFGIH_AFPLDODLPOO_OFFSET UNITYSDK_OFFSET(0x1EBD3870)

namespace offsets {
struct JFNMCDGFGIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44807u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KONOGHFIBKF = 0x10u;
    static constexpr ::std::size_t kField_GNFEBFFPGHP = 0x18u;
    static constexpr ::std::size_t kField_PDCFJKHFOAD = 0x20u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x28u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x30u;
    static constexpr ::std::size_t kField_NLDPLEDBBND = 0x38u;
    static constexpr ::std::size_t kField_KHBICBDBAPC = 0x40u;
    static constexpr ::std::size_t kField_OMBGNAEBKDM = 0x48u;
    static constexpr ::std::size_t kField_LNLJANBCBPP = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCFB30u;
    static constexpr ::std::uintptr_t kRva_PDNCHMFFPMM = 0x1EBCFF40u;
    static constexpr ::std::uintptr_t kRva_BOPFIPPCGNK = 0x1EBD0000u;
    static constexpr ::std::uintptr_t kRva_BKFNPFPBHBP = 0x1EBD0220u;
    static constexpr ::std::uintptr_t kRva_FPLIJJMIHAE = 0x1EBD05D0u;
    static constexpr ::std::uintptr_t kRva_IOFJNBDAPNL = 0x1EBD18E0u;
    static constexpr ::std::uintptr_t kRva_HAICDKDJEJP = 0x1EBD1990u;
    static constexpr ::std::uintptr_t kRva_JMBMINGJFPA = 0x1EBD1510u;
    static constexpr ::std::uintptr_t kRva_AJDJNPNLPDP = 0x1EBCFCC0u;
    static constexpr ::std::uintptr_t kRva_BBDLIDNDFAG = 0x1EBD1390u;
    static constexpr ::std::uintptr_t kRva_HLKLBKNLFFO = 0x1EBD1A80u;
    static constexpr ::std::uintptr_t kRva_NFKADIAIPCI = 0x1EBD3780u;
    static constexpr ::std::uintptr_t kRva_LOILGEJDPCF = 0x1EBD3940u;
    static constexpr ::std::uintptr_t kRva_AFPLDODLPOO = 0x1EBD3870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFNMCDGFGIH_TypeDefinitionIndex = 44807u;
#pragma pack(push, 1)
class JFNMCDGFGIH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* KONOGHFIBKF; // 0x10
    ::Il2CppList<::OFDLDALIDDN*>* GNFEBFFPGHP; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::OFDLDALIDDN*>* PDCFJKHFOAD; // 0x20
    ::FBDPOPBPHKP* BEGKIKOGEOD; // 0x28
    ::KHLDHMFKOCP* FLMODBLFAGD; // 0x30
    ::Il2CppList<::NPGCEFKJOIN*>* NLDPLEDBBND; // 0x38
    ::Il2CppList<::OFDLDALIDDN*>* KHBICBDBAPC; // 0x40
    ::System::Int32 OMBGNAEBKDM; // 0x48
    ::System::UInt32 LNLJANBCBPP; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::FBDPOPBPHKP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHLDHMFKOCP* a1, ::FBDPOPBPHKP* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::FBDPOPBPHKP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PDNCHMFFPMM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDNCHMFFPMM { static constexpr ::std::uintptr_t rva = 0x1EBCFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNCHMFFPMM"; using Fn = Fn_PDNCHMFFPMM; };
    ::System::Boolean PDNCHMFFPMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_PDNCHMFFPMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_PDNCHMFFPMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOPFIPPCGNK = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BOPFIPPCGNK { static constexpr ::std::uintptr_t rva = 0x1EBD0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPFIPPCGNK"; using Fn = Fn_BOPFIPPCGNK; };
    ::System::Void BOPFIPPCGNK(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_BOPFIPPCGNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_BOPFIPPCGNK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKFNPFPBHBP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKFNPFPBHBP { static constexpr ::std::uintptr_t rva = 0x1EBD0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKFNPFPBHBP"; using Fn = Fn_BKFNPFPBHBP; };
    ::System::UInt32 BKFNPFPBHBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_BKFNPFPBHBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_BKFNPFPBHBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPLIJJMIHAE = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FPLIJJMIHAE { static constexpr ::std::uintptr_t rva = 0x1EBD05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLIJJMIHAE"; using Fn = Fn_FPLIJJMIHAE; };
    ::Il2CppArray<::System::UInt32>* FPLIJJMIHAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_FPLIJJMIHAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_FPLIJJMIHAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFJNBDAPNL = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_IOFJNBDAPNL { static constexpr ::std::uintptr_t rva = 0x1EBD18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFJNBDAPNL"; using Fn = Fn_IOFJNBDAPNL; };
    ::Il2CppArray<::System::UInt32>* IOFJNBDAPNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_IOFJNBDAPNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_IOFJNBDAPNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAICDKDJEJP = ::Il2CppArray<::NPGCEFKJOIN*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HAICDKDJEJP { static constexpr ::std::uintptr_t rva = 0x1EBD1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAICDKDJEJP"; using Fn = Fn_HAICDKDJEJP; };
    ::Il2CppArray<::NPGCEFKJOIN*>* HAICDKDJEJP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_HAICDKDJEJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::NPGCEFKJOIN*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_HAICDKDJEJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMBMINGJFPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMBMINGJFPA { static constexpr ::std::uintptr_t rva = 0x1EBD1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMBMINGJFPA"; using Fn = Fn_JMBMINGJFPA; };
    ::System::Boolean JMBMINGJFPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_JMBMINGJFPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_JMBMINGJFPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDJNPNLPDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJDJNPNLPDP { static constexpr ::std::uintptr_t rva = 0x1EBCFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDJNPNLPDP"; using Fn = Fn_AJDJNPNLPDP; };
    ::System::Void AJDJNPNLPDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_AJDJNPNLPDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_AJDJNPNLPDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBDLIDNDFAG = ::System::Boolean (*)(void*, ::OFDLDALIDDN*, const ::MethodInfo*);
    struct Hook_BBDLIDNDFAG { static constexpr ::std::uintptr_t rva = 0x1EBD1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDLIDNDFAG"; using Fn = Fn_BBDLIDNDFAG; };
    ::System::Boolean BBDLIDNDFAG(::OFDLDALIDDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_BBDLIDNDFAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFDLDALIDDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_BBDLIDNDFAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLKLBKNLFFO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLKLBKNLFFO { static constexpr ::std::uintptr_t rva = 0x1EBD1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKLBKNLFFO"; using Fn = Fn_HLKLBKNLFFO; };
    ::System::Boolean HLKLBKNLFFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_HLKLBKNLFFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_HLKLBKNLFFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFKADIAIPCI = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_NFKADIAIPCI { static constexpr ::std::uintptr_t rva = 0x1EBD3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKADIAIPCI"; using Fn = Fn_NFKADIAIPCI; };
    static ::System::Int32 NFKADIAIPCI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_NFKADIAIPCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_NFKADIAIPCI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LOILGEJDPCF = ::System::Boolean (*)(::RPG::GameCore::MarbleBuffOperationType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOILGEJDPCF { static constexpr ::std::uintptr_t rva = 0x1EBD3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOILGEJDPCF"; using Fn = Fn_LOILGEJDPCF; };
    static ::System::Boolean LOILGEJDPCF(::RPG::GameCore::MarbleBuffOperationType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_LOILGEJDPCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MarbleBuffOperationType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_LOILGEJDPCF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AFPLDODLPOO = ::System::Boolean (*)(::RPG::GameCore::MarbleBuffOperationType, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AFPLDODLPOO { static constexpr ::std::uintptr_t rva = 0x1EBD3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPLDODLPOO"; using Fn = Fn_AFPLDODLPOO; };
    static ::System::Boolean AFPLDODLPOO(::RPG::GameCore::MarbleBuffOperationType a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFNMCDGFGIH_AFPLDODLPOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MarbleBuffOperationType, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFNMCDGFGIH_AFPLDODLPOO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFNMCDGFGIH) == 0x50, "JFNMCDGFGIH size mismatch");
static_assert(offsetof(JFNMCDGFGIH, KONOGHFIBKF) == 0x10, "JFNMCDGFGIH.KONOGHFIBKF offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, GNFEBFFPGHP) == 0x18, "JFNMCDGFGIH.GNFEBFFPGHP offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, PDCFJKHFOAD) == 0x20, "JFNMCDGFGIH.PDCFJKHFOAD offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, BEGKIKOGEOD) == 0x28, "JFNMCDGFGIH.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, FLMODBLFAGD) == 0x30, "JFNMCDGFGIH.FLMODBLFAGD offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, NLDPLEDBBND) == 0x38, "JFNMCDGFGIH.NLDPLEDBBND offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, KHBICBDBAPC) == 0x40, "JFNMCDGFGIH.KHBICBDBAPC offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, OMBGNAEBKDM) == 0x48, "JFNMCDGFGIH.OMBGNAEBKDM offset mismatch");
static_assert(offsetof(JFNMCDGFGIH, LNLJANBCBPP) == 0x4C, "JFNMCDGFGIH.LNLJANBCBPP offset mismatch");
UNITYSDK_DIAG_POP
