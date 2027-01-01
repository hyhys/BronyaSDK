#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterVOType.h"

#define FPCIPPHCLGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1733CE50)
#define FPCIPPHCLGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1733AF40)
#define FPCIPPHCLGD_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x1733B180)
#define FPCIPPHCLGD_BMLIFKNODGE_OFFSET UNITYSDK_OFFSET(0x1733B4A0)
#define FPCIPPHCLGD_JCIICJFPDJC_OFFSET UNITYSDK_OFFSET(0x1733BCB0)
#define FPCIPPHCLGD_CEDIPLGINHJ_OFFSET UNITYSDK_OFFSET(0x1733BEF0)
#define FPCIPPHCLGD_KMKEGNFJIOI_OFFSET UNITYSDK_OFFSET(0x1733C4B0)
#define FPCIPPHCLGD_KKCPLHFPEFJ_OFFSET UNITYSDK_OFFSET(0x1733C540)
#define FPCIPPHCLGD_GJACGJJOIDB_OFFSET UNITYSDK_OFFSET(0x1733B740)
#define FPCIPPHCLGD_DJGGJPCFLBJ_OFFSET UNITYSDK_OFFSET(0x1733C7E0)
#define FPCIPPHCLGD_CFNLMEBDNGL_OFFSET UNITYSDK_OFFSET(0x1733BB30)
#define FPCIPPHCLGD_PEAIDDHAFPD_OFFSET UNITYSDK_OFFSET(0x1733C1F0)
#define FPCIPPHCLGD_OBFHKAMMBGH_OFFSET UNITYSDK_OFFSET(0x1733C430)
#define FPCIPPHCLGD_KBCOJMANGMF_OFFSET UNITYSDK_OFFSET(0x1733C930)
#define FPCIPPHCLGD_BHDNELECBOI_OFFSET UNITYSDK_OFFSET(0x1733C6C0)
#define FPCIPPHCLGD_OLEHFIFCLIN_OFFSET UNITYSDK_OFFSET(0x1733CA50)
#define FPCIPPHCLGD_OMADNCJHKOE_OFFSET UNITYSDK_OFFSET(0x1733CBF0)
#define FPCIPPHCLGD_IFLFPIALOHH_OFFSET UNITYSDK_OFFSET(0x1733CD80)
#define FPCIPPHCLGD_GET_SKILLREADYPLAYED_OFFSET UNITYSDK_OFFSET(0x1733CE10)
#define FPCIPPHCLGD_SET_SKILLREADYPLAYED_OFFSET UNITYSDK_OFFSET(0x1733CE20)
#define FPCIPPHCLGD_GET_HEALTHLOWPLAYED_OFFSET UNITYSDK_OFFSET(0x1733CE30)
#define FPCIPPHCLGD_SET_HEALTHLOWPLAYED_OFFSET UNITYSDK_OFFSET(0x1733CE40)

namespace offsets {
struct FPCIPPHCLGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59572u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAAGDACPBMA = 0x18u;
    static constexpr ::std::size_t kField_NOBJJHNNIJE = 0x20u;
    static constexpr ::std::size_t kField_MJBNOCHEHAB = 0x28u;
    static constexpr ::std::size_t kField_LPODEFCCFML = 0x30u;
    static constexpr ::std::size_t kField_IBPBIPPHKGI = 0x38u;
    static constexpr ::std::size_t kField_LCFFGNLFLKJ = 0x40u;
    static constexpr ::std::size_t kField_m_HealthLowPlayed_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_OHDLLIAELPD = 0x49u;
    static constexpr ::std::size_t kField_m_SkillReadyPlayed_k_u_BackingField = 0x4Au;
    static constexpr ::std::size_t kField_JHADDIAJCPJ = 0x4Cu;
    static constexpr ::std::size_t kField_CMKFGPGPOGH = 0x50u;
    static constexpr ::std::size_t kField_IMMJEEBEADG = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1733CE50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1733AF40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x1733B180u;
    static constexpr ::std::uintptr_t kRva_BMLIFKNODGE = 0x1733B4A0u;
    static constexpr ::std::uintptr_t kRva_JCIICJFPDJC = 0x1733BCB0u;
    static constexpr ::std::uintptr_t kRva_CEDIPLGINHJ = 0x1733BEF0u;
    static constexpr ::std::uintptr_t kRva_KMKEGNFJIOI = 0x1733C4B0u;
    static constexpr ::std::uintptr_t kRva_KKCPLHFPEFJ = 0x1733C540u;
    static constexpr ::std::uintptr_t kRva_GJACGJJOIDB = 0x1733B740u;
    static constexpr ::std::uintptr_t kRva_DJGGJPCFLBJ = 0x1733C7E0u;
    static constexpr ::std::uintptr_t kRva_CFNLMEBDNGL = 0x1733BB30u;
    static constexpr ::std::uintptr_t kRva_PEAIDDHAFPD = 0x1733C1F0u;
    static constexpr ::std::uintptr_t kRva_OBFHKAMMBGH = 0x1733C430u;
    static constexpr ::std::uintptr_t kRva_KBCOJMANGMF = 0x1733C930u;
    static constexpr ::std::uintptr_t kRva_BHDNELECBOI = 0x1733C6C0u;
    static constexpr ::std::uintptr_t kRva_OLEHFIFCLIN = 0x1733CA50u;
    static constexpr ::std::uintptr_t kRva_OMADNCJHKOE = 0x1733CBF0u;
    static constexpr ::std::uintptr_t kRva_IFLFPIALOHH = 0x1733CD80u;
    static constexpr ::std::uintptr_t kRva_get_SkillReadyPlayed = 0x1733CE10u;
    static constexpr ::std::uintptr_t kRva_set_SkillReadyPlayed = 0x1733CE20u;
    static constexpr ::std::uintptr_t kRva_get_HealthLowPlayed = 0x1733CE30u;
    static constexpr ::std::uintptr_t kRva_set_HealthLowPlayed = 0x1733CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPCIPPHCLGD_TypeDefinitionIndex = 59572u;
#pragma pack(push, 1)
class FPCIPPHCLGD : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GridFightRoleOverrideVOConfigRow* BAAGDACPBMA; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::CharacterVOType>* NOBJJHNNIJE; // 0x20
    ::Il2CppList<::RPG::GameCore::CharacterVOType>* MJBNOCHEHAB; // 0x28
    ::System::String* LPODEFCCFML; // 0x30
    ::RPG::Client::GameObjectAudio* IBPBIPPHKGI; // 0x38
    ::System::String* LCFFGNLFLKJ; // 0x40
    ::System::Boolean m_HealthLowPlayed_k_u_BackingField; // 0x48
    ::System::Boolean OHDLLIAELPD; // 0x49
    ::System::Boolean m_SkillReadyPlayed_k_u_BackingField; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::UInt32 JHADDIAJCPJ; // 0x4C
    ::System::UInt32 CMKFGPGPOGH; // 0x50
    ::RPG::GameCore::CharacterVOType IMMJEEBEADG; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1733CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1733AF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x1733B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMLIFKNODGE = ::System::Void (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*);
    struct Hook_BMLIFKNODGE { static constexpr ::std::uintptr_t rva = 0x1733B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLIFKNODGE"; using Fn = Fn_BMLIFKNODGE; };
    ::System::Void BMLIFKNODGE(::RPG::GameCore::CharacterVOType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_BMLIFKNODGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_BMLIFKNODGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCIICJFPDJC = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CharacterVOType>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCIICJFPDJC { static constexpr ::std::uintptr_t rva = 0x1733BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIICJFPDJC"; using Fn = Fn_JCIICJFPDJC; };
    ::System::Void JCIICJFPDJC(::Il2CppArray<::RPG::GameCore::CharacterVOType>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_JCIICJFPDJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CharacterVOType>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_JCIICJFPDJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEDIPLGINHJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CEDIPLGINHJ { static constexpr ::std::uintptr_t rva = 0x1733BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDIPLGINHJ"; using Fn = Fn_CEDIPLGINHJ; };
    ::System::Void CEDIPLGINHJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_CEDIPLGINHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_CEDIPLGINHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMKEGNFJIOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KMKEGNFJIOI { static constexpr ::std::uintptr_t rva = 0x1733C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKEGNFJIOI"; using Fn = Fn_KMKEGNFJIOI; };
    ::System::Void KMKEGNFJIOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_KMKEGNFJIOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_KMKEGNFJIOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKCPLHFPEFJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KKCPLHFPEFJ { static constexpr ::std::uintptr_t rva = 0x1733C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKCPLHFPEFJ"; using Fn = Fn_KKCPLHFPEFJ; };
    ::System::Void KKCPLHFPEFJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_KKCPLHFPEFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_KKCPLHFPEFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJACGJJOIDB = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*);
    struct Hook_GJACGJJOIDB { static constexpr ::std::uintptr_t rva = 0x1733B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJACGJJOIDB"; using Fn = Fn_GJACGJJOIDB; };
    ::System::Boolean GJACGJJOIDB(::RPG::GameCore::CharacterVOType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_GJACGJJOIDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_GJACGJJOIDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJGGJPCFLBJ = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*);
    struct Hook_DJGGJPCFLBJ { static constexpr ::std::uintptr_t rva = 0x1733C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGGJPCFLBJ"; using Fn = Fn_DJGGJPCFLBJ; };
    ::System::Boolean DJGGJPCFLBJ(::RPG::GameCore::CharacterVOType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_DJGGJPCFLBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_DJGGJPCFLBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFNLMEBDNGL = ::System::String* (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*);
    struct Hook_CFNLMEBDNGL { static constexpr ::std::uintptr_t rva = 0x1733BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNLMEBDNGL"; using Fn = Fn_CFNLMEBDNGL; };
    ::System::String* CFNLMEBDNGL(::RPG::GameCore::CharacterVOType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_CFNLMEBDNGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_CFNLMEBDNGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEAIDDHAFPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PEAIDDHAFPD { static constexpr ::std::uintptr_t rva = 0x1733C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAIDDHAFPD"; using Fn = Fn_PEAIDDHAFPD; };
    ::System::Boolean PEAIDDHAFPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_PEAIDDHAFPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_PEAIDDHAFPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFHKAMMBGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OBFHKAMMBGH { static constexpr ::std::uintptr_t rva = 0x1733C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFHKAMMBGH"; using Fn = Fn_OBFHKAMMBGH; };
    ::System::Boolean OBFHKAMMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_OBFHKAMMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_OBFHKAMMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCOJMANGMF = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarVORow*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*);
    struct Hook_KBCOJMANGMF { static constexpr ::std::uintptr_t rva = 0x1733C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCOJMANGMF"; using Fn = Fn_KBCOJMANGMF; };
    ::System::UInt32 KBCOJMANGMF(::RPG::GameCore::AvatarVORow* a1, ::RPG::GameCore::CharacterVOType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_KBCOJMANGMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarVORow*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_KBCOJMANGMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHDNELECBOI = ::System::UInt32 (*)(void*, ::RPG::GameCore::AutoFightVORow*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*);
    struct Hook_BHDNELECBOI { static constexpr ::std::uintptr_t rva = 0x1733C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDNELECBOI"; using Fn = Fn_BHDNELECBOI; };
    ::System::UInt32 BHDNELECBOI(::RPG::GameCore::AutoFightVORow* a1, ::RPG::GameCore::CharacterVOType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_BHDNELECBOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AutoFightVORow*, ::RPG::GameCore::CharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_BHDNELECBOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLEHFIFCLIN = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_OLEHFIFCLIN { static constexpr ::std::uintptr_t rva = 0x1733CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHFIFCLIN"; using Fn = Fn_OLEHFIFCLIN; };
    ::System::Void OLEHFIFCLIN(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_OLEHFIFCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_OLEHFIFCLIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMADNCJHKOE = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_OMADNCJHKOE { static constexpr ::std::uintptr_t rva = 0x1733CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMADNCJHKOE"; using Fn = Fn_OMADNCJHKOE; };
    ::System::Void OMADNCJHKOE(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_OMADNCJHKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_OMADNCJHKOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFLFPIALOHH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IFLFPIALOHH { static constexpr ::std::uintptr_t rva = 0x1733CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLFPIALOHH"; using Fn = Fn_IFLFPIALOHH; };
    ::System::Void IFLFPIALOHH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_IFLFPIALOHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_IFLFPIALOHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillReadyPlayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillReadyPlayed { static constexpr ::std::uintptr_t rva = 0x1733CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillReadyPlayed"; using Fn = Fn_get_SkillReadyPlayed; };
    ::System::Boolean get_SkillReadyPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_GET_SKILLREADYPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_GET_SKILLREADYPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillReadyPlayed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkillReadyPlayed { static constexpr ::std::uintptr_t rva = 0x1733CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillReadyPlayed"; using Fn = Fn_set_SkillReadyPlayed; };
    ::System::Void set_SkillReadyPlayed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_SET_SKILLREADYPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_SET_SKILLREADYPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HealthLowPlayed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealthLowPlayed { static constexpr ::std::uintptr_t rva = 0x1733CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealthLowPlayed"; using Fn = Fn_get_HealthLowPlayed; };
    ::System::Boolean get_HealthLowPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_GET_HEALTHLOWPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_GET_HEALTHLOWPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HealthLowPlayed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HealthLowPlayed { static constexpr ::std::uintptr_t rva = 0x1733CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HealthLowPlayed"; using Fn = Fn_set_HealthLowPlayed; };
    ::System::Void set_HealthLowPlayed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCIPPHCLGD_SET_HEALTHLOWPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCIPPHCLGD_SET_HEALTHLOWPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPCIPPHCLGD) == 0x58, "FPCIPPHCLGD size mismatch");
static_assert(offsetof(FPCIPPHCLGD, BAAGDACPBMA) == 0x18, "FPCIPPHCLGD.BAAGDACPBMA offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, NOBJJHNNIJE) == 0x20, "FPCIPPHCLGD.NOBJJHNNIJE offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, MJBNOCHEHAB) == 0x28, "FPCIPPHCLGD.MJBNOCHEHAB offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, LPODEFCCFML) == 0x30, "FPCIPPHCLGD.LPODEFCCFML offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, IBPBIPPHKGI) == 0x38, "FPCIPPHCLGD.IBPBIPPHKGI offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, LCFFGNLFLKJ) == 0x40, "FPCIPPHCLGD.LCFFGNLFLKJ offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, m_HealthLowPlayed_k_u_BackingField) == 0x48, "FPCIPPHCLGD.m_HealthLowPlayed_k_u_BackingField offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, OHDLLIAELPD) == 0x49, "FPCIPPHCLGD.OHDLLIAELPD offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, m_SkillReadyPlayed_k_u_BackingField) == 0x4A, "FPCIPPHCLGD.m_SkillReadyPlayed_k_u_BackingField offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, JHADDIAJCPJ) == 0x4C, "FPCIPPHCLGD.JHADDIAJCPJ offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, CMKFGPGPOGH) == 0x50, "FPCIPPHCLGD.CMKFGPGPOGH offset mismatch");
static_assert(offsetof(FPCIPPHCLGD, IMMJEEBEADG) == 0x54, "FPCIPPHCLGD.IMMJEEBEADG offset mismatch");
UNITYSDK_DIAG_POP
