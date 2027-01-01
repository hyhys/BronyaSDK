#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGIFDHGNHIP.h"

#define JFLOHNOGCHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0838B0)
#define JFLOHNOGCHP_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xC083C80)
#define JFLOHNOGCHP_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC083CA0)
#define JFLOHNOGCHP_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xC083E00)
#define JFLOHNOGCHP_DOAMGEFCFDF_OFFSET UNITYSDK_OFFSET(0xC083F60)
#define JFLOHNOGCHP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC083FC0)
#define JFLOHNOGCHP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC084000)
#define JFLOHNOGCHP_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC084360)
#define JFLOHNOGCHP_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC084630)
#define JFLOHNOGCHP_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC084640)
#define JFLOHNOGCHP_GET_ABILITYID_OFFSET UNITYSDK_OFFSET(0xC084650)
#define JFLOHNOGCHP_SET_ABILITYID_OFFSET UNITYSDK_OFFSET(0xC084660)

namespace offsets {
struct JFLOHNOGCHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82029u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAKNAPJGFD = 0x18u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EFMKPFCEKCL = 0x28u;
    static constexpr ::std::size_t kField_LEOIENNPNLP = 0x30u;
    static constexpr ::std::size_t kField_EENKEBPDHCN = 0x38u;
    static constexpr ::std::size_t kField_EELHJCEEBNC = 0x40u;
    static constexpr ::std::size_t kField_DAFAMCIPHDE = 0x48u;
    static constexpr ::std::size_t kField_MMOCIIJHFHL = 0x4Cu;
    static constexpr ::std::size_t kField_PJCPJFBOPEA = 0x50u;
    static constexpr ::std::size_t kField_OFDKFNDPEAL = 0x54u;
    static constexpr ::std::size_t kField_m_AbilityID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0838B0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xC083C80u;
    static constexpr int kSlot_LDKMIKEMHFO = 9;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC083CA0u;
    static constexpr int kSlot_GGNBOEIMEPM = 10;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xC083E00u;
    static constexpr int kSlot_GAFKECIDLJG = 11;
    static constexpr ::std::uintptr_t kRva_DOAMGEFCFDF = 0xC083F60u;
    static constexpr int kSlot_DOAMGEFCFDF = 12;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC083FC0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC084000u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC084360u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xC084630u;
    static constexpr int kSlot_get_Config = 7;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xC084640u;
    static constexpr ::std::uintptr_t kRva_get_AbilityID = 0xC084650u;
    static constexpr int kSlot_get_AbilityID = 8;
    static constexpr ::std::uintptr_t kRva_set_AbilityID = 0xC084660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFLOHNOGCHP_TypeDefinitionIndex = 82029u;
#pragma pack(push, 1)
class JFLOHNOGCHP : public ::AGIFDHGNHIP {
public:
    using u_u_c = ::JFLOHNOGCHP__u_u_c;
    ::KFELGAIGHAP* GEAKNAPJGFD; // 0x18
    ::RPG::GameCore::ChenLingFesLevelAbilityConfig* m_Config_k_u_BackingField; // 0x20
    ::KFELGAIGHAP* EFMKPFCEKCL; // 0x28
    ::KFELGAIGHAP* LEOIENNPNLP; // 0x30
    ::NGFHCJIAOLH* EENKEBPDHCN; // 0x38
    ::KFELGAIGHAP* EELHJCEEBNC; // 0x40
    ::System::Single DAFAMCIPHDE; // 0x48
    ::System::Single MMOCIIJHFHL; // 0x4C
    ::System::Single PJCPJFBOPEA; // 0x50
    ::System::Single OFDKFNDPEAL; // 0x54
    ::System::Int32 m_AbilityID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0838B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChenLingFesLevelAbilityConfig* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xC083C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDKMIKEMHFO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC083CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xC083E00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DOAMGEFCFDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOAMGEFCFDF { static constexpr ::std::uintptr_t rva = 0xC083F60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DOAMGEFCFDF"; using Fn = Fn_DOAMGEFCFDF; };
    ::System::Void DOAMGEFCFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_DOAMGEFCFDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_DOAMGEFCFDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DOAMGEFCFDF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC083FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC084000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC084360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Config = ::RPG::GameCore::ChenLingFesLevelAbilityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xC084630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ChenLingFesLevelAbilityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingFesLevelAbilityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChenLingFesLevelAbilityConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChenLingFesLevelAbilityConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xC084640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ChenLingFesLevelAbilityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityID { static constexpr ::std::uintptr_t rva = 0xC084650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AbilityID"; using Fn = Fn_get_AbilityID; };
    ::System::Int32 get_AbilityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_GET_ABILITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_GET_ABILITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AbilityID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_AbilityID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AbilityID { static constexpr ::std::uintptr_t rva = 0xC084660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityID"; using Fn = Fn_set_AbilityID; };
    ::System::Void set_AbilityID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLOHNOGCHP_SET_ABILITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLOHNOGCHP_SET_ABILITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFLOHNOGCHP) == 0x60, "JFLOHNOGCHP size mismatch");
static_assert(offsetof(JFLOHNOGCHP, GEAKNAPJGFD) == 0x18, "JFLOHNOGCHP.GEAKNAPJGFD offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, m_Config_k_u_BackingField) == 0x20, "JFLOHNOGCHP.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, EFMKPFCEKCL) == 0x28, "JFLOHNOGCHP.EFMKPFCEKCL offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, LEOIENNPNLP) == 0x30, "JFLOHNOGCHP.LEOIENNPNLP offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, EENKEBPDHCN) == 0x38, "JFLOHNOGCHP.EENKEBPDHCN offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, EELHJCEEBNC) == 0x40, "JFLOHNOGCHP.EELHJCEEBNC offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, DAFAMCIPHDE) == 0x48, "JFLOHNOGCHP.DAFAMCIPHDE offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, MMOCIIJHFHL) == 0x4C, "JFLOHNOGCHP.MMOCIIJHFHL offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, PJCPJFBOPEA) == 0x50, "JFLOHNOGCHP.PJCPJFBOPEA offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, OFDKFNDPEAL) == 0x54, "JFLOHNOGCHP.OFDKFNDPEAL offset mismatch");
static_assert(offsetof(JFLOHNOGCHP, m_AbilityID_k_u_BackingField) == 0x58, "JFLOHNOGCHP.m_AbilityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
