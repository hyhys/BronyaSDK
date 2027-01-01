#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillSPProgressType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define IEODIJJGAGM_CTOR_OFFSET UNITYSDK_OFFSET(0x17A007F0)
#define IEODIJJGAGM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17A005D0)
#define IEODIJJGAGM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17A005E0)
#define IEODIJJGAGM_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0x17A005F0)
#define IEODIJJGAGM_SET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0x17A00600)
#define IEODIJJGAGM_GET_ULTRAICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00610)
#define IEODIJJGAGM_SET_ULTRAICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00620)
#define IEODIJJGAGM_GET_ULTRAACTIVEICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00630)
#define IEODIJJGAGM_SET_ULTRAACTIVEICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00640)
#define IEODIJJGAGM_GET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0x17A00650)
#define IEODIJJGAGM_SET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0x17A00660)
#define IEODIJJGAGM_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0x17A00670)
#define IEODIJJGAGM_SET_MAXSP_OFFSET UNITYSDK_OFFSET(0x17A00680)
#define IEODIJJGAGM_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x17A00690)
#define IEODIJJGAGM_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x17A006A0)
#define IEODIJJGAGM_GET_DAMAGETYPECOLOR_OFFSET UNITYSDK_OFFSET(0x17A006B0)
#define IEODIJJGAGM_SET_DAMAGETYPECOLOR_OFFSET UNITYSDK_OFFSET(0x17A006C0)
#define IEODIJJGAGM_GET_DAMAGETYPEUNFULLCOLOR_OFFSET UNITYSDK_OFFSET(0x17A006D0)
#define IEODIJJGAGM_SET_DAMAGETYPEUNFULLCOLOR_OFFSET UNITYSDK_OFFSET(0x17A006E0)
#define IEODIJJGAGM_GET_DAMAGETYPEFRAMECOLOR_OFFSET UNITYSDK_OFFSET(0x17A006F0)
#define IEODIJJGAGM_SET_DAMAGETYPEFRAMECOLOR_OFFSET UNITYSDK_OFFSET(0x17A00700)
#define IEODIJJGAGM_GET_ULTRAPROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0x17A00710)
#define IEODIJJGAGM_SET_ULTRAPROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0x17A00720)
#define IEODIJJGAGM_GET_ULTRAICONEFFPREFABPATH_OFFSET UNITYSDK_OFFSET(0x17A00730)
#define IEODIJJGAGM_SET_ULTRAICONEFFPREFABPATH_OFFSET UNITYSDK_OFFSET(0x17A00740)
#define IEODIJJGAGM_GET_ULTRASKILL_OFFSET UNITYSDK_OFFSET(0x17A00750)
#define IEODIJJGAGM_GET_ISSHOWENERGY_OFFSET UNITYSDK_OFFSET(0x17A00760)
#define IEODIJJGAGM_SET_ISSHOWENERGY_OFFSET UNITYSDK_OFFSET(0x17A00770)
#define IEODIJJGAGM_GET_ENERGYICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00780)
#define IEODIJJGAGM_SET_ENERGYICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00790)
#define IEODIJJGAGM_GET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0x17A007A0)
#define IEODIJJGAGM_SET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0x17A007B0)
#define IEODIJJGAGM_GET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0x17A007C0)
#define IEODIJJGAGM_SET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0x17A007D0)
#define IEODIJJGAGM_GET_STATUSES_OFFSET UNITYSDK_OFFSET(0x17A007E0)

namespace offsets {
struct IEODIJJGAGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85934u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnergyIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UltraIconEffPrefabPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UIColorState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UltraIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UltraActiveIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UltraSkill_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Statuses_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsShowEnergy_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DamageTypeColor_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_MaxEnergy_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_DamageTypeFrameColor_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_UltraProgressType_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentSP_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_DamageTypeUnfullColor_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_CurrentEnergy_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_MaxSP_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A007F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x17A005D0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0x17A005E0u;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0x17A005F0u;
    static constexpr ::std::uintptr_t kRva_set_UIColorState = 0x17A00600u;
    static constexpr ::std::uintptr_t kRva_get_UltraIconPath = 0x17A00610u;
    static constexpr ::std::uintptr_t kRva_set_UltraIconPath = 0x17A00620u;
    static constexpr ::std::uintptr_t kRva_get_UltraActiveIconPath = 0x17A00630u;
    static constexpr ::std::uintptr_t kRva_set_UltraActiveIconPath = 0x17A00640u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSP = 0x17A00650u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSP = 0x17A00660u;
    static constexpr ::std::uintptr_t kRva_get_MaxSP = 0x17A00670u;
    static constexpr ::std::uintptr_t kRva_set_MaxSP = 0x17A00680u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x17A00690u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0x17A006A0u;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeColor = 0x17A006B0u;
    static constexpr ::std::uintptr_t kRva_set_DamageTypeColor = 0x17A006C0u;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeUnfullColor = 0x17A006D0u;
    static constexpr ::std::uintptr_t kRva_set_DamageTypeUnfullColor = 0x17A006E0u;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeFrameColor = 0x17A006F0u;
    static constexpr ::std::uintptr_t kRva_set_DamageTypeFrameColor = 0x17A00700u;
    static constexpr ::std::uintptr_t kRva_get_UltraProgressType = 0x17A00710u;
    static constexpr ::std::uintptr_t kRva_set_UltraProgressType = 0x17A00720u;
    static constexpr ::std::uintptr_t kRva_get_UltraIconEffPrefabPath = 0x17A00730u;
    static constexpr ::std::uintptr_t kRva_set_UltraIconEffPrefabPath = 0x17A00740u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkill = 0x17A00750u;
    static constexpr ::std::uintptr_t kRva_get_IsShowEnergy = 0x17A00760u;
    static constexpr ::std::uintptr_t kRva_set_IsShowEnergy = 0x17A00770u;
    static constexpr ::std::uintptr_t kRva_get_EnergyIconPath = 0x17A00780u;
    static constexpr ::std::uintptr_t kRva_set_EnergyIconPath = 0x17A00790u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnergy = 0x17A007A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEnergy = 0x17A007B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxEnergy = 0x17A007C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxEnergy = 0x17A007D0u;
    static constexpr ::std::uintptr_t kRva_get_Statuses = 0x17A007E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEODIJJGAGM_TypeDefinitionIndex = 85934u;
#pragma pack(push, 1)
class IEODIJJGAGM : public ::Il2CppObject {
public:
    ::System::String* m_EnergyIconPath_k_u_BackingField; // 0x10
    ::System::String* m_UltraIconEffPrefabPath_k_u_BackingField; // 0x18
    ::System::String* m_UIColorState_k_u_BackingField; // 0x20
    ::System::String* m_UltraIconPath_k_u_BackingField; // 0x28
    ::System::String* m_UltraActiveIconPath_k_u_BackingField; // 0x30
    ::DHLGJCOBNKH* m_UltraSkill_k_u_BackingField; // 0x38
    ::Il2CppList<::AOFHFKPKKJI*>* m_Statuses_k_u_BackingField; // 0x40
    ::System::Boolean m_IsShowEnergy_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Color m_DamageTypeColor_k_u_BackingField; // 0x4C
    ::System::Int32 m_MaxEnergy_k_u_BackingField; // 0x5C
    ::UnityEngine::Color m_DamageTypeFrameColor_k_u_BackingField; // 0x60
    ::RPG::GameCore::SkillSPProgressType m_UltraProgressType_k_u_BackingField; // 0x70
    ::RPG::GameCore::AttackDamageType m_DamageType_k_u_BackingField; // 0x74
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::FixPoint m_CurrentSP_k_u_BackingField; // 0x80
    ::UnityEngine::Color m_DamageTypeUnfullColor_k_u_BackingField; // 0x88
    ::System::Int32 m_CurrentEnergy_k_u_BackingField; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPG::GameCore::FixPoint m_MaxSP_k_u_BackingField; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A007F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x17A005D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0x17A005E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0x17A005F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIColorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIColorState { static constexpr ::std::uintptr_t rva = 0x17A00600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIColorState"; using Fn = Fn_set_UIColorState; };
    ::System::Void set_UIColorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_UICOLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_UICOLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraIconPath { static constexpr ::std::uintptr_t rva = 0x17A00610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraIconPath"; using Fn = Fn_get_UltraIconPath; };
    ::System::String* get_UltraIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ULTRAICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ULTRAICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UltraIconPath { static constexpr ::std::uintptr_t rva = 0x17A00620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraIconPath"; using Fn = Fn_set_UltraIconPath; };
    ::System::Void set_UltraIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_ULTRAICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_ULTRAICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraActiveIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraActiveIconPath { static constexpr ::std::uintptr_t rva = 0x17A00630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraActiveIconPath"; using Fn = Fn_get_UltraActiveIconPath; };
    ::System::String* get_UltraActiveIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ULTRAACTIVEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ULTRAACTIVEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraActiveIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UltraActiveIconPath { static constexpr ::std::uintptr_t rva = 0x17A00640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraActiveIconPath"; using Fn = Fn_set_UltraActiveIconPath; };
    ::System::Void set_UltraActiveIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_ULTRAACTIVEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_ULTRAACTIVEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSP { static constexpr ::std::uintptr_t rva = 0x17A00650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSP"; using Fn = Fn_get_CurrentSP; };
    ::RPG::GameCore::FixPoint get_CurrentSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_CURRENTSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_CURRENTSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentSP { static constexpr ::std::uintptr_t rva = 0x17A00660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSP"; using Fn = Fn_set_CurrentSP; };
    ::System::Void set_CurrentSP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_CURRENTSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_CURRENTSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSP { static constexpr ::std::uintptr_t rva = 0x17A00670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSP"; using Fn = Fn_get_MaxSP; };
    ::RPG::GameCore::FixPoint get_MaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_MAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxSP { static constexpr ::std::uintptr_t rva = 0x17A00680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSP"; using Fn = Fn_set_MaxSP; };
    ::System::Void set_MaxSP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_MAXSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_MAXSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x17A00690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0x17A006A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageTypeColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeColor { static constexpr ::std::uintptr_t rva = 0x17A006B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageTypeColor"; using Fn = Fn_get_DamageTypeColor; };
    ::UnityEngine::Color get_DamageTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_DAMAGETYPECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_DAMAGETYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageTypeColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_DamageTypeColor { static constexpr ::std::uintptr_t rva = 0x17A006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageTypeColor"; using Fn = Fn_set_DamageTypeColor; };
    ::System::Void set_DamageTypeColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_DAMAGETYPECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_DAMAGETYPECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageTypeUnfullColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeUnfullColor { static constexpr ::std::uintptr_t rva = 0x17A006D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageTypeUnfullColor"; using Fn = Fn_get_DamageTypeUnfullColor; };
    ::UnityEngine::Color get_DamageTypeUnfullColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_DAMAGETYPEUNFULLCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_DAMAGETYPEUNFULLCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageTypeUnfullColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_DamageTypeUnfullColor { static constexpr ::std::uintptr_t rva = 0x17A006E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageTypeUnfullColor"; using Fn = Fn_set_DamageTypeUnfullColor; };
    ::System::Void set_DamageTypeUnfullColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_DAMAGETYPEUNFULLCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_DAMAGETYPEUNFULLCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageTypeFrameColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeFrameColor { static constexpr ::std::uintptr_t rva = 0x17A006F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageTypeFrameColor"; using Fn = Fn_get_DamageTypeFrameColor; };
    ::UnityEngine::Color get_DamageTypeFrameColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_DAMAGETYPEFRAMECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_DAMAGETYPEFRAMECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageTypeFrameColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_DamageTypeFrameColor { static constexpr ::std::uintptr_t rva = 0x17A00700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageTypeFrameColor"; using Fn = Fn_set_DamageTypeFrameColor; };
    ::System::Void set_DamageTypeFrameColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_DAMAGETYPEFRAMECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_DAMAGETYPEFRAMECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraProgressType = ::RPG::GameCore::SkillSPProgressType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraProgressType { static constexpr ::std::uintptr_t rva = 0x17A00710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraProgressType"; using Fn = Fn_get_UltraProgressType; };
    ::RPG::GameCore::SkillSPProgressType get_UltraProgressType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ULTRAPROGRESSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillSPProgressType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ULTRAPROGRESSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraProgressType = ::System::Void (*)(void*, ::RPG::GameCore::SkillSPProgressType, const ::MethodInfo*);
    struct Hook_set_UltraProgressType { static constexpr ::std::uintptr_t rva = 0x17A00720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraProgressType"; using Fn = Fn_set_UltraProgressType; };
    ::System::Void set_UltraProgressType(::RPG::GameCore::SkillSPProgressType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_ULTRAPROGRESSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillSPProgressType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_ULTRAPROGRESSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraIconEffPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraIconEffPrefabPath { static constexpr ::std::uintptr_t rva = 0x17A00730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraIconEffPrefabPath"; using Fn = Fn_get_UltraIconEffPrefabPath; };
    ::System::String* get_UltraIconEffPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ULTRAICONEFFPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ULTRAICONEFFPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraIconEffPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UltraIconEffPrefabPath { static constexpr ::std::uintptr_t rva = 0x17A00740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraIconEffPrefabPath"; using Fn = Fn_set_UltraIconEffPrefabPath; };
    ::System::Void set_UltraIconEffPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_ULTRAICONEFFPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_ULTRAICONEFFPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraSkill = ::DHLGJCOBNKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkill { static constexpr ::std::uintptr_t rva = 0x17A00750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkill"; using Fn = Fn_get_UltraSkill; };
    ::DHLGJCOBNKH* get_UltraSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ULTRASKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLGJCOBNKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ULTRASKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowEnergy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowEnergy { static constexpr ::std::uintptr_t rva = 0x17A00760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowEnergy"; using Fn = Fn_get_IsShowEnergy; };
    ::System::Boolean get_IsShowEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ISSHOWENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ISSHOWENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowEnergy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowEnergy { static constexpr ::std::uintptr_t rva = 0x17A00770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowEnergy"; using Fn = Fn_set_IsShowEnergy; };
    ::System::Void set_IsShowEnergy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_ISSHOWENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_ISSHOWENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyIconPath { static constexpr ::std::uintptr_t rva = 0x17A00780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyIconPath"; using Fn = Fn_get_EnergyIconPath; };
    ::System::String* get_EnergyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_ENERGYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_ENERGYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnergyIconPath { static constexpr ::std::uintptr_t rva = 0x17A00790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyIconPath"; using Fn = Fn_set_EnergyIconPath; };
    ::System::Void set_EnergyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_ENERGYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_ENERGYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEnergy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0x17A007A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEnergy"; using Fn = Fn_get_CurrentEnergy; };
    ::System::Int32 get_CurrentEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_CURRENTENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_CURRENTENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEnergy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0x17A007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEnergy"; using Fn = Fn_set_CurrentEnergy; };
    ::System::Void set_CurrentEnergy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_CURRENTENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_CURRENTENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxEnergy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEnergy { static constexpr ::std::uintptr_t rva = 0x17A007C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEnergy"; using Fn = Fn_get_MaxEnergy; };
    ::System::Int32 get_MaxEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_MAXENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_MAXENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEnergy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxEnergy { static constexpr ::std::uintptr_t rva = 0x17A007D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEnergy"; using Fn = Fn_set_MaxEnergy; };
    ::System::Void set_MaxEnergy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_SET_MAXENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_SET_MAXENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Statuses = ::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Statuses { static constexpr ::std::uintptr_t rva = 0x17A007E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Statuses"; using Fn = Fn_get_Statuses; };
    ::Il2CppList<::AOFHFKPKKJI*>* get_Statuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEODIJJGAGM_GET_STATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEODIJJGAGM_GET_STATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEODIJJGAGM) == 0xA8, "IEODIJJGAGM size mismatch");
static_assert(offsetof(IEODIJJGAGM, m_EnergyIconPath_k_u_BackingField) == 0x10, "IEODIJJGAGM.m_EnergyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_UltraIconEffPrefabPath_k_u_BackingField) == 0x18, "IEODIJJGAGM.m_UltraIconEffPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_UIColorState_k_u_BackingField) == 0x20, "IEODIJJGAGM.m_UIColorState_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_UltraIconPath_k_u_BackingField) == 0x28, "IEODIJJGAGM.m_UltraIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_UltraActiveIconPath_k_u_BackingField) == 0x30, "IEODIJJGAGM.m_UltraActiveIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_UltraSkill_k_u_BackingField) == 0x38, "IEODIJJGAGM.m_UltraSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_Statuses_k_u_BackingField) == 0x40, "IEODIJJGAGM.m_Statuses_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_IsShowEnergy_k_u_BackingField) == 0x48, "IEODIJJGAGM.m_IsShowEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_DamageTypeColor_k_u_BackingField) == 0x4C, "IEODIJJGAGM.m_DamageTypeColor_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_MaxEnergy_k_u_BackingField) == 0x5C, "IEODIJJGAGM.m_MaxEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_DamageTypeFrameColor_k_u_BackingField) == 0x60, "IEODIJJGAGM.m_DamageTypeFrameColor_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_UltraProgressType_k_u_BackingField) == 0x70, "IEODIJJGAGM.m_UltraProgressType_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_DamageType_k_u_BackingField) == 0x74, "IEODIJJGAGM.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_AvatarID_k_u_BackingField) == 0x78, "IEODIJJGAGM.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_CurrentSP_k_u_BackingField) == 0x80, "IEODIJJGAGM.m_CurrentSP_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_DamageTypeUnfullColor_k_u_BackingField) == 0x88, "IEODIJJGAGM.m_DamageTypeUnfullColor_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_CurrentEnergy_k_u_BackingField) == 0x98, "IEODIJJGAGM.m_CurrentEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(IEODIJJGAGM, m_MaxSP_k_u_BackingField) == 0xA0, "IEODIJJGAGM.m_MaxSP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
