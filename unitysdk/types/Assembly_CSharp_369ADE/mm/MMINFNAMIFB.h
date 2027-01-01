#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oj/OJMONJELOAF.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define MMINFNAMIFB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA216F0)
#define MMINFNAMIFB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA20430)
#define MMINFNAMIFB_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0xCA204B0)
#define MMINFNAMIFB_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCA20510)
#define MMINFNAMIFB_LNNLMNBOPCB_OFFSET UNITYSDK_OFFSET(0xCA207C0)
#define MMINFNAMIFB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xCA20B10)
#define MMINFNAMIFB_JPCHDGKKELO_OFFSET UNITYSDK_OFFSET(0xCA211E0)
#define MMINFNAMIFB_DNBPIGCANPC_OFFSET UNITYSDK_OFFSET(0xCA212F0)
#define MMINFNAMIFB_AIFBNMPDJOO_OFFSET UNITYSDK_OFFSET(0xCA21330)
#define MMINFNAMIFB_LGIPJIPLMGO_OFFSET UNITYSDK_OFFSET(0xCA21390)
#define MMINFNAMIFB_GPLCPLHKDNM_OFFSET UNITYSDK_OFFSET(0xCA213A0)
#define MMINFNAMIFB_LDHHPDEAEFB_OFFSET UNITYSDK_OFFSET(0xCA21450)
#define MMINFNAMIFB_NILKOAOEOHL_OFFSET UNITYSDK_OFFSET(0xCA21500)
#define MMINFNAMIFB_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0xCA21600)
#define MMINFNAMIFB_CPOHFAFGELG_OFFSET UNITYSDK_OFFSET(0xCA216A0)

namespace offsets {
struct MMINFNAMIFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56510u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPEJMLAKNJH = 0x20u;
    static constexpr ::std::size_t kField_KKANBKCEJEF = 0x28u;
    static constexpr ::std::size_t kField_OCOIDGHBAEH = 0x30u;
    static constexpr ::std::size_t kField_POLIHAMFHCI = 0x38u;
    static constexpr ::std::size_t kField_JKJJMHOMHAO = 0x40u;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x48u;
    static constexpr ::std::size_t kField_ECABOCFJCND = 0x50u;
    static constexpr ::std::size_t kField_JLDOKCGGLAJ = 0x58u;
    static constexpr ::std::size_t kField_NPMFLJPODJF = 0x60u;
    static constexpr ::std::size_t kField_OMJFOKIEEDB = 0x68u;
    static constexpr ::std::size_t kField_OJNFEKBGMOG = 0x69u;
    static constexpr ::std::size_t kField_IKMGJIHBAAI = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA216F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA20430u;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0xCA204B0u;
    static constexpr int kSlot_BEMHFPJIJME = 13;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCA20510u;
    static constexpr int kSlot_MGFLFCHMGPA = 11;
    static constexpr ::std::uintptr_t kRva_LNNLMNBOPCB = 0xCA207C0u;
    static constexpr int kSlot_LNNLMNBOPCB = 12;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xCA20B10u;
    static constexpr int kSlot_LJOLGCNKIEH = 14;
    static constexpr ::std::uintptr_t kRva_JPCHDGKKELO = 0xCA211E0u;
    static constexpr ::std::uintptr_t kRva_DNBPIGCANPC = 0xCA212F0u;
    static constexpr int kSlot_DNBPIGCANPC = 16;
    static constexpr ::std::uintptr_t kRva_AIFBNMPDJOO = 0xCA21330u;
    static constexpr int kSlot_AIFBNMPDJOO = 17;
    static constexpr ::std::uintptr_t kRva_LGIPJIPLMGO = 0xCA21390u;
    static constexpr int kSlot_LGIPJIPLMGO = 18;
    static constexpr ::std::uintptr_t kRva_GPLCPLHKDNM = 0xCA213A0u;
    static constexpr int kSlot_GPLCPLHKDNM = 19;
    static constexpr ::std::uintptr_t kRva_LDHHPDEAEFB = 0xCA21450u;
    static constexpr int kSlot_LDHHPDEAEFB = 20;
    static constexpr ::std::uintptr_t kRva_NILKOAOEOHL = 0xCA21500u;
    static constexpr int kSlot_NILKOAOEOHL = 15;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0xCA21600u;
    static constexpr int kSlot_EJNBJPPGNJF = 21;
    static constexpr ::std::uintptr_t kRva_CPOHFAFGELG = 0xCA216A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMINFNAMIFB_TypeDefinitionIndex = 56510u;
#pragma pack(push, 1)
class MMINFNAMIFB : public ::OJMONJELOAF {
public:
    ::MACGJKCMFKP* IPEJMLAKNJH; // 0x20
    ::BAJEFKOPOPL* KKANBKCEJEF; // 0x28
    ::CENEFPOMFKG* OCOIDGHBAEH; // 0x30
    ::BGMKDGACBNI* POLIHAMFHCI; // 0x38
    ::System::Action* JKJJMHOMHAO; // 0x40
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x48
    ::EGINDHHBNPD* ECABOCFJCND; // 0x50
    ::RPG::GameCore::GameEntity* JLDOKCGGLAJ; // 0x58
    ::OPBCNNEEFPP* NPMFLJPODJF; // 0x60
    ::System::Boolean OMJFOKIEEDB; // 0x68
    ::System::Boolean OJNFEKBGMOG; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::RPG::GameCore::IVec2 IKMGJIHBAAI; // 0x6C
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA216F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::CKMLAGBDPIL*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA20430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::CKMLAGBDPIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKMLAGBDPIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0xCA204B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_BEMHFPJIJME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCA20510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LNNLMNBOPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNLMNBOPCB { static constexpr ::std::uintptr_t rva = 0xCA207C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LNNLMNBOPCB"; using Fn = Fn_LNNLMNBOPCB; };
    ::System::Void LNNLMNBOPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_LNNLMNBOPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_LNNLMNBOPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNNLMNBOPCB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xCA20B10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_JPCHDGKKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPCHDGKKELO { static constexpr ::std::uintptr_t rva = 0xCA211E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCHDGKKELO"; using Fn = Fn_JPCHDGKKELO; };
    ::System::Void JPCHDGKKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_JPCHDGKKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_JPCHDGKKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNBPIGCANPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNBPIGCANPC { static constexpr ::std::uintptr_t rva = 0xCA212F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DNBPIGCANPC"; using Fn = Fn_DNBPIGCANPC; };
    ::System::Boolean DNBPIGCANPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_DNBPIGCANPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_DNBPIGCANPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DNBPIGCANPC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_AIFBNMPDJOO = ::System::Void (*)(void*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*);
    struct Hook_AIFBNMPDJOO { static constexpr ::std::uintptr_t rva = 0xCA21330u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AIFBNMPDJOO"; using Fn = Fn_AIFBNMPDJOO; };
    ::System::Void AIFBNMPDJOO(::RPG::GameCore::RtMoveStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_AIFBNMPDJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_AIFBNMPDJOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIFBNMPDJOO(::RPG::GameCore::RtMoveStopReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_LGIPJIPLMGO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LGIPJIPLMGO { static constexpr ::std::uintptr_t rva = 0xCA21390u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LGIPJIPLMGO"; using Fn = Fn_LGIPJIPLMGO; };
    ::RPG::GameCore::GameEntity* LGIPJIPLMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_LGIPJIPLMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_LGIPJIPLMGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_LGIPJIPLMGO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GPLCPLHKDNM = ::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*);
    struct Hook_GPLCPLHKDNM { static constexpr ::std::uintptr_t rva = 0xCA213A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GPLCPLHKDNM"; using Fn = Fn_GPLCPLHKDNM; };
    ::RPG::GameCore::FixVec3 GPLCPLHKDNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_GPLCPLHKDNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_GPLCPLHKDNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixVec3 CallVirtual_GPLCPLHKDNM() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixVec3>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_LDHHPDEAEFB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LDHHPDEAEFB { static constexpr ::std::uintptr_t rva = 0xCA21450u; static constexpr int slot = 20; static constexpr ::std::string_view name = "LDHHPDEAEFB"; using Fn = Fn_LDHHPDEAEFB; };
    ::RPG::GameCore::FixPoint LDHHPDEAEFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_LDHHPDEAEFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_LDHHPDEAEFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_LDHHPDEAEFB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_NILKOAOEOHL = ::RPG::GameCore::IVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_NILKOAOEOHL { static constexpr ::std::uintptr_t rva = 0xCA21500u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NILKOAOEOHL"; using Fn = Fn_NILKOAOEOHL; };
    ::RPG::GameCore::IVec2 NILKOAOEOHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_NILKOAOEOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_NILKOAOEOHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::IVec2 CallVirtual_NILKOAOEOHL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::IVec2>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0xCA21600u; static constexpr int slot = 21; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_CPOHFAFGELG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPOHFAFGELG { static constexpr ::std::uintptr_t rva = 0xCA216A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOHFAFGELG"; using Fn = Fn_CPOHFAFGELG; };
    ::System::Void CPOHFAFGELG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMINFNAMIFB_CPOHFAFGELG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMINFNAMIFB_CPOHFAFGELG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMINFNAMIFB) == 0x78, "MMINFNAMIFB size mismatch");
static_assert(offsetof(MMINFNAMIFB, IPEJMLAKNJH) == 0x20, "MMINFNAMIFB.IPEJMLAKNJH offset mismatch");
static_assert(offsetof(MMINFNAMIFB, KKANBKCEJEF) == 0x28, "MMINFNAMIFB.KKANBKCEJEF offset mismatch");
static_assert(offsetof(MMINFNAMIFB, OCOIDGHBAEH) == 0x30, "MMINFNAMIFB.OCOIDGHBAEH offset mismatch");
static_assert(offsetof(MMINFNAMIFB, POLIHAMFHCI) == 0x38, "MMINFNAMIFB.POLIHAMFHCI offset mismatch");
static_assert(offsetof(MMINFNAMIFB, JKJJMHOMHAO) == 0x40, "MMINFNAMIFB.JKJJMHOMHAO offset mismatch");
static_assert(offsetof(MMINFNAMIFB, JOIPPIKNILC) == 0x48, "MMINFNAMIFB.JOIPPIKNILC offset mismatch");
static_assert(offsetof(MMINFNAMIFB, ECABOCFJCND) == 0x50, "MMINFNAMIFB.ECABOCFJCND offset mismatch");
static_assert(offsetof(MMINFNAMIFB, JLDOKCGGLAJ) == 0x58, "MMINFNAMIFB.JLDOKCGGLAJ offset mismatch");
static_assert(offsetof(MMINFNAMIFB, NPMFLJPODJF) == 0x60, "MMINFNAMIFB.NPMFLJPODJF offset mismatch");
static_assert(offsetof(MMINFNAMIFB, OMJFOKIEEDB) == 0x68, "MMINFNAMIFB.OMJFOKIEEDB offset mismatch");
static_assert(offsetof(MMINFNAMIFB, OJNFEKBGMOG) == 0x69, "MMINFNAMIFB.OJNFEKBGMOG offset mismatch");
static_assert(offsetof(MMINFNAMIFB, IKMGJIHBAAI) == 0x6C, "MMINFNAMIFB.IKMGJIHBAAI offset mismatch");
UNITYSDK_DIAG_POP
