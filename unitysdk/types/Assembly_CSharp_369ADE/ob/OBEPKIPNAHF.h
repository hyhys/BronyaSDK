#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleQTEStatus.h"

#define OBEPKIPNAHF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE53110)
#define OBEPKIPNAHF_GBIBBHLBAKI_OFFSET UNITYSDK_OFFSET(0xCE53120)
#define OBEPKIPNAHF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE531A0)
#define OBEPKIPNAHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE533F0)
#define OBEPKIPNAHF_ADJHLGOAIND_OFFSET UNITYSDK_OFFSET(0xCE53520)
#define OBEPKIPNAHF_GNBFAIBEGEI_OFFSET UNITYSDK_OFFSET(0xCE53360)
#define OBEPKIPNAHF_BPHKLCDPGMC_OFFSET UNITYSDK_OFFSET(0xCE535B0)
#define OBEPKIPNAHF_FJOIKLDIPNP_OFFSET UNITYSDK_OFFSET(0xCE53600)
#define OBEPKIPNAHF_LBEHPHODDBE_OFFSET UNITYSDK_OFFSET(0xCE537E0)
#define OBEPKIPNAHF_EEPJEMMMDNP_OFFSET UNITYSDK_OFFSET(0xCE538E0)
#define OBEPKIPNAHF_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xCE539E0)
#define OBEPKIPNAHF_MJKKFEOGNGJ_OFFSET UNITYSDK_OFFSET(0xCE53A20)
#define OBEPKIPNAHF_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xCE53A60)
#define OBEPKIPNAHF_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xCE53AC0)
#define OBEPKIPNAHF_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xCE53AD0)
#define OBEPKIPNAHF_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xCE53350)
#define OBEPKIPNAHF_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0xCE53AE0)

namespace offsets {
struct OBEPKIPNAHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58533u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OFPOEJFBKIM = 0x1Cu;
    static constexpr ::std::size_t kField_BLGIOFPJHGM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE53110u;
    static constexpr ::std::uintptr_t kRva_GBIBBHLBAKI = 0xCE53120u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE531A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE533F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ADJHLGOAIND = 0xCE53520u;
    static constexpr ::std::uintptr_t kRva_GNBFAIBEGEI = 0xCE53360u;
    static constexpr ::std::uintptr_t kRva_BPHKLCDPGMC = 0xCE535B0u;
    static constexpr ::std::uintptr_t kRva_FJOIKLDIPNP = 0xCE53600u;
    static constexpr ::std::uintptr_t kRva_LBEHPHODDBE = 0xCE537E0u;
    static constexpr ::std::uintptr_t kRva_EEPJEMMMDNP = 0xCE538E0u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xCE539E0u;
    static constexpr int kSlot_EDBPHODBFCP = 5;
    static constexpr ::std::uintptr_t kRva_MJKKFEOGNGJ = 0xCE53A20u;
    static constexpr int kSlot_MJKKFEOGNGJ = 6;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xCE53A60u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xCE53AC0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xCE53AD0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xCE53350u;
    static constexpr ::std::uintptr_t kRva_JCKDNNGALEO = 0xCE53AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBEPKIPNAHF_TypeDefinitionIndex = 58533u;
#pragma pack(push, 1)
class OBEPKIPNAHF : public ::Il2CppObject {
public:
    ::GIBILAKDENF* APPIHABBCGK; // 0x10
    ::RPG::GameCore::BattleQTEStatus m_Status_k_u_BackingField; // 0x18
    ::System::Single OFPOEJFBKIM; // 0x1C
    ::System::Boolean BLGIOFPJHGM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIBILAKDENF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE53110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIBILAKDENF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIBILAKDENF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBIBBHLBAKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBIBBHLBAKI { static constexpr ::std::uintptr_t rva = 0xCE53120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIBBHLBAKI"; using Fn = Fn_GBIBBHLBAKI; };
    ::System::Void GBIBBHLBAKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_GBIBBHLBAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_GBIBBHLBAKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE531A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE533F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ADJHLGOAIND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADJHLGOAIND { static constexpr ::std::uintptr_t rva = 0xCE53520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADJHLGOAIND"; using Fn = Fn_ADJHLGOAIND; };
    ::System::Void ADJHLGOAIND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_ADJHLGOAIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_ADJHLGOAIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNBFAIBEGEI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GNBFAIBEGEI { static constexpr ::std::uintptr_t rva = 0xCE53360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBFAIBEGEI"; using Fn = Fn_GNBFAIBEGEI; };
    ::System::Void GNBFAIBEGEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_GNBFAIBEGEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_GNBFAIBEGEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPHKLCDPGMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPHKLCDPGMC { static constexpr ::std::uintptr_t rva = 0xCE535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHKLCDPGMC"; using Fn = Fn_BPHKLCDPGMC; };
    ::System::Void BPHKLCDPGMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_BPHKLCDPGMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_BPHKLCDPGMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJOIKLDIPNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJOIKLDIPNP { static constexpr ::std::uintptr_t rva = 0xCE53600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOIKLDIPNP"; using Fn = Fn_FJOIKLDIPNP; };
    ::System::Void FJOIKLDIPNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_FJOIKLDIPNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_FJOIKLDIPNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBEHPHODDBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBEHPHODDBE { static constexpr ::std::uintptr_t rva = 0xCE537E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEHPHODDBE"; using Fn = Fn_LBEHPHODDBE; };
    ::System::Void LBEHPHODDBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_LBEHPHODDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_LBEHPHODDBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEPJEMMMDNP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEPJEMMMDNP { static constexpr ::std::uintptr_t rva = 0xCE538E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPJEMMMDNP"; using Fn = Fn_EEPJEMMMDNP; };
    ::System::Void EEPJEMMMDNP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_EEPJEMMMDNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_EEPJEMMMDNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xCE539E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDBPHODBFCP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MJKKFEOGNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJKKFEOGNGJ { static constexpr ::std::uintptr_t rva = 0xCE53A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MJKKFEOGNGJ"; using Fn = Fn_MJKKFEOGNGJ; };
    ::System::Void MJKKFEOGNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_MJKKFEOGNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_MJKKFEOGNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJKKFEOGNGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xCE53A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Status = ::RPG::GameCore::BattleQTEStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xCE53AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::GameCore::BattleQTEStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleQTEStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::GameCore::BattleQTEStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xCE53AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::GameCore::BattleQTEStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleQTEStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xCE53350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKDNNGALEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCKDNNGALEO { static constexpr ::std::uintptr_t rva = 0xCE53AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCKDNNGALEO"; using Fn = Fn_JCKDNNGALEO; };
    ::System::Boolean JCKDNNGALEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBEPKIPNAHF_JCKDNNGALEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBEPKIPNAHF_JCKDNNGALEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBEPKIPNAHF) == 0x28, "OBEPKIPNAHF size mismatch");
static_assert(offsetof(OBEPKIPNAHF, APPIHABBCGK) == 0x10, "OBEPKIPNAHF.APPIHABBCGK offset mismatch");
static_assert(offsetof(OBEPKIPNAHF, m_Status_k_u_BackingField) == 0x18, "OBEPKIPNAHF.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(OBEPKIPNAHF, OFPOEJFBKIM) == 0x1C, "OBEPKIPNAHF.OFPOEJFBKIM offset mismatch");
static_assert(offsetof(OBEPKIPNAHF, BLGIOFPJHGM) == 0x20, "OBEPKIPNAHF.BLGIOFPJHGM offset mismatch");
UNITYSDK_DIAG_POP
