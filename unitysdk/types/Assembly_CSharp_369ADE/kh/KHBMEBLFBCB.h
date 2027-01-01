#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCBPNHHMAFJ.h"

#define KHBMEBLFBCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC383D70)
#define KHBMEBLFBCB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3829A0)
#define KHBMEBLFBCB_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC382A70)
#define KHBMEBLFBCB_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC382D60)
#define KHBMEBLFBCB_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC3830F0)
#define KHBMEBLFBCB_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xC383460)
#define KHBMEBLFBCB_LBLHLBKEEKI_OFFSET UNITYSDK_OFFSET(0xC383790)
#define KHBMEBLFBCB_NJMHHDHHLLN_OFFSET UNITYSDK_OFFSET(0xC382E50)
#define KHBMEBLFBCB_BMCPNCOMPIN_OFFSET UNITYSDK_OFFSET(0xC3838C0)
#define KHBMEBLFBCB_ICLALGFFDIN_OFFSET UNITYSDK_OFFSET(0xC3839C0)
#define KHBMEBLFBCB_KJDCNLGOEIF_OFFSET UNITYSDK_OFFSET(0xC3831A0)
#define KHBMEBLFBCB_LLOPPKPLIHF_OFFSET UNITYSDK_OFFSET(0xC383720)
#define KHBMEBLFBCB_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC383D60)

namespace offsets {
struct KHBMEBLFBCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80368u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGOFIOFDJBG = 0xF0u;
    static constexpr ::std::size_t kField_JJMFCJCFIBN = 0xF4u;
    static constexpr ::std::size_t kField_HCONIMHJBGH = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC383D70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC3829A0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC382A70u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC382D60u;
    static constexpr int kSlot_NMPLHCJKEOI = 26;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC3830F0u;
    static constexpr int kSlot_ICNEKGBHIHP = 14;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0xC383460u;
    static constexpr int kSlot_HBJBCBJAHOJ = 16;
    static constexpr ::std::uintptr_t kRva_LBLHLBKEEKI = 0xC383790u;
    static constexpr ::std::uintptr_t kRva_NJMHHDHHLLN = 0xC382E50u;
    static constexpr ::std::uintptr_t kRva_BMCPNCOMPIN = 0xC3838C0u;
    static constexpr int kSlot_BMCPNCOMPIN = 29;
    static constexpr ::std::uintptr_t kRva_ICLALGFFDIN = 0xC3839C0u;
    static constexpr int kSlot_ICLALGFFDIN = 32;
    static constexpr ::std::uintptr_t kRva_KJDCNLGOEIF = 0xC3831A0u;
    static constexpr ::std::uintptr_t kRva_LLOPPKPLIHF = 0xC383720u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC383D60u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHBMEBLFBCB_TypeDefinitionIndex = 80368u;
#pragma pack(push, 1)
class KHBMEBLFBCB : public ::BCBPNHHMAFJ {
public:
    ::System::Single LGOFIOFDJBG; // 0xF0
    ::System::Single JJMFCJCFIBN; // 0xF4
    ::System::Single HCONIMHJBGH; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC383D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC3829A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC382A70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC382D60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC3830F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0xC383460u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_LBLHLBKEEKI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_LBLHLBKEEKI { static constexpr ::std::uintptr_t rva = 0xC383790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBLHLBKEEKI"; using Fn = Fn_LBLHLBKEEKI; };
    ::System::Void LBLHLBKEEKI(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_LBLHLBKEEKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_LBLHLBKEEKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJMHHDHHLLN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJMHHDHHLLN { static constexpr ::std::uintptr_t rva = 0xC382E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMHHDHHLLN"; using Fn = Fn_NJMHHDHHLLN; };
    ::System::Void NJMHHDHHLLN(::JAODHHPIKGJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_NJMHHDHHLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_NJMHHDHHLLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMCPNCOMPIN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_BMCPNCOMPIN { static constexpr ::std::uintptr_t rva = 0xC3838C0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "BMCPNCOMPIN"; using Fn = Fn_BMCPNCOMPIN; };
    ::System::Void BMCPNCOMPIN(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_BMCPNCOMPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_BMCPNCOMPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BMCPNCOMPIN(::JAODHHPIKGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ICLALGFFDIN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_ICLALGFFDIN { static constexpr ::std::uintptr_t rva = 0xC3839C0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ICLALGFFDIN"; using Fn = Fn_ICLALGFFDIN; };
    ::System::Void ICLALGFFDIN(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_ICLALGFFDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_ICLALGFFDIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICLALGFFDIN(::JAODHHPIKGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_KJDCNLGOEIF = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_KJDCNLGOEIF { static constexpr ::std::uintptr_t rva = 0xC3831A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJDCNLGOEIF"; using Fn = Fn_KJDCNLGOEIF; };
    ::System::Void KJDCNLGOEIF(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_KJDCNLGOEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_KJDCNLGOEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLOPPKPLIHF = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLOPPKPLIHF { static constexpr ::std::uintptr_t rva = 0xC383720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOPPKPLIHF"; using Fn = Fn_LLOPPKPLIHF; };
    ::System::Void LLOPPKPLIHF(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_LLOPPKPLIHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_LLOPPKPLIHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC383D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBMEBLFBCB_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBMEBLFBCB_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHBMEBLFBCB) == 0x100, "KHBMEBLFBCB size mismatch");
static_assert(offsetof(KHBMEBLFBCB, LGOFIOFDJBG) == 0xF0, "KHBMEBLFBCB.LGOFIOFDJBG offset mismatch");
static_assert(offsetof(KHBMEBLFBCB, JJMFCJCFIBN) == 0xF4, "KHBMEBLFBCB.JJMFCJCFIBN offset mismatch");
static_assert(offsetof(KHBMEBLFBCB, HCONIMHJBGH) == 0xF8, "KHBMEBLFBCB.HCONIMHJBGH offset mismatch");
UNITYSDK_DIAG_POP
