#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ok/OKGHALPIAFP__DashPhaseState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OKGHALPIAFP_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC71B0)
#define OKGHALPIAFP_GBOECLMFGGE_OFFSET UNITYSDK_OFFSET(0xCFC7050)
#define OKGHALPIAFP_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCFC72B0)
#define OKGHALPIAFP_PAELAGGABMK_OFFSET UNITYSDK_OFFSET(0xCFC7720)
#define OKGHALPIAFP_HDCOGICCDIH_OFFSET UNITYSDK_OFFSET(0xCFC7A60)
#define OKGHALPIAFP_FEMMCNPGPIJ_OFFSET UNITYSDK_OFFSET(0xCFC7C70)
#define OKGHALPIAFP_MHLCGIGHLEJ_OFFSET UNITYSDK_OFFSET(0xCFC7DD0)
#define OKGHALPIAFP_HEKMHLJIFLN_OFFSET UNITYSDK_OFFSET(0xCFC7E50)
#define OKGHALPIAFP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCFC90C0)
#define OKGHALPIAFP_LAAACAAHAHJ_OFFSET UNITYSDK_OFFSET(0xCFC8510)
#define OKGHALPIAFP_ELFJLMIDIII_OFFSET UNITYSDK_OFFSET(0xCFC8570)
#define OKGHALPIAFP_CCJDPPDGBBJ_OFFSET UNITYSDK_OFFSET(0xCFC86E0)
#define OKGHALPIAFP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCFC91A0)
#define OKGHALPIAFP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCFC91E0)

namespace offsets {
struct OKGHALPIAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82221u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOFNPOAFPKG = 0x28u;
    static constexpr ::std::size_t kField_KIACOFKBJBD = 0x30u;
    static constexpr ::std::size_t kField_FILOLJDELOP = 0x38u;
    static constexpr ::std::size_t kField_GLFMBGFHLHG = 0x40u;
    static constexpr ::std::size_t kField_APOEOJPCBCP = 0x48u;
    static constexpr ::std::size_t kField_OOLLCHINCIN = 0x50u;
    static constexpr ::std::size_t kField_HFBGOKCBDAN = 0x54u;
    static constexpr ::std::size_t kField_BIJFGBKCFLH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFC71B0u;
    static constexpr ::std::uintptr_t kRva_GBOECLMFGGE = 0xCFC7050u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCFC72B0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_PAELAGGABMK = 0xCFC7720u;
    static constexpr ::std::uintptr_t kRva_HDCOGICCDIH = 0xCFC7A60u;
    static constexpr ::std::uintptr_t kRva_FEMMCNPGPIJ = 0xCFC7C70u;
    static constexpr ::std::uintptr_t kRva_MHLCGIGHLEJ = 0xCFC7DD0u;
    static constexpr ::std::uintptr_t kRva_HEKMHLJIFLN = 0xCFC7E50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCFC90C0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_LAAACAAHAHJ = 0xCFC8510u;
    static constexpr ::std::uintptr_t kRva_ELFJLMIDIII = 0xCFC8570u;
    static constexpr ::std::uintptr_t kRva_CCJDPPDGBBJ = 0xCFC86E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCFC91A0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCFC91E0u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKGHALPIAFP_TypeDefinitionIndex = 82221u;
#pragma pack(push, 1)
class OKGHALPIAFP : public ::JNALBIEDNLH {
public:
    using DashPhaseState = ::OKGHALPIAFP__DashPhaseState;
    ::RPG::GameCore::ChenLingBattleAbility_Dash* LOFNPOAFPKG; // 0x28
    ::Il2CppList<::BPKPCOFKFLC*>* KIACOFKBJBD; // 0x30
    ::BPKPCOFKFLC* FILOLJDELOP; // 0x38
    ::Il2CppObject* GLFMBGFHLHG; // 0x40
    ::Il2CppObject* APOEOJPCBCP; // 0x48
    ::System::Single OOLLCHINCIN; // 0x50
    ::OKGHALPIAFP__DashPhaseState HFBGOKCBDAN; // 0x54
    ::UnityEngine::Vector3 BIJFGBKCFLH; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFC71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBOECLMFGGE = ::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_GBOECLMFGGE { static constexpr ::std::uintptr_t rva = 0xCFC7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOECLMFGGE"; using Fn = Fn_GBOECLMFGGE; };
    ::ALMFLCJCHKP* GBOECLMFGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_GBOECLMFGGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_GBOECLMFGGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCFC72B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAELAGGABMK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAELAGGABMK { static constexpr ::std::uintptr_t rva = 0xCFC7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAELAGGABMK"; using Fn = Fn_PAELAGGABMK; };
    ::System::Void PAELAGGABMK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_PAELAGGABMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_PAELAGGABMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDCOGICCDIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDCOGICCDIH { static constexpr ::std::uintptr_t rva = 0xCFC7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCOGICCDIH"; using Fn = Fn_HDCOGICCDIH; };
    ::System::Boolean HDCOGICCDIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_HDCOGICCDIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_HDCOGICCDIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEMMCNPGPIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEMMCNPGPIJ { static constexpr ::std::uintptr_t rva = 0xCFC7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMMCNPGPIJ"; using Fn = Fn_FEMMCNPGPIJ; };
    ::System::Void FEMMCNPGPIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_FEMMCNPGPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_FEMMCNPGPIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLCGIGHLEJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MHLCGIGHLEJ { static constexpr ::std::uintptr_t rva = 0xCFC7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLCGIGHLEJ"; using Fn = Fn_MHLCGIGHLEJ; };
    ::System::Void MHLCGIGHLEJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_MHLCGIGHLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_MHLCGIGHLEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEKMHLJIFLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEKMHLJIFLN { static constexpr ::std::uintptr_t rva = 0xCFC7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEKMHLJIFLN"; using Fn = Fn_HEKMHLJIFLN; };
    ::System::Void HEKMHLJIFLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_HEKMHLJIFLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_HEKMHLJIFLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCFC90C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LAAACAAHAHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LAAACAAHAHJ { static constexpr ::std::uintptr_t rva = 0xCFC8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAAACAAHAHJ"; using Fn = Fn_LAAACAAHAHJ; };
    ::System::Boolean LAAACAAHAHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_LAAACAAHAHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_LAAACAAHAHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELFJLMIDIII = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ELFJLMIDIII { static constexpr ::std::uintptr_t rva = 0xCFC8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELFJLMIDIII"; using Fn = Fn_ELFJLMIDIII; };
    ::System::Void ELFJLMIDIII(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_ELFJLMIDIII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_ELFJLMIDIII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCJDPPDGBBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCJDPPDGBBJ { static constexpr ::std::uintptr_t rva = 0xCFC86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJDPPDGBBJ"; using Fn = Fn_CCJDPPDGBBJ; };
    ::System::Void CCJDPPDGBBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_CCJDPPDGBBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_CCJDPPDGBBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCFC91A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCFC91E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGHALPIAFP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGHALPIAFP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKGHALPIAFP) == 0x68, "OKGHALPIAFP size mismatch");
static_assert(offsetof(OKGHALPIAFP, LOFNPOAFPKG) == 0x28, "OKGHALPIAFP.LOFNPOAFPKG offset mismatch");
static_assert(offsetof(OKGHALPIAFP, KIACOFKBJBD) == 0x30, "OKGHALPIAFP.KIACOFKBJBD offset mismatch");
static_assert(offsetof(OKGHALPIAFP, FILOLJDELOP) == 0x38, "OKGHALPIAFP.FILOLJDELOP offset mismatch");
static_assert(offsetof(OKGHALPIAFP, GLFMBGFHLHG) == 0x40, "OKGHALPIAFP.GLFMBGFHLHG offset mismatch");
static_assert(offsetof(OKGHALPIAFP, APOEOJPCBCP) == 0x48, "OKGHALPIAFP.APOEOJPCBCP offset mismatch");
static_assert(offsetof(OKGHALPIAFP, OOLLCHINCIN) == 0x50, "OKGHALPIAFP.OOLLCHINCIN offset mismatch");
static_assert(offsetof(OKGHALPIAFP, HFBGOKCBDAN) == 0x54, "OKGHALPIAFP.HFBGOKCBDAN offset mismatch");
static_assert(offsetof(OKGHALPIAFP, BIJFGBKCFLH) == 0x58, "OKGHALPIAFP.BIJFGBKCFLH offset mismatch");
UNITYSDK_DIAG_POP
