#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NIFDKOKEMGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC77220)
#define NIFDKOKEMGA_GET_CURRENTBATTLESETTLED_OFFSET UNITYSDK_OFFSET(0xCC77250)
#define NIFDKOKEMGA_SET_CURRENTBATTLESETTLED_OFFSET UNITYSDK_OFFSET(0xCC77260)
#define NIFDKOKEMGA_GET_ACTIVERESULTCANRESTART_OFFSET UNITYSDK_OFFSET(0xCC77270)
#define NIFDKOKEMGA_SET_ACTIVERESULTCANRESTART_OFFSET UNITYSDK_OFFSET(0xCC77280)
#define NIFDKOKEMGA_PLMAAEEHDOB_OFFSET UNITYSDK_OFFSET(0xCC77290)
#define NIFDKOKEMGA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCC772D0)
#define NIFDKOKEMGA_JBNCBBINLHC_OFFSET UNITYSDK_OFFSET(0xCC773B0)
#define NIFDKOKEMGA_OGCOBLCIAIP_OFFSET UNITYSDK_OFFSET(0xCC77350)
#define NIFDKOKEMGA_OJCMIIEENDO_OFFSET UNITYSDK_OFFSET(0xCC77440)
#define NIFDKOKEMGA_JCCGINDKDLL_OFFSET UNITYSDK_OFFSET(0xCC77490)
#define NIFDKOKEMGA_ANJONIGHDGA_OFFSET UNITYSDK_OFFSET(0xCC77500)
#define NIFDKOKEMGA_GGCPPGAFKGN_OFFSET UNITYSDK_OFFSET(0xCC77640)
#define NIFDKOKEMGA_AIENPDGPABI_OFFSET UNITYSDK_OFFSET(0xCC776B0)
#define NIFDKOKEMGA_FGKNFIDPNPC_OFFSET UNITYSDK_OFFSET(0xCC778B0)
#define NIFDKOKEMGA_DMECHHNGELC_OFFSET UNITYSDK_OFFSET(0xCC77B50)
#define NIFDKOKEMGA_BMOIAAEPGPD_OFFSET UNITYSDK_OFFSET(0xCC77C40)
#define NIFDKOKEMGA_KDFBMEFIMKG_OFFSET UNITYSDK_OFFSET(0xCC77D80)

namespace offsets {
struct NIFDKOKEMGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86074u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_HBOBFKPGMLJ = 0x18u;
    static constexpr ::std::size_t kField_PGCHKKIAHKC = 0x20u;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x28u;
    static constexpr ::std::size_t kField_IFAEJIEDGBL = 0x30u;
    static constexpr ::std::size_t kField_OFNLFAPBNKP = 0x38u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x40u;
    static constexpr ::std::size_t kField_DHCAOHPLMGK = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentBattleSettled_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ActiveResultCanRestart_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_EIDNEAIPIDC = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC77220u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattleSettled = 0xCC77250u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBattleSettled = 0xCC77260u;
    static constexpr ::std::uintptr_t kRva_get_ActiveResultCanRestart = 0xCC77270u;
    static constexpr ::std::uintptr_t kRva_set_ActiveResultCanRestart = 0xCC77280u;
    static constexpr ::std::uintptr_t kRva_PLMAAEEHDOB = 0xCC77290u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCC772D0u;
    static constexpr ::std::uintptr_t kRva_JBNCBBINLHC = 0xCC773B0u;
    static constexpr ::std::uintptr_t kRva_OGCOBLCIAIP = 0xCC77350u;
    static constexpr ::std::uintptr_t kRva_OJCMIIEENDO = 0xCC77440u;
    static constexpr ::std::uintptr_t kRva_JCCGINDKDLL = 0xCC77490u;
    static constexpr ::std::uintptr_t kRva_ANJONIGHDGA = 0xCC77500u;
    static constexpr ::std::uintptr_t kRva_GGCPPGAFKGN = 0xCC77640u;
    static constexpr ::std::uintptr_t kRva_AIENPDGPABI = 0xCC776B0u;
    static constexpr ::std::uintptr_t kRva_FGKNFIDPNPC = 0xCC778B0u;
    static constexpr ::std::uintptr_t kRva_DMECHHNGELC = 0xCC77B50u;
    static constexpr ::std::uintptr_t kRva_BMOIAAEPGPD = 0xCC77C40u;
    static constexpr ::std::uintptr_t kRva_KDFBMEFIMKG = 0xCC77D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIFDKOKEMGA_TypeDefinitionIndex = 86074u;
#pragma pack(push, 1)
class NIFDKOKEMGA : public ::Il2CppObject {
public:
    using m_ExitResultAsync_d_u_21 = ::NIFDKOKEMGA__m_ExitResultAsync_d_u_21;
    using m_PrepareRestartAsync_d_u_20 = ::NIFDKOKEMGA__m_PrepareRestartAsync_d_u_20;
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
    ::DPAKHNECBIC* HBOBFKPGMLJ; // 0x18
    ::LEAPHHFDEID* PGCHKKIAHKC; // 0x20
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x28
    ::GEEBFCGGMFD* IFAEJIEDGBL; // 0x30
    ::OHFJDECADLN* OFNLFAPBNKP; // 0x38
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x40
    ::JDNPGMPPNLM* DHCAOHPLMGK; // 0x48
    ::System::Boolean m_CurrentBattleSettled_k_u_BackingField; // 0x50
    ::System::Boolean m_ActiveResultCanRestart_k_u_BackingField; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::std::uint8_t EIDNEAIPIDC[0x10]; // 0x54 (opaque: System.Nullable<LDOFMKMAKBE>)
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCKNKBNHJCA*, ::OHFJDECADLN*, ::ABOFEACHGAL*, ::GEEBFCGGMFD*, ::DPAKHNECBIC*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC77220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCKNKBNHJCA* a1, ::OHFJDECADLN* a2, ::ABOFEACHGAL* a3, ::GEEBFCGGMFD* a4, ::DPAKHNECBIC* a5, ::BGIOALBOEEE* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCKNKBNHJCA*, ::OHFJDECADLN*, ::ABOFEACHGAL*, ::GEEBFCGGMFD*, ::DPAKHNECBIC*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_CurrentBattleSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBattleSettled { static constexpr ::std::uintptr_t rva = 0xCC77250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattleSettled"; using Fn = Fn_get_CurrentBattleSettled; };
    ::System::Boolean get_CurrentBattleSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_GET_CURRENTBATTLESETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_GET_CURRENTBATTLESETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBattleSettled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CurrentBattleSettled { static constexpr ::std::uintptr_t rva = 0xCC77260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBattleSettled"; using Fn = Fn_set_CurrentBattleSettled; };
    ::System::Void set_CurrentBattleSettled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_SET_CURRENTBATTLESETTLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_SET_CURRENTBATTLESETTLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveResultCanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveResultCanRestart { static constexpr ::std::uintptr_t rva = 0xCC77270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveResultCanRestart"; using Fn = Fn_get_ActiveResultCanRestart; };
    ::System::Boolean get_ActiveResultCanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_GET_ACTIVERESULTCANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_GET_ACTIVERESULTCANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveResultCanRestart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ActiveResultCanRestart { static constexpr ::std::uintptr_t rva = 0xCC77280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveResultCanRestart"; using Fn = Fn_set_ActiveResultCanRestart; };
    ::System::Void set_ActiveResultCanRestart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_SET_ACTIVERESULTCANRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_SET_ACTIVERESULTCANRESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLMAAEEHDOB = ::JDNPGMPPNLM* (*)(void*, const ::MethodInfo*);
    struct Hook_PLMAAEEHDOB { static constexpr ::std::uintptr_t rva = 0xCC77290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMAAEEHDOB"; using Fn = Fn_PLMAAEEHDOB; };
    ::JDNPGMPPNLM* PLMAAEEHDOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_PLMAAEEHDOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDNPGMPPNLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_PLMAAEEHDOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCC772D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBNCBBINLHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBNCBBINLHC { static constexpr ::std::uintptr_t rva = 0xCC773B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNCBBINLHC"; using Fn = Fn_JBNCBBINLHC; };
    ::System::Void JBNCBBINLHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_JBNCBBINLHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_JBNCBBINLHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGCOBLCIAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGCOBLCIAIP { static constexpr ::std::uintptr_t rva = 0xCC77350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCOBLCIAIP"; using Fn = Fn_OGCOBLCIAIP; };
    ::System::Void OGCOBLCIAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_OGCOBLCIAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_OGCOBLCIAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJCMIIEENDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJCMIIEENDO { static constexpr ::std::uintptr_t rva = 0xCC77440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJCMIIEENDO"; using Fn = Fn_OJCMIIEENDO; };
    ::System::Void OJCMIIEENDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_OJCMIIEENDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_OJCMIIEENDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCCGINDKDLL = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::LEAPHHFDEID**, const ::MethodInfo*);
    struct Hook_JCCGINDKDLL { static constexpr ::std::uintptr_t rva = 0xCC77490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCGINDKDLL"; using Fn = Fn_JCCGINDKDLL; };
    ::System::Boolean JCCGINDKDLL(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::LEAPHHFDEID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_JCCGINDKDLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::LEAPHHFDEID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_JCCGINDKDLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANJONIGHDGA = ::JDNPGMPPNLM* (*)(void*, ::KLGHLPLDDCD*, const ::MethodInfo*);
    struct Hook_ANJONIGHDGA { static constexpr ::std::uintptr_t rva = 0xCC77500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJONIGHDGA"; using Fn = Fn_ANJONIGHDGA; };
    ::JDNPGMPPNLM* ANJONIGHDGA(::KLGHLPLDDCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_ANJONIGHDGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDNPGMPPNLM* (*)(void*, ::KLGHLPLDDCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_ANJONIGHDGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGCPPGAFKGN = ::System::Void (*)(void*, ::JDNPGMPPNLM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GGCPPGAFKGN { static constexpr ::std::uintptr_t rva = 0xCC77640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCPPGAFKGN"; using Fn = Fn_GGCPPGAFKGN; };
    ::System::Void GGCPPGAFKGN(::JDNPGMPPNLM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_GGCPPGAFKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDNPGMPPNLM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_GGCPPGAFKGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIENPDGPABI = ::System::Void (*)(void*, ::KLGHLPLDDCD*, const ::MethodInfo*);
    struct Hook_AIENPDGPABI { static constexpr ::std::uintptr_t rva = 0xCC776B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIENPDGPABI"; using Fn = Fn_AIENPDGPABI; };
    ::System::Void AIENPDGPABI(::KLGHLPLDDCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_AIENPDGPABI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGHLPLDDCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_AIENPDGPABI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGKNFIDPNPC = ::System::Boolean (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGKNFIDPNPC { static constexpr ::std::uintptr_t rva = 0xCC778B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKNFIDPNPC"; using Fn = Fn_FGKNFIDPNPC; };
    ::System::Boolean FGKNFIDPNPC(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_FGKNFIDPNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_FGKNFIDPNPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMECHHNGELC = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMECHHNGELC { static constexpr ::std::uintptr_t rva = 0xCC77B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMECHHNGELC"; using Fn = Fn_DMECHHNGELC; };
    ::Il2CppObject* DMECHHNGELC(::System::Threading::CancellationToken a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_DMECHHNGELC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_DMECHHNGELC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMOIAAEPGPD = ::Il2CppObject* (*)(void*, ::System::Action*, ::System::Action*, ::System::Threading::CancellationToken, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMOIAAEPGPD { static constexpr ::std::uintptr_t rva = 0xCC77C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOIAAEPGPD"; using Fn = Fn_BMOIAAEPGPD; };
    ::Il2CppObject* BMOIAAEPGPD(::System::Action* a1, ::System::Action* a2, ::System::Threading::CancellationToken a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_BMOIAAEPGPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Action*, ::System::Action*, ::System::Threading::CancellationToken, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_BMOIAAEPGPD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KDFBMEFIMKG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDFBMEFIMKG { static constexpr ::std::uintptr_t rva = 0xCC77D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDFBMEFIMKG"; using Fn = Fn_KDFBMEFIMKG; };
    ::System::Boolean KDFBMEFIMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_KDFBMEFIMKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_KDFBMEFIMKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIFDKOKEMGA) == 0x68, "NIFDKOKEMGA size mismatch");
static_assert(offsetof(NIFDKOKEMGA, MPFFGNPIDOA) == 0x10, "NIFDKOKEMGA.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, HBOBFKPGMLJ) == 0x18, "NIFDKOKEMGA.HBOBFKPGMLJ offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, PGCHKKIAHKC) == 0x20, "NIFDKOKEMGA.PGCHKKIAHKC offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, AMLLKHJKPOD) == 0x28, "NIFDKOKEMGA.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, IFAEJIEDGBL) == 0x30, "NIFDKOKEMGA.IFAEJIEDGBL offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, OFNLFAPBNKP) == 0x38, "NIFDKOKEMGA.OFNLFAPBNKP offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, FPNMIGDJBIE) == 0x40, "NIFDKOKEMGA.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, DHCAOHPLMGK) == 0x48, "NIFDKOKEMGA.DHCAOHPLMGK offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, m_CurrentBattleSettled_k_u_BackingField) == 0x50, "NIFDKOKEMGA.m_CurrentBattleSettled_k_u_BackingField offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, m_ActiveResultCanRestart_k_u_BackingField) == 0x51, "NIFDKOKEMGA.m_ActiveResultCanRestart_k_u_BackingField offset mismatch");
static_assert(offsetof(NIFDKOKEMGA, EIDNEAIPIDC) == 0x54, "NIFDKOKEMGA.EIDNEAIPIDC offset mismatch");
UNITYSDK_DIAG_POP
