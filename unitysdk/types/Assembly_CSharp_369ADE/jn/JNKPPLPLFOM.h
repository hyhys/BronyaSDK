#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNKPPLPLFOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A5C80)
#define JNKPPLPLFOM_CPECLJKOIPG_OFFSET UNITYSDK_OFFSET(0xC1A5680)
#define JNKPPLPLFOM_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0xC1A56D0)
#define JNKPPLPLFOM_KMECJBGPFAM_OFFSET UNITYSDK_OFFSET(0xC1A5720)
#define JNKPPLPLFOM_LBMGICALIOL_OFFSET UNITYSDK_OFFSET(0xC1A57A0)
#define JNKPPLPLFOM_IOIMEFFNGDH_OFFSET UNITYSDK_OFFSET(0xC1A57E0)
#define JNKPPLPLFOM_LGDKDHPDAEB_OFFSET UNITYSDK_OFFSET(0xC1A58D0)
#define JNKPPLPLFOM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1A5990)
#define JNKPPLPLFOM_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC1A5B20)
#define JNKPPLPLFOM_IDGNPDMICLA_OFFSET UNITYSDK_OFFSET(0xC1A5B60)
#define JNKPPLPLFOM_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC1A5BA0)
#define JNKPPLPLFOM_AKOIHNHCOIA_OFFSET UNITYSDK_OFFSET(0xC1A5C00)
#define JNKPPLPLFOM_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xC1A5C10)
#define JNKPPLPLFOM_HBELKKBABCE_OFFSET UNITYSDK_OFFSET(0xC1A5C20)
#define JNKPPLPLFOM_DJMOOLAIGEO_OFFSET UNITYSDK_OFFSET(0xC1A5C40)
#define JNKPPLPLFOM_PLOGFHDCFJB_OFFSET UNITYSDK_OFFSET(0xC1A5C50)
#define JNKPPLPLFOM_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC1A5C70)

namespace offsets {
struct JNKPPLPLFOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71844u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_MCECCFFGDOO = 0x20u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x24u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x25u;
    static constexpr ::std::size_t kField_EJDEKKEOHBE = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A5C80u;
    static constexpr ::std::uintptr_t kRva_CPECLJKOIPG = 0xC1A5680u;
    static constexpr int kSlot_CPECLJKOIPG = 4;
    static constexpr ::std::uintptr_t kRva_LKFJFGPFEJJ = 0xC1A56D0u;
    static constexpr int kSlot_LKFJFGPFEJJ = 5;
    static constexpr ::std::uintptr_t kRva_KMECJBGPFAM = 0xC1A5720u;
    static constexpr ::std::uintptr_t kRva_LBMGICALIOL = 0xC1A57A0u;
    static constexpr int kSlot_LBMGICALIOL = 6;
    static constexpr ::std::uintptr_t kRva_IOIMEFFNGDH = 0xC1A57E0u;
    static constexpr ::std::uintptr_t kRva_LGDKDHPDAEB = 0xC1A58D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC1A5990u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC1A5B20u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_IDGNPDMICLA = 0xC1A5B60u;
    static constexpr int kSlot_IDGNPDMICLA = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC1A5BA0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_AKOIHNHCOIA = 0xC1A5C00u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xC1A5C10u;
    static constexpr ::std::uintptr_t kRva_HBELKKBABCE = 0xC1A5C20u;
    static constexpr ::std::uintptr_t kRva_DJMOOLAIGEO = 0xC1A5C40u;
    static constexpr ::std::uintptr_t kRva_PLOGFHDCFJB = 0xC1A5C50u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC1A5C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNKPPLPLFOM_TypeDefinitionIndex = 71844u;
#pragma pack(push, 1)
class JNKPPLPLFOM : public ::Il2CppObject {
public:
    ::RPG::Client::WolfBroGunPlayTarget* OJAHLJGABMJ; // 0x10
    ::RPG::Client::WolfBroGunPlayTargetActionConfig* IGHAHBNLIJA; // 0x18
    ::System::Single MCECCFFGDOO; // 0x20
    ::System::Boolean INJJGMIGFFD; // 0x24
    ::System::Boolean FMNEEONAMNO; // 0x25
    ::System::Boolean EJDEKKEOHBE; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPECLJKOIPG = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTargetActionConfig*, const ::MethodInfo*);
    struct Hook_CPECLJKOIPG { static constexpr ::std::uintptr_t rva = 0xC1A5680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CPECLJKOIPG"; using Fn = Fn_CPECLJKOIPG; };
    ::System::Void CPECLJKOIPG(::RPG::Client::WolfBroGunPlayTargetActionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_CPECLJKOIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTargetActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_CPECLJKOIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CPECLJKOIPG(::RPG::Client::WolfBroGunPlayTargetActionConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LKFJFGPFEJJ = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*);
    struct Hook_LKFJFGPFEJJ { static constexpr ::std::uintptr_t rva = 0xC1A56D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LKFJFGPFEJJ"; using Fn = Fn_LKFJFGPFEJJ; };
    ::System::Void LKFJFGPFEJJ(::RPG::Client::WolfBroGunPlayTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_LKFJFGPFEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_LKFJFGPFEJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKFJFGPFEJJ(::RPG::Client::WolfBroGunPlayTarget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KMECJBGPFAM = ::System::Boolean (*)(void*, ::RPG::Client::EWolfBroGunPlayTargetActionFlag, const ::MethodInfo*);
    struct Hook_KMECJBGPFAM { static constexpr ::std::uintptr_t rva = 0xC1A5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMECJBGPFAM"; using Fn = Fn_KMECJBGPFAM; };
    ::System::Boolean KMECJBGPFAM(::RPG::Client::EWolfBroGunPlayTargetActionFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_KMECJBGPFAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EWolfBroGunPlayTargetActionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_KMECJBGPFAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBMGICALIOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBMGICALIOL { static constexpr ::std::uintptr_t rva = 0xC1A57A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBMGICALIOL"; using Fn = Fn_LBMGICALIOL; };
    ::System::Void LBMGICALIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_LBMGICALIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_LBMGICALIOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LBMGICALIOL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOIMEFFNGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOIMEFFNGDH { static constexpr ::std::uintptr_t rva = 0xC1A57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIMEFFNGDH"; using Fn = Fn_IOIMEFFNGDH; };
    ::System::Void IOIMEFFNGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_IOIMEFFNGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_IOIMEFFNGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGDKDHPDAEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGDKDHPDAEB { static constexpr ::std::uintptr_t rva = 0xC1A58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDKDHPDAEB"; using Fn = Fn_LGDKDHPDAEB; };
    ::System::Void LGDKDHPDAEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_LGDKDHPDAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_LGDKDHPDAEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC1A5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC1A5B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IDGNPDMICLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDGNPDMICLA { static constexpr ::std::uintptr_t rva = 0xC1A5B60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IDGNPDMICLA"; using Fn = Fn_IDGNPDMICLA; };
    ::System::Void IDGNPDMICLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_IDGNPDMICLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_IDGNPDMICLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDGNPDMICLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC1A5BA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AKOIHNHCOIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKOIHNHCOIA { static constexpr ::std::uintptr_t rva = 0xC1A5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOIHNHCOIA"; using Fn = Fn_AKOIHNHCOIA; };
    ::System::Boolean AKOIHNHCOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_AKOIHNHCOIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_AKOIHNHCOIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xC1A5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBELKKBABCE = ::RPG::Client::EWolfBroGunPlayTargetActionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_HBELKKBABCE { static constexpr ::std::uintptr_t rva = 0xC1A5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBELKKBABCE"; using Fn = Fn_HBELKKBABCE; };
    ::RPG::Client::EWolfBroGunPlayTargetActionFlag HBELKKBABCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_HBELKKBABCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EWolfBroGunPlayTargetActionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_HBELKKBABCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJMOOLAIGEO = ::RPG::Client::WolfBroGunPlayTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMOOLAIGEO { static constexpr ::std::uintptr_t rva = 0xC1A5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMOOLAIGEO"; using Fn = Fn_DJMOOLAIGEO; };
    ::RPG::Client::WolfBroGunPlayTarget* DJMOOLAIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_DJMOOLAIGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_DJMOOLAIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLOGFHDCFJB = ::FICJADOJGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_PLOGFHDCFJB { static constexpr ::std::uintptr_t rva = 0xC1A5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOGFHDCFJB"; using Fn = Fn_PLOGFHDCFJB; };
    ::FICJADOJGMF* PLOGFHDCFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_PLOGFHDCFJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_PLOGFHDCFJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::WolfBroGunPlayTargetActionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC1A5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::WolfBroGunPlayTargetActionConfig* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKPPLPLFOM_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayTargetActionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKPPLPLFOM_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNKPPLPLFOM) == 0x28, "JNKPPLPLFOM size mismatch");
static_assert(offsetof(JNKPPLPLFOM, OJAHLJGABMJ) == 0x10, "JNKPPLPLFOM.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(JNKPPLPLFOM, IGHAHBNLIJA) == 0x18, "JNKPPLPLFOM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JNKPPLPLFOM, MCECCFFGDOO) == 0x20, "JNKPPLPLFOM.MCECCFFGDOO offset mismatch");
static_assert(offsetof(JNKPPLPLFOM, INJJGMIGFFD) == 0x24, "JNKPPLPLFOM.INJJGMIGFFD offset mismatch");
static_assert(offsetof(JNKPPLPLFOM, FMNEEONAMNO) == 0x25, "JNKPPLPLFOM.FMNEEONAMNO offset mismatch");
static_assert(offsetof(JNKPPLPLFOM, EJDEKKEOHBE) == 0x26, "JNKPPLPLFOM.EJDEKKEOHBE offset mismatch");
UNITYSDK_DIAG_POP
