#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PRIORITYCONFIGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA31C30)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA31A70)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0x1FA31C40)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_OENOKIALHKB_OFFSET UNITYSDK_OFFSET(0x1FA31D50)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_ILDPOCHFAMO_OFFSET UNITYSDK_OFFSET(0x1FA31DE0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIERUIDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA31EF0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GGMJDNIJPFO_OFFSET UNITYSDK_OFFSET(0x1FA32010)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_EOMLIAELGEE_OFFSET UNITYSDK_OFFSET(0x1FA32120)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_MMIJIFLBMMD_OFFSET UNITYSDK_OFFSET(0x1FA32270)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_INSERTABILITYDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA32380)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_IKOBLAEJOAA_OFFSET UNITYSDK_OFFSET(0x1FA324A0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_KONMJAIMPHB_OFFSET UNITYSDK_OFFSET(0x1FA325B0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIERBEHAVIORVISUALDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA32700)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_DGDNJNAGDHC_OFFSET UNITYSDK_OFFSET(0x1FA32820)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_NFHJMIKOMHP_OFFSET UNITYSDK_OFFSET(0x1FA32930)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIEROVERRIDEONHITEFFECTDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA32AC0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_PJGPJKEPIBG_OFFSET UNITYSDK_OFFSET(0x1FA32BE0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_SPECIALBPPRIORITYDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA32CF0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_IBKEAJMNGPD_OFFSET UNITYSDK_OFFSET(0x1FA32D00)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_LIMBOWAITHEALPRIORITYDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA32E90)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_FLMEABGGAPH_OFFSET UNITYSDK_OFFSET(0x1FA32EA0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_AIULTRASKILLPRIORITYDEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA33030)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_LFDBLCAJOGK_OFFSET UNITYSDK_OFFSET(0x1FA33040)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_CCMECMOPGNK_OFFSET UNITYSDK_OFFSET(0x1FA331A0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_GET_SWITCHBATTLEAREADEFAULTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1FA33300)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_DKOHOMJAIKC_OFFSET UNITYSDK_OFFSET(0x1FA33310)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_OMJBKAEJAON_OFFSET UNITYSDK_OFFSET(0x1FA334A0)
#define RPG_GAMECORE_PRIORITYCONFIGLIST_JEBBHFAILHL_OFFSET UNITYSDK_OFFSET(0x1FA33550)

namespace RPG::GameCore {
namespace offsets {
struct PriorityConfigList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17910u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigList = 0x10u;
    static constexpr ::std::size_t kField_TurnBasedModifierEventConfigList = 0x18u;
    static constexpr ::std::size_t kField_RtModifierEventConfigList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA31C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA31A70u;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0x1FA31C40u;
    static constexpr ::std::uintptr_t kRva_OENOKIALHKB = 0x1FA31D50u;
    static constexpr ::std::uintptr_t kRva_ILDPOCHFAMO = 0x1FA31DE0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierUIDefaultPriority = 0x1FA31EF0u;
    static constexpr ::std::uintptr_t kRva_GGMJDNIJPFO = 0x1FA32010u;
    static constexpr ::std::uintptr_t kRva_EOMLIAELGEE = 0x1FA32120u;
    static constexpr ::std::uintptr_t kRva_MMIJIFLBMMD = 0x1FA32270u;
    static constexpr ::std::uintptr_t kRva_get_InsertAbilityDefaultPriority = 0x1FA32380u;
    static constexpr ::std::uintptr_t kRva_IKOBLAEJOAA = 0x1FA324A0u;
    static constexpr ::std::uintptr_t kRva_KONMJAIMPHB = 0x1FA325B0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierBehaviorVisualDefaultPriority = 0x1FA32700u;
    static constexpr ::std::uintptr_t kRva_DGDNJNAGDHC = 0x1FA32820u;
    static constexpr ::std::uintptr_t kRva_NFHJMIKOMHP = 0x1FA32930u;
    static constexpr ::std::uintptr_t kRva_get_ModifierOverrideOnHitEffectDefaultPriority = 0x1FA32AC0u;
    static constexpr ::std::uintptr_t kRva_PJGPJKEPIBG = 0x1FA32BE0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialBpPriorityDefaultPriority = 0x1FA32CF0u;
    static constexpr ::std::uintptr_t kRva_IBKEAJMNGPD = 0x1FA32D00u;
    static constexpr ::std::uintptr_t kRva_get_LimboWaitHealPriorityDefaultPriority = 0x1FA32E90u;
    static constexpr ::std::uintptr_t kRva_FLMEABGGAPH = 0x1FA32EA0u;
    static constexpr ::std::uintptr_t kRva_get_AIUltraSkillPriorityDefaultPriority = 0x1FA33030u;
    static constexpr ::std::uintptr_t kRva_LFDBLCAJOGK = 0x1FA33040u;
    static constexpr ::std::uintptr_t kRva_CCMECMOPGNK = 0x1FA331A0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchBattleAreaDefaultPriority = 0x1FA33300u;
    static constexpr ::std::uintptr_t kRva_DKOHOMJAIKC = 0x1FA33310u;
    static constexpr ::std::uintptr_t kRva_OMJBKAEJAON = 0x1FA334A0u;
    static constexpr ::std::uintptr_t kRva_JEBBHFAILHL = 0x1FA33550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PriorityConfigList_TypeDefinitionIndex = 17910u;
#pragma pack(push, 1)
class PriorityConfigList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::PriorityConfig*>* ConfigList; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::TurnBasedModifierEvent, ::RPG::GameCore::PriorityConfig*>* TurnBasedModifierEventConfigList; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::RtModifierEvent, ::RPG::GameCore::PriorityConfig*>* RtModifierEventConfigList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA31C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PriorityConfigList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA31A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PriorityConfigList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PriorityConfigList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0x1FA31C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::Int32 HNPOGLCAHPK(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OENOKIALHKB = ::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OENOKIALHKB { static constexpr ::std::uintptr_t rva = 0x1FA31D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENOKIALHKB"; using Fn = Fn_OENOKIALHKB; };
    ::Il2CppDictionary<::System::String*, ::System::Int32>* OENOKIALHKB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_OENOKIALHKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_OENOKIALHKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDPOCHFAMO = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ILDPOCHFAMO { static constexpr ::std::uintptr_t rva = 0x1FA31DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDPOCHFAMO"; using Fn = Fn_ILDPOCHFAMO; };
    ::System::Int32 ILDPOCHFAMO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_ILDPOCHFAMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_ILDPOCHFAMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierUIDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierUIDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA31EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierUIDefaultPriority"; using Fn = Fn_get_ModifierUIDefaultPriority; };
    ::System::Int32 get_ModifierUIDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIERUIDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIERUIDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGMJDNIJPFO = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GGMJDNIJPFO { static constexpr ::std::uintptr_t rva = 0x1FA32010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMJDNIJPFO"; using Fn = Fn_GGMJDNIJPFO; };
    ::System::Int32 GGMJDNIJPFO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GGMJDNIJPFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GGMJDNIJPFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOMLIAELGEE = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EOMLIAELGEE { static constexpr ::std::uintptr_t rva = 0x1FA32120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMLIAELGEE"; using Fn = Fn_EOMLIAELGEE; };
    ::System::Int32 EOMLIAELGEE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_EOMLIAELGEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_EOMLIAELGEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMIJIFLBMMD = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MMIJIFLBMMD { static constexpr ::std::uintptr_t rva = 0x1FA32270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIJIFLBMMD"; using Fn = Fn_MMIJIFLBMMD; };
    ::System::Int32 MMIJIFLBMMD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_MMIJIFLBMMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_MMIJIFLBMMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InsertAbilityDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InsertAbilityDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA32380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InsertAbilityDefaultPriority"; using Fn = Fn_get_InsertAbilityDefaultPriority; };
    ::System::Int32 get_InsertAbilityDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_INSERTABILITYDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_INSERTABILITYDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOBLAEJOAA = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKOBLAEJOAA { static constexpr ::std::uintptr_t rva = 0x1FA324A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOBLAEJOAA"; using Fn = Fn_IKOBLAEJOAA; };
    ::System::Int32 IKOBLAEJOAA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_IKOBLAEJOAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_IKOBLAEJOAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KONMJAIMPHB = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KONMJAIMPHB { static constexpr ::std::uintptr_t rva = 0x1FA325B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONMJAIMPHB"; using Fn = Fn_KONMJAIMPHB; };
    ::System::Int32 KONMJAIMPHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_KONMJAIMPHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_KONMJAIMPHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierBehaviorVisualDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierBehaviorVisualDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA32700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierBehaviorVisualDefaultPriority"; using Fn = Fn_get_ModifierBehaviorVisualDefaultPriority; };
    ::System::Int32 get_ModifierBehaviorVisualDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIERBEHAVIORVISUALDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIERBEHAVIORVISUALDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGDNJNAGDHC = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DGDNJNAGDHC { static constexpr ::std::uintptr_t rva = 0x1FA32820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDNJNAGDHC"; using Fn = Fn_DGDNJNAGDHC; };
    ::System::Int32 DGDNJNAGDHC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_DGDNJNAGDHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_DGDNJNAGDHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFHJMIKOMHP = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NFHJMIKOMHP { static constexpr ::std::uintptr_t rva = 0x1FA32930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHJMIKOMHP"; using Fn = Fn_NFHJMIKOMHP; };
    ::System::Int32 NFHJMIKOMHP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_NFHJMIKOMHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_NFHJMIKOMHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierOverrideOnHitEffectDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierOverrideOnHitEffectDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA32AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierOverrideOnHitEffectDefaultPriority"; using Fn = Fn_get_ModifierOverrideOnHitEffectDefaultPriority; };
    ::System::Int32 get_ModifierOverrideOnHitEffectDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIEROVERRIDEONHITEFFECTDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_MODIFIEROVERRIDEONHITEFFECTDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJGPJKEPIBG = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PJGPJKEPIBG { static constexpr ::std::uintptr_t rva = 0x1FA32BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGPJKEPIBG"; using Fn = Fn_PJGPJKEPIBG; };
    ::System::Int32 PJGPJKEPIBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_PJGPJKEPIBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_PJGPJKEPIBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialBpPriorityDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialBpPriorityDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA32CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialBpPriorityDefaultPriority"; using Fn = Fn_get_SpecialBpPriorityDefaultPriority; };
    ::System::Int32 get_SpecialBpPriorityDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_SPECIALBPPRIORITYDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_SPECIALBPPRIORITYDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBKEAJMNGPD = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBKEAJMNGPD { static constexpr ::std::uintptr_t rva = 0x1FA32D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKEAJMNGPD"; using Fn = Fn_IBKEAJMNGPD; };
    ::System::Int32 IBKEAJMNGPD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_IBKEAJMNGPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_IBKEAJMNGPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LimboWaitHealPriorityDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimboWaitHealPriorityDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA32E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimboWaitHealPriorityDefaultPriority"; using Fn = Fn_get_LimboWaitHealPriorityDefaultPriority; };
    ::System::Int32 get_LimboWaitHealPriorityDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_LIMBOWAITHEALPRIORITYDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_LIMBOWAITHEALPRIORITYDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLMEABGGAPH = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FLMEABGGAPH { static constexpr ::std::uintptr_t rva = 0x1FA32EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMEABGGAPH"; using Fn = Fn_FLMEABGGAPH; };
    ::System::Int32 FLMEABGGAPH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_FLMEABGGAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_FLMEABGGAPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIUltraSkillPriorityDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIUltraSkillPriorityDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA33030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIUltraSkillPriorityDefaultPriority"; using Fn = Fn_get_AIUltraSkillPriorityDefaultPriority; };
    ::System::Int32 get_AIUltraSkillPriorityDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_AIULTRASKILLPRIORITYDEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_AIULTRASKILLPRIORITYDEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFDBLCAJOGK = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFDBLCAJOGK { static constexpr ::std::uintptr_t rva = 0x1FA33040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFDBLCAJOGK"; using Fn = Fn_LFDBLCAJOGK; };
    ::System::Int32 LFDBLCAJOGK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_LFDBLCAJOGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_LFDBLCAJOGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCMECMOPGNK = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CCMECMOPGNK { static constexpr ::std::uintptr_t rva = 0x1FA331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMECMOPGNK"; using Fn = Fn_CCMECMOPGNK; };
    ::System::Int32 CCMECMOPGNK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_CCMECMOPGNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_CCMECMOPGNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwitchBattleAreaDefaultPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchBattleAreaDefaultPriority { static constexpr ::std::uintptr_t rva = 0x1FA33300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchBattleAreaDefaultPriority"; using Fn = Fn_get_SwitchBattleAreaDefaultPriority; };
    ::System::Int32 get_SwitchBattleAreaDefaultPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_GET_SWITCHBATTLEAREADEFAULTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_GET_SWITCHBATTLEAREADEFAULTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKOHOMJAIKC = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKOHOMJAIKC { static constexpr ::std::uintptr_t rva = 0x1FA33310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKOHOMJAIKC"; using Fn = Fn_DKOHOMJAIKC; };
    ::System::Int32 DKOHOMJAIKC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_DKOHOMJAIKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_DKOHOMJAIKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMJBKAEJAON = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, ::System::String*, const ::MethodInfo*);
    struct Hook_OMJBKAEJAON { static constexpr ::std::uintptr_t rva = 0x1FA334A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJBKAEJAON"; using Fn = Fn_OMJBKAEJAON; };
    ::System::Int32 OMJBKAEJAON(::RPG::GameCore::TurnBasedModifierEvent a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_OMJBKAEJAON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_OMJBKAEJAON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEBBHFAILHL = ::System::Int32 (*)(void*, ::RPG::GameCore::RtModifierEvent, ::System::String*, const ::MethodInfo*);
    struct Hook_JEBBHFAILHL { static constexpr ::std::uintptr_t rva = 0x1FA33550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBBHFAILHL"; using Fn = Fn_JEBBHFAILHL; };
    ::System::Int32 JEBBHFAILHL(::RPG::GameCore::RtModifierEvent a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PRIORITYCONFIGLIST_JEBBHFAILHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::RtModifierEvent, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PRIORITYCONFIGLIST_JEBBHFAILHL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PriorityConfigList) == 0x28, "PriorityConfigList size mismatch");
static_assert(offsetof(PriorityConfigList, ConfigList) == 0x10, "PriorityConfigList.ConfigList offset mismatch");
static_assert(offsetof(PriorityConfigList, TurnBasedModifierEventConfigList) == 0x18, "PriorityConfigList.TurnBasedModifierEventConfigList offset mismatch");
static_assert(offsetof(PriorityConfigList, RtModifierEventConfigList) == 0x20, "PriorityConfigList.RtModifierEventConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
