#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LMKIOMMDEJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7978C0)
#define LMKIOMMDEJI_CMICFEJGGAN_OFFSET UNITYSDK_OFFSET(0xC797A80)
#define LMKIOMMDEJI_GNEJDGNHEPJ_OFFSET UNITYSDK_OFFSET(0xC797AE0)
#define LMKIOMMDEJI_COLHJILPOHB_OFFSET UNITYSDK_OFFSET(0xC798060)
#define LMKIOMMDEJI_HCAPDKDNDFM_OFFSET UNITYSDK_OFFSET(0xC7980D0)
#define LMKIOMMDEJI_BDMNHBLAIJN_OFFSET UNITYSDK_OFFSET(0xC798180)
#define LMKIOMMDEJI_KNDJKKAOAPL_OFFSET UNITYSDK_OFFSET(0xC798460)
#define LMKIOMMDEJI_KBCCKBMAMHL_OFFSET UNITYSDK_OFFSET(0xC7983A0)
#define LMKIOMMDEJI_IAMKMOIIIMP_OFFSET UNITYSDK_OFFSET(0xC798680)
#define LMKIOMMDEJI_LGDLOLIJMIA_OFFSET UNITYSDK_OFFSET(0xC798720)
#define LMKIOMMDEJI_JNKPIIKAPJL_OFFSET UNITYSDK_OFFSET(0xC798770)
#define LMKIOMMDEJI_CLPJAOJPKEJ_OFFSET UNITYSDK_OFFSET(0xC798800)
#define LMKIOMMDEJI_HFFLKDIFBPP_OFFSET UNITYSDK_OFFSET(0xC798850)
#define LMKIOMMDEJI_LDMHDFKJHPA_OFFSET UNITYSDK_OFFSET(0xC7988D0)

namespace offsets {
struct LMKIOMMDEJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85490u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMKKPHABPGB = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x20u;
    static constexpr ::std::size_t kField_MHBFNKIFLNN = 0x28u;
    static constexpr ::std::size_t kField_BNIJMCMIILO = 0x30u;
    static constexpr ::std::size_t kField_LAMCGCJCDOL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7978C0u;
    static constexpr ::std::uintptr_t kRva_CMICFEJGGAN = 0xC797A80u;
    static constexpr ::std::uintptr_t kRva_GNEJDGNHEPJ = 0xC797AE0u;
    static constexpr ::std::uintptr_t kRva_COLHJILPOHB = 0xC798060u;
    static constexpr ::std::uintptr_t kRva_HCAPDKDNDFM = 0xC7980D0u;
    static constexpr ::std::uintptr_t kRva_BDMNHBLAIJN = 0xC798180u;
    static constexpr ::std::uintptr_t kRva_KNDJKKAOAPL = 0xC798460u;
    static constexpr ::std::uintptr_t kRva_KBCCKBMAMHL = 0xC7983A0u;
    static constexpr ::std::uintptr_t kRva_IAMKMOIIIMP = 0xC798680u;
    static constexpr ::std::uintptr_t kRva_LGDLOLIJMIA = 0xC798720u;
    static constexpr ::std::uintptr_t kRva_JNKPIIKAPJL = 0xC798770u;
    static constexpr ::std::uintptr_t kRva_CLPJAOJPKEJ = 0xC798800u;
    static constexpr ::std::uintptr_t kRva_HFFLKDIFBPP = 0xC798850u;
    static constexpr ::std::uintptr_t kRva_LDMHDFKJHPA = 0xC7988D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKIOMMDEJI_TypeDefinitionIndex = 85490u;
#pragma pack(push, 1)
class LMKIOMMDEJI : public ::Il2CppObject {
public:
    ::BELNFINMEDJ* MMKKPHABPGB; // 0x10
    ::NGIKMAMAPPF* LBNAGLIGKIO; // 0x18
    ::FNMDEKMKEKH* EIKEHJPPKFK; // 0x20
    ::PEAFBFCPFCC* MHBFNKIFLNN; // 0x28
    ::BOKKFAJCOLI* BNIJMCMIILO; // 0x30
    ::ELDKPCBCIIO* LAMCGCJCDOL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGIKMAMAPPF*, ::BELNFINMEDJ*, ::FNMDEKMKEKH*, ::BOKKFAJCOLI*, ::ELDKPCBCIIO*, ::PEAFBFCPFCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGIKMAMAPPF* a1, ::BELNFINMEDJ* a2, ::FNMDEKMKEKH* a3, ::BOKKFAJCOLI* a4, ::ELDKPCBCIIO* a5, ::PEAFBFCPFCC* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGIKMAMAPPF*, ::BELNFINMEDJ*, ::FNMDEKMKEKH*, ::BOKKFAJCOLI*, ::ELDKPCBCIIO*, ::PEAFBFCPFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CMICFEJGGAN = ::HCLLCONFADM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMICFEJGGAN { static constexpr ::std::uintptr_t rva = 0xC797A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMICFEJGGAN"; using Fn = Fn_CMICFEJGGAN; };
    ::HCLLCONFADM* CMICFEJGGAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_CMICFEJGGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLLCONFADM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_CMICFEJGGAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNEJDGNHEPJ = ::HCLLCONFADM* (*)(void*, const ::MethodInfo*);
    struct Hook_GNEJDGNHEPJ { static constexpr ::std::uintptr_t rva = 0xC797AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNEJDGNHEPJ"; using Fn = Fn_GNEJDGNHEPJ; };
    ::HCLLCONFADM* GNEJDGNHEPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_GNEJDGNHEPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLLCONFADM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_GNEJDGNHEPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COLHJILPOHB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_COLHJILPOHB { static constexpr ::std::uintptr_t rva = 0xC798060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLHJILPOHB"; using Fn = Fn_COLHJILPOHB; };
    ::System::String* COLHJILPOHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_COLHJILPOHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_COLHJILPOHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCAPDKDNDFM = ::HCAJLDIJJOH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_HCAPDKDNDFM { static constexpr ::std::uintptr_t rva = 0xC7980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCAPDKDNDFM"; using Fn = Fn_HCAPDKDNDFM; };
    ::HCAJLDIJJOH* HCAPDKDNDFM(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_HCAPDKDNDFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCAJLDIJJOH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_HCAPDKDNDFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDMNHBLAIJN = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_BDMNHBLAIJN { static constexpr ::std::uintptr_t rva = 0xC798180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDMNHBLAIJN"; using Fn = Fn_BDMNHBLAIJN; };
    ::RPG::Client::TextID BDMNHBLAIJN(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_BDMNHBLAIJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_BDMNHBLAIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNDJKKAOAPL = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_KNDJKKAOAPL { static constexpr ::std::uintptr_t rva = 0xC798460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNDJKKAOAPL"; using Fn = Fn_KNDJKKAOAPL; };
    ::RPG::Client::TextID KNDJKKAOAPL(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_KNDJKKAOAPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_KNDJKKAOAPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCCKBMAMHL = ::RPG::Client::TextID (*)(::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_KBCCKBMAMHL { static constexpr ::std::uintptr_t rva = 0xC7983A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCCKBMAMHL"; using Fn = Fn_KBCCKBMAMHL; };
    static ::RPG::Client::TextID KBCCKBMAMHL(::System::UInt32 a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_KBCCKBMAMHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_KBCCKBMAMHL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IAMKMOIIIMP = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IAMKMOIIIMP { static constexpr ::std::uintptr_t rva = 0xC798680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMKMOIIIMP"; using Fn = Fn_IAMKMOIIIMP; };
    static ::System::Boolean IAMKMOIIIMP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_IAMKMOIIIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_IAMKMOIIIMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGDLOLIJMIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LGDLOLIJMIA { static constexpr ::std::uintptr_t rva = 0xC798720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDLOLIJMIA"; using Fn = Fn_LGDLOLIJMIA; };
    ::System::Single LGDLOLIJMIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_LGDLOLIJMIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_LGDLOLIJMIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKPIIKAPJL = ::System::Boolean (*)(void*, ::System::UInt32, ::HKAJMEMCBLC**, const ::MethodInfo*);
    struct Hook_JNKPIIKAPJL { static constexpr ::std::uintptr_t rva = 0xC798770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKPIIKAPJL"; using Fn = Fn_JNKPIIKAPJL; };
    ::System::Boolean JNKPIIKAPJL(::System::UInt32 a1, ::HKAJMEMCBLC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_JNKPIIKAPJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::HKAJMEMCBLC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_JNKPIIKAPJL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLPJAOJPKEJ = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_CLPJAOJPKEJ { static constexpr ::std::uintptr_t rva = 0xC798800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPJAOJPKEJ"; using Fn = Fn_CLPJAOJPKEJ; };
    ::RPG::GameCore::GenderType CLPJAOJPKEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_CLPJAOJPKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_CLPJAOJPKEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFFLKDIFBPP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFFLKDIFBPP { static constexpr ::std::uintptr_t rva = 0xC798850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFLKDIFBPP"; using Fn = Fn_HFFLKDIFBPP; };
    ::System::Int32 HFFLKDIFBPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_HFFLKDIFBPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_HFFLKDIFBPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDMHDFKJHPA = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_LDMHDFKJHPA { static constexpr ::std::uintptr_t rva = 0xC7988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMHDFKJHPA"; using Fn = Fn_LDMHDFKJHPA; };
    ::System::Void LDMHDFKJHPA(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKIOMMDEJI_LDMHDFKJHPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKIOMMDEJI_LDMHDFKJHPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKIOMMDEJI) == 0x40, "LMKIOMMDEJI size mismatch");
static_assert(offsetof(LMKIOMMDEJI, MMKKPHABPGB) == 0x10, "LMKIOMMDEJI.MMKKPHABPGB offset mismatch");
static_assert(offsetof(LMKIOMMDEJI, LBNAGLIGKIO) == 0x18, "LMKIOMMDEJI.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(LMKIOMMDEJI, EIKEHJPPKFK) == 0x20, "LMKIOMMDEJI.EIKEHJPPKFK offset mismatch");
static_assert(offsetof(LMKIOMMDEJI, MHBFNKIFLNN) == 0x28, "LMKIOMMDEJI.MHBFNKIFLNN offset mismatch");
static_assert(offsetof(LMKIOMMDEJI, BNIJMCMIILO) == 0x30, "LMKIOMMDEJI.BNIJMCMIILO offset mismatch");
static_assert(offsetof(LMKIOMMDEJI, LAMCGCJCDOL) == 0x38, "LMKIOMMDEJI.LAMCGCJCDOL offset mismatch");
UNITYSDK_DIAG_POP
