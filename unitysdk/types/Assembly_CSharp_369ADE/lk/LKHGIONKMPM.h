#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKHGIONKMPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC74F830)
#define LKHGIONKMPM_CLEAR_OFFSET UNITYSDK_OFFSET(0xC74CE50)
#define LKHGIONKMPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC74CF80)
#define LKHGIONKMPM_DCJMBDMJCPF_OFFSET UNITYSDK_OFFSET(0xC74CFD0)
#define LKHGIONKMPM_ALHMBNKFGFA_OFFSET UNITYSDK_OFFSET(0xC74D1C0)
#define LKHGIONKMPM_LOKBAJFLHDI_OFFSET UNITYSDK_OFFSET(0xC74D280)
#define LKHGIONKMPM_LLHCIDOCMLH_OFFSET UNITYSDK_OFFSET(0xC74D490)
#define LKHGIONKMPM_MNOJNPNILLP_OFFSET UNITYSDK_OFFSET(0xC74D550)
#define LKHGIONKMPM_MHDHFCDIPMC_OFFSET UNITYSDK_OFFSET(0xC74DA90)
#define LKHGIONKMPM_MNOJNPNILLP_OFFSET_2 UNITYSDK_OFFSET(0xC74E260)
#define LKHGIONKMPM_MHDHFCDIPMC_OFFSET_2 UNITYSDK_OFFSET(0xC74E540)
#define LKHGIONKMPM_HFNEFMCKDIK_OFFSET UNITYSDK_OFFSET(0xC74E680)
#define LKHGIONKMPM_AIINMBHFGLH_OFFSET UNITYSDK_OFFSET(0xC74D090)
#define LKHGIONKMPM_LGMBLLKPOBN_OFFSET UNITYSDK_OFFSET(0xC74D340)
#define LKHGIONKMPM_GKEJPMKJGAM_OFFSET UNITYSDK_OFFSET(0xC74D930)
#define LKHGIONKMPM_AJHGANDDMMP_OFFSET UNITYSDK_OFFSET(0xC74F710)
#define LKHGIONKMPM_CBLLPOENDBM_OFFSET UNITYSDK_OFFSET(0xC74DC10)
#define LKHGIONKMPM_BHIPNIJFKEN_OFFSET UNITYSDK_OFFSET(0xC74D6C0)
#define LKHGIONKMPM_BHIPNIJFKEN_OFFSET_2 UNITYSDK_OFFSET(0xC74E3A0)

namespace offsets {
struct LKHGIONKMPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBHKFBHONGN = 0x10u;
    static constexpr ::std::size_t kField_ABBHEIAHCKI = 0x18u;
    static constexpr ::std::size_t kField_EHNDJEFPGDB = 0x20u;
    static constexpr ::std::size_t kField_FKGABOBPOGB = 0x28u;
    static constexpr ::std::size_t kField_HGPANPDJBGF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC74F830u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC74CE50u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC74CF80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DCJMBDMJCPF = 0xC74CFD0u;
    static constexpr ::std::uintptr_t kRva_ALHMBNKFGFA = 0xC74D1C0u;
    static constexpr ::std::uintptr_t kRva_LOKBAJFLHDI = 0xC74D280u;
    static constexpr ::std::uintptr_t kRva_LLHCIDOCMLH = 0xC74D490u;
    static constexpr ::std::uintptr_t kRva_MNOJNPNILLP = 0xC74D550u;
    static constexpr ::std::uintptr_t kRva_MHDHFCDIPMC = 0xC74DA90u;
    static constexpr ::std::uintptr_t kRva_MNOJNPNILLP_2 = 0xC74E260u;
    static constexpr ::std::uintptr_t kRva_MHDHFCDIPMC_2 = 0xC74E540u;
    static constexpr ::std::uintptr_t kRva_HFNEFMCKDIK = 0xC74E680u;
    static constexpr ::std::uintptr_t kRva_AIINMBHFGLH = 0xC74D090u;
    static constexpr ::std::uintptr_t kRva_LGMBLLKPOBN = 0xC74D340u;
    static constexpr ::std::uintptr_t kRva_GKEJPMKJGAM = 0xC74D930u;
    static constexpr ::std::uintptr_t kRva_AJHGANDDMMP = 0xC74F710u;
    static constexpr ::std::uintptr_t kRva_CBLLPOENDBM = 0xC74DC10u;
    static constexpr ::std::uintptr_t kRva_BHIPNIJFKEN = 0xC74D6C0u;
    static constexpr ::std::uintptr_t kRva_BHIPNIJFKEN_2 = 0xC74E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKHGIONKMPM_TypeDefinitionIndex = 70666u;
#pragma pack(push, 1)
class LKHGIONKMPM : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* CBHKFBHONGN; // 0x10
    ::Il2CppList<::RPG::Client::RogueTournBuildRefTeamData*>* ABBHEIAHCKI; // 0x18
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* EHNDJEFPGDB; // 0x20
    ::Il2CppList<::RPG::Client::RogueTournHexData*>* FKGABOBPOGB; // 0x28
    ::Il2CppList<::RPG::Client::RogueTournHexData*>* HGPANPDJBGF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC74F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC74CE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC74CF80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DCJMBDMJCPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCJMBDMJCPF { static constexpr ::std::uintptr_t rva = 0xC74CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJMBDMJCPF"; using Fn = Fn_DCJMBDMJCPF; };
    ::System::Void DCJMBDMJCPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_DCJMBDMJCPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_DCJMBDMJCPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALHMBNKFGFA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALHMBNKFGFA { static constexpr ::std::uintptr_t rva = 0xC74D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHMBNKFGFA"; using Fn = Fn_ALHMBNKFGFA; };
    ::System::Void ALHMBNKFGFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_ALHMBNKFGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_ALHMBNKFGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOKBAJFLHDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LOKBAJFLHDI { static constexpr ::std::uintptr_t rva = 0xC74D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKBAJFLHDI"; using Fn = Fn_LOKBAJFLHDI; };
    ::System::Void LOKBAJFLHDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_LOKBAJFLHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_LOKBAJFLHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLHCIDOCMLH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLHCIDOCMLH { static constexpr ::std::uintptr_t rva = 0xC74D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHCIDOCMLH"; using Fn = Fn_LLHCIDOCMLH; };
    ::System::Void LLHCIDOCMLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_LLHCIDOCMLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_LLHCIDOCMLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNOJNPNILLP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNOJNPNILLP { static constexpr ::std::uintptr_t rva = 0xC74D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOJNPNILLP"; using Fn = Fn_MNOJNPNILLP; };
    ::System::Void MNOJNPNILLP(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_MNOJNPNILLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_MNOJNPNILLP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MHDHFCDIPMC = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHDHFCDIPMC { static constexpr ::std::uintptr_t rva = 0xC74DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDHFCDIPMC"; using Fn = Fn_MHDHFCDIPMC; };
    ::System::Void MHDHFCDIPMC(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_MHDHFCDIPMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_MHDHFCDIPMC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MNOJNPNILLP_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNOJNPNILLP_2 { static constexpr ::std::uintptr_t rva = 0xC74E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOJNPNILLP"; using Fn = Fn_MNOJNPNILLP_2; };
    ::System::Void MNOJNPNILLP_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_MNOJNPNILLP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_MNOJNPNILLP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MHDHFCDIPMC_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHDHFCDIPMC_2 { static constexpr ::std::uintptr_t rva = 0xC74E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDHFCDIPMC"; using Fn = Fn_MHDHFCDIPMC_2; };
    ::System::Void MHDHFCDIPMC_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_MHDHFCDIPMC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_MHDHFCDIPMC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFNEFMCKDIK = ::PHODDAGHLFG* (*)(void*, const ::MethodInfo*);
    struct Hook_HFNEFMCKDIK { static constexpr ::std::uintptr_t rva = 0xC74E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNEFMCKDIK"; using Fn = Fn_HFNEFMCKDIK; };
    ::PHODDAGHLFG* HFNEFMCKDIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_HFNEFMCKDIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHODDAGHLFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_HFNEFMCKDIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIINMBHFGLH = ::RPG::Client::RogueFormulaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIINMBHFGLH { static constexpr ::std::uintptr_t rva = 0xC74D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIINMBHFGLH"; using Fn = Fn_AIINMBHFGLH; };
    ::RPG::Client::RogueFormulaData* AIINMBHFGLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_AIINMBHFGLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_AIINMBHFGLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGMBLLKPOBN = ::RPG::Client::RogueTournHexData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LGMBLLKPOBN { static constexpr ::std::uintptr_t rva = 0xC74D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMBLLKPOBN"; using Fn = Fn_LGMBLLKPOBN; };
    ::RPG::Client::RogueTournHexData* LGMBLLKPOBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_LGMBLLKPOBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_LGMBLLKPOBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKEJPMKJGAM = ::RPG::Client::RogueTournBuildRefTeamAvatarMemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKEJPMKJGAM { static constexpr ::std::uintptr_t rva = 0xC74D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKEJPMKJGAM"; using Fn = Fn_GKEJPMKJGAM; };
    ::RPG::Client::RogueTournBuildRefTeamAvatarMemberData* GKEJPMKJGAM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_GKEJPMKJGAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefTeamAvatarMemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_GKEJPMKJGAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJHGANDDMMP = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJHGANDDMMP { static constexpr ::std::uintptr_t rva = 0xC74F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHGANDDMMP"; using Fn = Fn_AJHGANDDMMP; };
    ::RPG::AvatarSystem::IAvatar* AJHGANDDMMP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_AJHGANDDMMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_AJHGANDDMMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBLLPOENDBM = ::RPG::Client::RogueTournBuildRefTeamPathMemberData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBLLPOENDBM { static constexpr ::std::uintptr_t rva = 0xC74DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLLPOENDBM"; using Fn = Fn_CBLLPOENDBM; };
    ::RPG::Client::RogueTournBuildRefTeamPathMemberData* CBLLPOENDBM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_CBLLPOENDBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefTeamPathMemberData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_CBLLPOENDBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHIPNIJFKEN = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHIPNIJFKEN { static constexpr ::std::uintptr_t rva = 0xC74D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIPNIJFKEN"; using Fn = Fn_BHIPNIJFKEN; };
    ::System::Void BHIPNIJFKEN(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_BHIPNIJFKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_BHIPNIJFKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHIPNIJFKEN_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHIPNIJFKEN_2 { static constexpr ::std::uintptr_t rva = 0xC74E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIPNIJFKEN"; using Fn = Fn_BHIPNIJFKEN_2; };
    ::System::Void BHIPNIJFKEN_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHGIONKMPM_BHIPNIJFKEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHGIONKMPM_BHIPNIJFKEN_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKHGIONKMPM) == 0x38, "LKHGIONKMPM size mismatch");
static_assert(offsetof(LKHGIONKMPM, CBHKFBHONGN) == 0x10, "LKHGIONKMPM.CBHKFBHONGN offset mismatch");
static_assert(offsetof(LKHGIONKMPM, ABBHEIAHCKI) == 0x18, "LKHGIONKMPM.ABBHEIAHCKI offset mismatch");
static_assert(offsetof(LKHGIONKMPM, EHNDJEFPGDB) == 0x20, "LKHGIONKMPM.EHNDJEFPGDB offset mismatch");
static_assert(offsetof(LKHGIONKMPM, FKGABOBPOGB) == 0x28, "LKHGIONKMPM.FKGABOBPOGB offset mismatch");
static_assert(offsetof(LKHGIONKMPM, HGPANPDJBGF) == 0x30, "LKHGIONKMPM.HGPANPDJBGF offset mismatch");
UNITYSDK_DIAG_POP
