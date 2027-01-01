#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGCJIEGAOLH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KHDJLEELKHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC385710)
#define KHDJLEELKHD_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xC3854E0)
#define KHDJLEELKHD_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xC3854F0)
#define KHDJLEELKHD_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xC385500)
#define KHDJLEELKHD_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xC385510)
#define KHDJLEELKHD_SET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xC385520)
#define KHDJLEELKHD_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xC385530)
#define KHDJLEELKHD_SET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xC385540)
#define KHDJLEELKHD_GET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xC385550)
#define KHDJLEELKHD_SET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xC385560)
#define KHDJLEELKHD_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xC385570)
#define KHDJLEELKHD_SET_SPADD_OFFSET UNITYSDK_OFFSET(0xC385580)
#define KHDJLEELKHD_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xC385590)
#define KHDJLEELKHD_SET_SPBASE_OFFSET UNITYSDK_OFFSET(0xC3855A0)
#define KHDJLEELKHD_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xC3855B0)
#define KHDJLEELKHD_SET_SPNEED_OFFSET UNITYSDK_OFFSET(0xC3855C0)
#define KHDJLEELKHD_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xC3855D0)
#define KHDJLEELKHD_SET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xC3855E0)
#define KHDJLEELKHD_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xC3855F0)
#define KHDJLEELKHD_SET_BPNEED_OFFSET UNITYSDK_OFFSET(0xC385600)
#define KHDJLEELKHD_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xC385610)
#define KHDJLEELKHD_SET_BPADD_OFFSET UNITYSDK_OFFSET(0xC385620)
#define KHDJLEELKHD_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xC385630)
#define KHDJLEELKHD_SET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xC385640)
#define KHDJLEELKHD_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xC385650)
#define KHDJLEELKHD_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xC385660)
#define KHDJLEELKHD_GET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xC385670)
#define KHDJLEELKHD_SET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xC385680)
#define KHDJLEELKHD_GET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xC385690)
#define KHDJLEELKHD_SET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xC3856A0)
#define KHDJLEELKHD_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xC3856B0)
#define KHDJLEELKHD_SET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xC3856C0)
#define KHDJLEELKHD_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xC3856D0)
#define KHDJLEELKHD_SET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xC3856E0)
#define KHDJLEELKHD_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xC3856F0)
#define KHDJLEELKHD_SET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xC385700)

namespace offsets {
struct KHDJLEELKHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54149u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShowStanceList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SimpleParamList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillTriggerKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExtraEffectIDList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkillComboValueDelta_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StanceDamageType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_SPMultipleRatio_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SPAdd_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AttackType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SPNeed_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SPBase_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_DelayRatio_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_BPNeed_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_SkillEffect_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_BPAdd_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC385710u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xC3854E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xC3854F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xC385500u;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xC385510u;
    static constexpr ::std::uintptr_t kRva_set_SkillTriggerKey = 0xC385520u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xC385530u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectIDList = 0xC385540u;
    static constexpr ::std::uintptr_t kRva_get_ShowStanceList = 0xC385550u;
    static constexpr ::std::uintptr_t kRva_set_ShowStanceList = 0xC385560u;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xC385570u;
    static constexpr ::std::uintptr_t kRva_set_SPAdd = 0xC385580u;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xC385590u;
    static constexpr ::std::uintptr_t kRva_set_SPBase = 0xC3855A0u;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xC3855B0u;
    static constexpr ::std::uintptr_t kRva_set_SPNeed = 0xC3855C0u;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xC3855D0u;
    static constexpr ::std::uintptr_t kRva_set_SPMultipleRatio = 0xC3855E0u;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xC3855F0u;
    static constexpr ::std::uintptr_t kRva_set_BPNeed = 0xC385600u;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xC385610u;
    static constexpr ::std::uintptr_t kRva_set_BPAdd = 0xC385620u;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xC385630u;
    static constexpr ::std::uintptr_t kRva_set_DelayRatio = 0xC385640u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xC385650u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xC385660u;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamList = 0xC385670u;
    static constexpr ::std::uintptr_t kRva_set_SimpleParamList = 0xC385680u;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageType = 0xC385690u;
    static constexpr ::std::uintptr_t kRva_set_StanceDamageType = 0xC3856A0u;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xC3856B0u;
    static constexpr ::std::uintptr_t kRva_set_AttackType = 0xC3856C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xC3856D0u;
    static constexpr ::std::uintptr_t kRva_set_SkillEffect = 0xC3856E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xC3856F0u;
    static constexpr ::std::uintptr_t kRva_set_SkillComboValueDelta = 0xC385700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHDJLEELKHD_TypeDefinitionIndex = 54149u;
#pragma pack(push, 1)
class KHDJLEELKHD : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ShowStanceList_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SimpleParamList_k_u_BackingField; // 0x20
    ::System::String* m_SkillTriggerKey_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_ExtraEffectIDList_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_SkillComboValueDelta_k_u_BackingField; // 0x38
    ::RPG::GameCore::AttackDamageType m_StanceDamageType_k_u_BackingField; // 0x40
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x44
    ::RPG::GameCore::FixPoint m_SPMultipleRatio_k_u_BackingField; // 0x48
    ::RPG::GameCore::FixPoint m_SPAdd_k_u_BackingField; // 0x50
    ::IGCJIEGAOLH m_Identifier_k_u_BackingField; // 0x58
    ::RPG::GameCore::AttackType m_AttackType_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::GameCore::FixPoint m_SPNeed_k_u_BackingField; // 0x68
    ::RPG::GameCore::FixPoint m_SPBase_k_u_BackingField; // 0x70
    ::RPG::GameCore::FixPoint m_DelayRatio_k_u_BackingField; // 0x78
    ::RPG::GameCore::FixPoint m_BPNeed_k_u_BackingField; // 0x80
    ::RPG::GameCore::SkillEffect m_SkillEffect_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::GameCore::FixPoint m_BPAdd_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IGCJIEGAOLH, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC385710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IGCJIEGAOLH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGCJIEGAOLH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::IGCJIEGAOLH (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xC3854E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::IGCJIEGAOLH get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCJIEGAOLH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xC3854F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xC385500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xC385510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTriggerKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xC385520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTriggerKey"; using Fn = Fn_set_SkillTriggerKey; };
    ::System::Void set_SkillTriggerKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SKILLTRIGGERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SKILLTRIGGERKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xC385530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xC385540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectIDList"; using Fn = Fn_set_ExtraEffectIDList; };
    ::System::Void set_ExtraEffectIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_EXTRAEFFECTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowStanceList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xC385550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowStanceList"; using Fn = Fn_get_ShowStanceList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ShowStanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SHOWSTANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SHOWSTANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowStanceList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xC385560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowStanceList"; using Fn = Fn_set_ShowStanceList; };
    ::System::Void set_ShowStanceList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SHOWSTANCELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SHOWSTANCELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xC385570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPAdd { static constexpr ::std::uintptr_t rva = 0xC385580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPAdd"; using Fn = Fn_set_SPAdd; };
    ::System::Void set_SPAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SPADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SPADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xC385590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPBase = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPBase { static constexpr ::std::uintptr_t rva = 0xC3855A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPBase"; using Fn = Fn_set_SPBase; };
    ::System::Void set_SPBase(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SPBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SPBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xC3855B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPNeed = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPNeed { static constexpr ::std::uintptr_t rva = 0xC3855C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPNeed"; using Fn = Fn_set_SPNeed; };
    ::System::Void set_SPNeed(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SPNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SPNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xC3855D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPMultipleRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xC3855E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPMultipleRatio"; using Fn = Fn_set_SPMultipleRatio; };
    ::System::Void set_SPMultipleRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SPMULTIPLERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SPMULTIPLERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xC3855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BPNeed = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BPNeed { static constexpr ::std::uintptr_t rva = 0xC385600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BPNeed"; using Fn = Fn_set_BPNeed; };
    ::System::Void set_BPNeed(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_BPNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_BPNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xC385610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BPAdd = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BPAdd { static constexpr ::std::uintptr_t rva = 0xC385620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BPAdd"; using Fn = Fn_set_BPAdd; };
    ::System::Void set_BPAdd(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_BPADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_BPADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xC385630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DelayRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DelayRatio { static constexpr ::std::uintptr_t rva = 0xC385640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DelayRatio"; using Fn = Fn_set_DelayRatio; };
    ::System::Void set_DelayRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_DELAYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_DELAYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xC385650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xC385660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xC385670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleParamList"; using Fn = Fn_get_SimpleParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SIMPLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SIMPLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xC385680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleParamList"; using Fn = Fn_set_SimpleParamList; };
    ::System::Void set_SimpleParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SIMPLEPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SIMPLEPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StanceDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xC385690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StanceDamageType"; using Fn = Fn_get_StanceDamageType; };
    ::RPG::GameCore::AttackDamageType get_StanceDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_STANCEDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_STANCEDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StanceDamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xC3856A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StanceDamageType"; using Fn = Fn_set_StanceDamageType; };
    ::System::Void set_StanceDamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_STANCEDAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_STANCEDAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xC3856B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackType = ::System::Void (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_set_AttackType { static constexpr ::std::uintptr_t rva = 0xC3856C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackType"; using Fn = Fn_set_AttackType; };
    ::System::Void set_AttackType(::RPG::GameCore::AttackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_ATTACKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_ATTACKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xC3856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillEffect = ::System::Void (*)(void*, ::RPG::GameCore::SkillEffect, const ::MethodInfo*);
    struct Hook_set_SkillEffect { static constexpr ::std::uintptr_t rva = 0xC3856E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillEffect"; using Fn = Fn_set_SkillEffect; };
    ::System::Void set_SkillEffect(::RPG::GameCore::SkillEffect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SKILLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillEffect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SKILLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xC3856F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillComboValueDelta = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xC385700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillComboValueDelta"; using Fn = Fn_set_SkillComboValueDelta; };
    ::System::Void set_SkillComboValueDelta(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDJLEELKHD_SET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDJLEELKHD_SET_SKILLCOMBOVALUEDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHDJLEELKHD) == 0x98, "KHDJLEELKHD size mismatch");
static_assert(offsetof(KHDJLEELKHD, m_ParamList_k_u_BackingField) == 0x10, "KHDJLEELKHD.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_ShowStanceList_k_u_BackingField) == 0x18, "KHDJLEELKHD.m_ShowStanceList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SimpleParamList_k_u_BackingField) == 0x20, "KHDJLEELKHD.m_SimpleParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SkillTriggerKey_k_u_BackingField) == 0x28, "KHDJLEELKHD.m_SkillTriggerKey_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_ExtraEffectIDList_k_u_BackingField) == 0x30, "KHDJLEELKHD.m_ExtraEffectIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SkillComboValueDelta_k_u_BackingField) == 0x38, "KHDJLEELKHD.m_SkillComboValueDelta_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_StanceDamageType_k_u_BackingField) == 0x40, "KHDJLEELKHD.m_StanceDamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_MaxLevel_k_u_BackingField) == 0x44, "KHDJLEELKHD.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SPMultipleRatio_k_u_BackingField) == 0x48, "KHDJLEELKHD.m_SPMultipleRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SPAdd_k_u_BackingField) == 0x50, "KHDJLEELKHD.m_SPAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_Identifier_k_u_BackingField) == 0x58, "KHDJLEELKHD.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_AttackType_k_u_BackingField) == 0x60, "KHDJLEELKHD.m_AttackType_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SPNeed_k_u_BackingField) == 0x68, "KHDJLEELKHD.m_SPNeed_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SPBase_k_u_BackingField) == 0x70, "KHDJLEELKHD.m_SPBase_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_DelayRatio_k_u_BackingField) == 0x78, "KHDJLEELKHD.m_DelayRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_BPNeed_k_u_BackingField) == 0x80, "KHDJLEELKHD.m_BPNeed_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_SkillEffect_k_u_BackingField) == 0x88, "KHDJLEELKHD.m_SkillEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDJLEELKHD, m_BPAdd_k_u_BackingField) == 0x90, "KHDJLEELKHD.m_BPAdd_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
