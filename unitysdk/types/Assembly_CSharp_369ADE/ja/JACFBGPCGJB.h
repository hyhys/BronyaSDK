#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingSoldierTeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingSoldierScale.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JACFBGPCGJB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4AFF0)
#define JACFBGPCGJB_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF4AE10)
#define JACFBGPCGJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF4AEE0)
#define JACFBGPCGJB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF4B000)
#define JACFBGPCGJB_OMJHAMJFIDA_OFFSET UNITYSDK_OFFSET(0xBF4B290)
#define JACFBGPCGJB_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xBF4B2E0)
#define JACFBGPCGJB_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xBF4B2F0)
#define JACFBGPCGJB_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xBF4B300)
#define JACFBGPCGJB_SET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xBF4B310)
#define JACFBGPCGJB_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xBF4B320)
#define JACFBGPCGJB_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xBF4B330)
#define JACFBGPCGJB_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xBF4B340)
#define JACFBGPCGJB_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xBF4B350)
#define JACFBGPCGJB_GET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xBF4B360)
#define JACFBGPCGJB_SET_ATTACKRANGE_OFFSET UNITYSDK_OFFSET(0xBF4B370)
#define JACFBGPCGJB_GET_ATTACKCD_OFFSET UNITYSDK_OFFSET(0xBF4B380)
#define JACFBGPCGJB_SET_ATTACKCD_OFFSET UNITYSDK_OFFSET(0xBF4B390)
#define JACFBGPCGJB_GET_HP_OFFSET UNITYSDK_OFFSET(0xBF4B3A0)
#define JACFBGPCGJB_SET_HP_OFFSET UNITYSDK_OFFSET(0xBF4B3B0)
#define JACFBGPCGJB_GET_ATK_OFFSET UNITYSDK_OFFSET(0xBF4B3C0)
#define JACFBGPCGJB_SET_ATK_OFFSET UNITYSDK_OFFSET(0xBF4B3D0)
#define JACFBGPCGJB_GET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0xBF4B3E0)
#define JACFBGPCGJB_SET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0xBF4B3F0)
#define JACFBGPCGJB_GET_CRTCHANCE_OFFSET UNITYSDK_OFFSET(0xBF4B400)
#define JACFBGPCGJB_SET_CRTCHANCE_OFFSET UNITYSDK_OFFSET(0xBF4B410)
#define JACFBGPCGJB_GET_CRTDAMAGERATIO_OFFSET UNITYSDK_OFFSET(0xBF4B420)
#define JACFBGPCGJB_SET_CRTDAMAGERATIO_OFFSET UNITYSDK_OFFSET(0xBF4B430)
#define JACFBGPCGJB_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xBF4B440)
#define JACFBGPCGJB_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xBF4B450)
#define JACFBGPCGJB_GET_ISPROMOTED_OFFSET UNITYSDK_OFFSET(0xBF4B460)
#define JACFBGPCGJB_SET_ISPROMOTED_OFFSET UNITYSDK_OFFSET(0xBF4B470)
#define JACFBGPCGJB_GET_OVERRIDEMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xBF4B480)
#define JACFBGPCGJB_SET_OVERRIDEMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xBF4B490)
#define JACFBGPCGJB_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xBF4B4A0)
#define JACFBGPCGJB_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xBF4B4B0)
#define JACFBGPCGJB_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xBF4B4C0)
#define JACFBGPCGJB_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xBF4B4E0)
#define JACFBGPCGJB_GET_BATTLESCALE_OFFSET UNITYSDK_OFFSET(0xBF4B4F0)
#define JACFBGPCGJB_SET_BATTLESCALE_OFFSET UNITYSDK_OFFSET(0xBF4B510)

namespace offsets {
struct JACFBGPCGJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63999u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideMaterialPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModelPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttackRange_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Atk_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_HP_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SoldierID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BattleScale_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsPromoted_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TeamType_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_CrtChance_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CrtDamageRatio_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AttackCD_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_MoveSpeed_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4AFF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBF4AE10u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF4AEE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF4B000u;
    static constexpr ::std::uintptr_t kRva_OMJHAMJFIDA = 0xBF4B290u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xBF4B2E0u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xBF4B2F0u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0xBF4B300u;
    static constexpr ::std::uintptr_t kRva_set_SoldierID = 0xBF4B310u;
    static constexpr ::std::uintptr_t kRva_get_TeamType = 0xBF4B320u;
    static constexpr ::std::uintptr_t kRva_set_TeamType = 0xBF4B330u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xBF4B340u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0xBF4B350u;
    static constexpr ::std::uintptr_t kRva_get_AttackRange = 0xBF4B360u;
    static constexpr ::std::uintptr_t kRva_set_AttackRange = 0xBF4B370u;
    static constexpr ::std::uintptr_t kRva_get_AttackCD = 0xBF4B380u;
    static constexpr ::std::uintptr_t kRva_set_AttackCD = 0xBF4B390u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xBF4B3A0u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xBF4B3B0u;
    static constexpr ::std::uintptr_t kRva_get_Atk = 0xBF4B3C0u;
    static constexpr ::std::uintptr_t kRva_set_Atk = 0xBF4B3D0u;
    static constexpr ::std::uintptr_t kRva_get_MoveSpeed = 0xBF4B3E0u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpeed = 0xBF4B3F0u;
    static constexpr ::std::uintptr_t kRva_get_CrtChance = 0xBF4B400u;
    static constexpr ::std::uintptr_t kRva_set_CrtChance = 0xBF4B410u;
    static constexpr ::std::uintptr_t kRva_get_CrtDamageRatio = 0xBF4B420u;
    static constexpr ::std::uintptr_t kRva_set_CrtDamageRatio = 0xBF4B430u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xBF4B440u;
    static constexpr ::std::uintptr_t kRva_set_ModelPath = 0xBF4B450u;
    static constexpr ::std::uintptr_t kRva_get_IsPromoted = 0xBF4B460u;
    static constexpr ::std::uintptr_t kRva_set_IsPromoted = 0xBF4B470u;
    static constexpr ::std::uintptr_t kRva_get_OverrideMaterialPath = 0xBF4B480u;
    static constexpr ::std::uintptr_t kRva_set_OverrideMaterialPath = 0xBF4B490u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xBF4B4A0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xBF4B4B0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xBF4B4C0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xBF4B4E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleScale = 0xBF4B4F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleScale = 0xBF4B510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JACFBGPCGJB_TypeDefinitionIndex = 63999u;
#pragma pack(push, 1)
class JACFBGPCGJB : public ::Il2CppObject {
public:
    ::System::String* m_OverrideMaterialPath_k_u_BackingField; // 0x10
    ::System::String* m_ModelPath_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_AttackRange_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_Atk_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x30
    ::RPG::GameCore::ChenLingSoldierScale m_Scale_k_u_BackingField; // 0x3C
    ::RPG::GameCore::FixPoint m_HP_k_u_BackingField; // 0x40
    ::System::UInt32 m_SoldierID_k_u_BackingField; // 0x48
    ::UnityEngine::Vector3 m_BattleScale_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsPromoted_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType m_TeamType_k_u_BackingField; // 0x5C
    ::RPG::GameCore::FixPoint m_CrtChance_k_u_BackingField; // 0x60
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x68
    ::System::Int32 m_UniqueID_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::FixPoint m_CrtDamageRatio_k_u_BackingField; // 0x80
    ::RPG::GameCore::FixPoint m_AttackCD_k_u_BackingField; // 0x88
    ::RPG::GameCore::FixPoint m_MoveSpeed_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBF4AE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::JACFBGPCGJB* (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF4AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JACFBGPCGJB* BPLPBPMEODA(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JACFBGPCGJB* (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF4B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMJHAMJFIDA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OMJHAMJFIDA { static constexpr ::std::uintptr_t rva = 0xBF4B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJHAMJFIDA"; using Fn = Fn_OMJHAMJFIDA; };
    ::System::Void OMJHAMJFIDA(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_OMJHAMJFIDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_OMJHAMJFIDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xBF4B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::Int32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xBF4B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0xBF4B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoldierID { static constexpr ::std::uintptr_t rva = 0xBF4B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierID"; using Fn = Fn_set_SoldierID; };
    ::System::Void set_SoldierID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_SOLDIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_SOLDIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamType = ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamType { static constexpr ::std::uintptr_t rva = 0xBF4B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamType"; using Fn = Fn_get_TeamType; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType get_TeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_TEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_TEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamType = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*);
    struct Hook_set_TeamType { static constexpr ::std::uintptr_t rva = 0xBF4B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamType"; using Fn = Fn_set_TeamType; };
    ::System::Void set_TeamType(::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_TEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_TEAMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::RPG::GameCore::ChenLingSoldierScale (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xBF4B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::RPG::GameCore::ChenLingSoldierScale get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingSoldierScale (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierScale, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0xBF4B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::RPG::GameCore::ChenLingSoldierScale a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierScale, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackRange = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackRange { static constexpr ::std::uintptr_t rva = 0xBF4B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackRange"; using Fn = Fn_get_AttackRange; };
    ::RPG::GameCore::FixPoint get_AttackRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_ATTACKRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_ATTACKRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackRange = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AttackRange { static constexpr ::std::uintptr_t rva = 0xBF4B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackRange"; using Fn = Fn_set_AttackRange; };
    ::System::Void set_AttackRange(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_ATTACKRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_ATTACKRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackCD = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackCD { static constexpr ::std::uintptr_t rva = 0xBF4B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackCD"; using Fn = Fn_get_AttackCD; };
    ::RPG::GameCore::FixPoint get_AttackCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_ATTACKCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_ATTACKCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackCD = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AttackCD { static constexpr ::std::uintptr_t rva = 0xBF4B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackCD"; using Fn = Fn_set_AttackCD; };
    ::System::Void set_AttackCD(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_ATTACKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_ATTACKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xBF4B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::RPG::GameCore::FixPoint get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xBF4B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Atk = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Atk { static constexpr ::std::uintptr_t rva = 0xBF4B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Atk"; using Fn = Fn_get_Atk; };
    ::RPG::GameCore::FixPoint get_Atk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Atk = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Atk { static constexpr ::std::uintptr_t rva = 0xBF4B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Atk"; using Fn = Fn_set_Atk; };
    ::System::Void set_Atk(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_ATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_ATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveSpeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpeed { static constexpr ::std::uintptr_t rva = 0xBF4B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpeed"; using Fn = Fn_get_MoveSpeed; };
    ::RPG::GameCore::FixPoint get_MoveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_MOVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_MOVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpeed = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MoveSpeed { static constexpr ::std::uintptr_t rva = 0xBF4B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpeed"; using Fn = Fn_set_MoveSpeed; };
    ::System::Void set_MoveSpeed(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_MOVESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_MOVESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrtChance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrtChance { static constexpr ::std::uintptr_t rva = 0xBF4B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrtChance"; using Fn = Fn_get_CrtChance; };
    ::RPG::GameCore::FixPoint get_CrtChance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_CRTCHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_CRTCHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrtChance = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CrtChance { static constexpr ::std::uintptr_t rva = 0xBF4B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrtChance"; using Fn = Fn_set_CrtChance; };
    ::System::Void set_CrtChance(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_CRTCHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_CRTCHANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrtDamageRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrtDamageRatio { static constexpr ::std::uintptr_t rva = 0xBF4B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrtDamageRatio"; using Fn = Fn_get_CrtDamageRatio; };
    ::RPG::GameCore::FixPoint get_CrtDamageRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_CRTDAMAGERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_CRTDAMAGERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrtDamageRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CrtDamageRatio { static constexpr ::std::uintptr_t rva = 0xBF4B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrtDamageRatio"; using Fn = Fn_set_CrtDamageRatio; };
    ::System::Void set_CrtDamageRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_CRTDAMAGERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_CRTDAMAGERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xBF4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModelPath { static constexpr ::std::uintptr_t rva = 0xBF4B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelPath"; using Fn = Fn_set_ModelPath; };
    ::System::Void set_ModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_MODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_MODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPromoted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromoted { static constexpr ::std::uintptr_t rva = 0xBF4B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromoted"; using Fn = Fn_get_IsPromoted; };
    ::System::Boolean get_IsPromoted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_ISPROMOTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_ISPROMOTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPromoted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPromoted { static constexpr ::std::uintptr_t rva = 0xBF4B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPromoted"; using Fn = Fn_set_IsPromoted; };
    ::System::Void set_IsPromoted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_ISPROMOTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_ISPROMOTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideMaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideMaterialPath { static constexpr ::std::uintptr_t rva = 0xBF4B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideMaterialPath"; using Fn = Fn_get_OverrideMaterialPath; };
    ::System::String* get_OverrideMaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_OVERRIDEMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_OVERRIDEMATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideMaterialPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OverrideMaterialPath { static constexpr ::std::uintptr_t rva = 0xBF4B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideMaterialPath"; using Fn = Fn_set_OverrideMaterialPath; };
    ::System::Void set_OverrideMaterialPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_OVERRIDEMATERIALPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_OVERRIDEMATERIALPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xBF4B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xBF4B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xBF4B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xBF4B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleScale { static constexpr ::std::uintptr_t rva = 0xBF4B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleScale"; using Fn = Fn_get_BattleScale; };
    ::UnityEngine::Vector3 get_BattleScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_GET_BATTLESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_GET_BATTLESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_BattleScale { static constexpr ::std::uintptr_t rva = 0xBF4B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleScale"; using Fn = Fn_set_BattleScale; };
    ::System::Void set_BattleScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACFBGPCGJB_SET_BATTLESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACFBGPCGJB_SET_BATTLESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JACFBGPCGJB) == 0x98, "JACFBGPCGJB size mismatch");
static_assert(offsetof(JACFBGPCGJB, m_OverrideMaterialPath_k_u_BackingField) == 0x10, "JACFBGPCGJB.m_OverrideMaterialPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_ModelPath_k_u_BackingField) == 0x18, "JACFBGPCGJB.m_ModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_AttackRange_k_u_BackingField) == 0x20, "JACFBGPCGJB.m_AttackRange_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_Atk_k_u_BackingField) == 0x28, "JACFBGPCGJB.m_Atk_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_Position_k_u_BackingField) == 0x30, "JACFBGPCGJB.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_Scale_k_u_BackingField) == 0x3C, "JACFBGPCGJB.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_HP_k_u_BackingField) == 0x40, "JACFBGPCGJB.m_HP_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_SoldierID_k_u_BackingField) == 0x48, "JACFBGPCGJB.m_SoldierID_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_BattleScale_k_u_BackingField) == 0x4C, "JACFBGPCGJB.m_BattleScale_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_IsPromoted_k_u_BackingField) == 0x58, "JACFBGPCGJB.m_IsPromoted_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_TeamType_k_u_BackingField) == 0x5C, "JACFBGPCGJB.m_TeamType_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_CrtChance_k_u_BackingField) == 0x60, "JACFBGPCGJB.m_CrtChance_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_Rotation_k_u_BackingField) == 0x68, "JACFBGPCGJB.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_UniqueID_k_u_BackingField) == 0x78, "JACFBGPCGJB.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_CrtDamageRatio_k_u_BackingField) == 0x80, "JACFBGPCGJB.m_CrtDamageRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_AttackCD_k_u_BackingField) == 0x88, "JACFBGPCGJB.m_AttackCD_k_u_BackingField offset mismatch");
static_assert(offsetof(JACFBGPCGJB, m_MoveSpeed_k_u_BackingField) == 0x90, "JACFBGPCGJB.m_MoveSpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
