#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0xDF2FFB0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITVELOCITY_OFFSET UNITYSDK_OFFSET(0xDF2EFA0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITANGLEVELOCITY_OFFSET UNITYSDK_OFFSET(0xDF2F060)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITPOSITIONRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF2F120)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETPOSITIONDELTA_OFFSET UNITYSDK_OFFSET(0xDF2F1E0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETPOSOFFSETBYDICETYPE_OFFSET UNITYSDK_OFFSET(0xDF2F270)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETROTOFFSETBYDICETYPE_OFFSET UNITYSDK_OFFSET(0xDF2F510)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETUIPOSYOFFSETBYDICETYPE_OFFSET UNITYSDK_OFFSET(0xDF2F7B0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETCURRESOLUTIONENEMYDICEHOLDOFFSETY_OFFSET UNITYSDK_OFFSET(0xDF2FDE0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_DEONOPMNOAF_OFFSET UNITYSDK_OFFSET(0xDF2FBA0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_BKMEAHOCBAJ_OFFSET UNITYSDK_OFFSET(0xDF2FA80)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_JHGBCJGOJNP_OFFSET UNITYSDK_OFFSET(0xDF2F960)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_NBHIFFPHGJL_OFFSET UNITYSDK_OFFSET(0xDF2FCC0)
#define RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_FKEJNGLFMOI_OFFSET UNITYSDK_OFFSET(0xDF2FF00)

namespace RPG::Client {
namespace offsets {
struct DiceCombatPhySimParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62823u;
    static constexpr ::std::size_t kSize = 0x270u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitVelocityMin = 0x18u;
    static constexpr ::std::size_t kField_InitVelocityMax = 0x24u;
    static constexpr ::std::size_t kField_InitAngleVelocityMin = 0x30u;
    static constexpr ::std::size_t kField_InitAngleVelocityMax = 0x3Cu;
    static constexpr ::std::size_t kField_OverrideGravity = 0x48u;
    static constexpr ::std::size_t kField_OverrideGravityValue = 0x4Cu;
    static constexpr ::std::size_t kField_DiceMoveToCenterSpeed = 0x50u;
    static constexpr ::std::size_t kField_DiceMoveToHoldSpeed = 0x54u;
    static constexpr ::std::size_t kField_InitPositionRandomOffsetMin = 0x58u;
    static constexpr ::std::size_t kField_InitPositionRandomOffsetMax = 0x64u;
    static constexpr ::std::size_t kField_InitPositionDistance = 0x70u;
    static constexpr ::std::size_t kField_DiceMoveToExchangeSpeed = 0x74u;
    static constexpr ::std::size_t kField_CenterScaleRatio = 0x78u;
    static constexpr ::std::size_t kField_HoldScaleRatio = 0x7Cu;
    static constexpr ::std::size_t kField_EnemyHoldScaleRatio = 0x80u;
    static constexpr ::std::size_t kField_EnemyDiceHoldOffsetY43 = 0x84u;
    static constexpr ::std::size_t kField_EnemyDiceHoldOffsetY169 = 0x88u;
    static constexpr ::std::size_t kField_CenterDiceSpacing = 0x8Cu;
    static constexpr ::std::size_t kField_HoldDiceSpacing = 0x90u;
    static constexpr ::std::size_t kField_EnemyCenterDiceSpacing = 0x94u;
    static constexpr ::std::size_t kField_EnemyHoldDiceSpacing = 0x98u;
    static constexpr ::std::size_t kField_Dice4PosOffset_PlayerCenter = 0x9Cu;
    static constexpr ::std::size_t kField_Dice4RotOffset_PlayerCenter = 0xA8u;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_PlayerCenter43 = 0xB4u;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_PlayerCenter169 = 0xB8u;
    static constexpr ::std::size_t kField_Dice6PosOffset_PlayerCenter = 0xBCu;
    static constexpr ::std::size_t kField_Dice6RotOffset_PlayerCenter = 0xC8u;
    static constexpr ::std::size_t kField_Dice6UIPosYOffset_PlayerCenter = 0xD4u;
    static constexpr ::std::size_t kField_Dice8PosOffset_PlayerCenter = 0xD8u;
    static constexpr ::std::size_t kField_Dice8RotOffset_PlayerCenter = 0xE4u;
    static constexpr ::std::size_t kField_Dice8UIPosYOffset_PlayerCenter = 0xF0u;
    static constexpr ::std::size_t kField_Dice12PosOffset_PlayerCenter = 0xF4u;
    static constexpr ::std::size_t kField_Dice12RotOffset_PlayerCenter = 0x100u;
    static constexpr ::std::size_t kField_Dice12UIPosYOffset_PlayerCenter = 0x10Cu;
    static constexpr ::std::size_t kField_Dice4PosOffset_PlayerHold = 0x110u;
    static constexpr ::std::size_t kField_Dice4RotOffset_PlayerHold = 0x11Cu;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_PlayerHold = 0x128u;
    static constexpr ::std::size_t kField_Dice6PosOffset_PlayerHold = 0x12Cu;
    static constexpr ::std::size_t kField_Dice6RotOffset_PlayerHold = 0x138u;
    static constexpr ::std::size_t kField_Dice6UIPosYOffset_PlayerHold = 0x144u;
    static constexpr ::std::size_t kField_Dice8PosOffset_PlayerHold = 0x148u;
    static constexpr ::std::size_t kField_Dice8RotOffset_PlayerHold = 0x154u;
    static constexpr ::std::size_t kField_Dice8UIPosYOffset_PlayerHold = 0x160u;
    static constexpr ::std::size_t kField_Dice12PosOffset_PlayerHold = 0x164u;
    static constexpr ::std::size_t kField_Dice12RotOffset_PlayerHold = 0x170u;
    static constexpr ::std::size_t kField_Dice12UIPosYOffset_PlayerHold = 0x17Cu;
    static constexpr ::std::size_t kField_Dice4PosOffset_EnemyCenter = 0x180u;
    static constexpr ::std::size_t kField_Dice4RotOffset_EnemyCenter = 0x18Cu;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_EnemyCenter43 = 0x198u;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_EnemyCenter169 = 0x19Cu;
    static constexpr ::std::size_t kField_Dice6PosOffset_EnemyCenter = 0x1A0u;
    static constexpr ::std::size_t kField_Dice6RotOffset_EnemyCenter = 0x1ACu;
    static constexpr ::std::size_t kField_Dice6UIPosYOffset_EnemyCenter = 0x1B8u;
    static constexpr ::std::size_t kField_Dice8PosOffset_EnemyCenter = 0x1BCu;
    static constexpr ::std::size_t kField_Dice8RotOffset_EnemyCenter = 0x1C8u;
    static constexpr ::std::size_t kField_Dice8UIPosYOffset_EnemyCenter = 0x1D4u;
    static constexpr ::std::size_t kField_Dice12PosOffset_EnemyCenter = 0x1D8u;
    static constexpr ::std::size_t kField_Dice12RotOffset_EnemyCenter = 0x1E4u;
    static constexpr ::std::size_t kField_Dice12UIPosYOffset_EnemyCenter = 0x1F0u;
    static constexpr ::std::size_t kField_Dice4PosOffset_EnemyHold = 0x1F4u;
    static constexpr ::std::size_t kField_Dice4RotOffset_EnemyHold = 0x200u;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_EnemyHold43 = 0x20Cu;
    static constexpr ::std::size_t kField_Dice4UIPosYOffset_EnemyHold169 = 0x210u;
    static constexpr ::std::size_t kField_Dice6PosOffset_EnemyHold = 0x214u;
    static constexpr ::std::size_t kField_Dice6RotOffset_EnemyHold = 0x220u;
    static constexpr ::std::size_t kField_Dice6UIPosYOffset_EnemyHold = 0x22Cu;
    static constexpr ::std::size_t kField_Dice8PosOffset_EnemyHold = 0x230u;
    static constexpr ::std::size_t kField_Dice8RotOffset_EnemyHold = 0x23Cu;
    static constexpr ::std::size_t kField_Dice8UIPosYOffset_EnemyHold43 = 0x248u;
    static constexpr ::std::size_t kField_Dice8UIPosYOffset_EnemyHold169 = 0x24Cu;
    static constexpr ::std::size_t kField_Dice12PosOffset_EnemyHold = 0x250u;
    static constexpr ::std::size_t kField_Dice12RotOffset_EnemyHold = 0x25Cu;
    static constexpr ::std::size_t kField_Dice12UIPosYOffset_EnemyHold = 0x268u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF2FFB0u;
    static constexpr ::std::uintptr_t kRva_GetInitVelocity = 0xDF2EFA0u;
    static constexpr ::std::uintptr_t kRva_GetInitAngleVelocity = 0xDF2F060u;
    static constexpr ::std::uintptr_t kRva_GetInitPositionRandomOffset = 0xDF2F120u;
    static constexpr ::std::uintptr_t kRva_GetPositionDelta = 0xDF2F1E0u;
    static constexpr ::std::uintptr_t kRva_GetPosOffsetByDiceType = 0xDF2F270u;
    static constexpr ::std::uintptr_t kRva_GetRotOffsetByDiceType = 0xDF2F510u;
    static constexpr ::std::uintptr_t kRva_GetUIPosYOffsetByDiceType = 0xDF2F7B0u;
    static constexpr ::std::uintptr_t kRva_GetCurResolutionEnemyDiceHoldOffsetY = 0xDF2FDE0u;
    static constexpr ::std::uintptr_t kRva_DEONOPMNOAF = 0xDF2FBA0u;
    static constexpr ::std::uintptr_t kRva_BKMEAHOCBAJ = 0xDF2FA80u;
    static constexpr ::std::uintptr_t kRva_JHGBCJGOJNP = 0xDF2F960u;
    static constexpr ::std::uintptr_t kRva_NBHIFFPHGJL = 0xDF2FCC0u;
    static constexpr ::std::uintptr_t kRva_FKEJNGLFMOI = 0xDF2FF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPhySimParameter_TypeDefinitionIndex = 62823u;
#pragma pack(push, 1)
class DiceCombatPhySimParameter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 InitVelocityMin; // 0x18
    ::UnityEngine::Vector3 InitVelocityMax; // 0x24
    ::UnityEngine::Vector3 InitAngleVelocityMin; // 0x30
    ::UnityEngine::Vector3 InitAngleVelocityMax; // 0x3C
    ::System::Boolean OverrideGravity; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single OverrideGravityValue; // 0x4C
    ::System::Single DiceMoveToCenterSpeed; // 0x50
    ::System::Single DiceMoveToHoldSpeed; // 0x54
    ::UnityEngine::Vector3 InitPositionRandomOffsetMin; // 0x58
    ::UnityEngine::Vector3 InitPositionRandomOffsetMax; // 0x64
    ::System::Single InitPositionDistance; // 0x70
    ::System::Single DiceMoveToExchangeSpeed; // 0x74
    ::System::Single CenterScaleRatio; // 0x78
    ::System::Single HoldScaleRatio; // 0x7C
    ::System::Single EnemyHoldScaleRatio; // 0x80
    ::System::Single EnemyDiceHoldOffsetY43; // 0x84
    ::System::Single EnemyDiceHoldOffsetY169; // 0x88
    ::System::Single CenterDiceSpacing; // 0x8C
    ::System::Single HoldDiceSpacing; // 0x90
    ::System::Single EnemyCenterDiceSpacing; // 0x94
    ::System::Single EnemyHoldDiceSpacing; // 0x98
    ::UnityEngine::Vector3 Dice4PosOffset_PlayerCenter; // 0x9C
    ::UnityEngine::Vector3 Dice4RotOffset_PlayerCenter; // 0xA8
    ::System::Single Dice4UIPosYOffset_PlayerCenter43; // 0xB4
    ::System::Single Dice4UIPosYOffset_PlayerCenter169; // 0xB8
    ::UnityEngine::Vector3 Dice6PosOffset_PlayerCenter; // 0xBC
    ::UnityEngine::Vector3 Dice6RotOffset_PlayerCenter; // 0xC8
    ::System::Single Dice6UIPosYOffset_PlayerCenter; // 0xD4
    ::UnityEngine::Vector3 Dice8PosOffset_PlayerCenter; // 0xD8
    ::UnityEngine::Vector3 Dice8RotOffset_PlayerCenter; // 0xE4
    ::System::Single Dice8UIPosYOffset_PlayerCenter; // 0xF0
    ::UnityEngine::Vector3 Dice12PosOffset_PlayerCenter; // 0xF4
    ::UnityEngine::Vector3 Dice12RotOffset_PlayerCenter; // 0x100
    ::System::Single Dice12UIPosYOffset_PlayerCenter; // 0x10C
    ::UnityEngine::Vector3 Dice4PosOffset_PlayerHold; // 0x110
    ::UnityEngine::Vector3 Dice4RotOffset_PlayerHold; // 0x11C
    ::System::Single Dice4UIPosYOffset_PlayerHold; // 0x128
    ::UnityEngine::Vector3 Dice6PosOffset_PlayerHold; // 0x12C
    ::UnityEngine::Vector3 Dice6RotOffset_PlayerHold; // 0x138
    ::System::Single Dice6UIPosYOffset_PlayerHold; // 0x144
    ::UnityEngine::Vector3 Dice8PosOffset_PlayerHold; // 0x148
    ::UnityEngine::Vector3 Dice8RotOffset_PlayerHold; // 0x154
    ::System::Single Dice8UIPosYOffset_PlayerHold; // 0x160
    ::UnityEngine::Vector3 Dice12PosOffset_PlayerHold; // 0x164
    ::UnityEngine::Vector3 Dice12RotOffset_PlayerHold; // 0x170
    ::System::Single Dice12UIPosYOffset_PlayerHold; // 0x17C
    ::UnityEngine::Vector3 Dice4PosOffset_EnemyCenter; // 0x180
    ::UnityEngine::Vector3 Dice4RotOffset_EnemyCenter; // 0x18C
    ::System::Single Dice4UIPosYOffset_EnemyCenter43; // 0x198
    ::System::Single Dice4UIPosYOffset_EnemyCenter169; // 0x19C
    ::UnityEngine::Vector3 Dice6PosOffset_EnemyCenter; // 0x1A0
    ::UnityEngine::Vector3 Dice6RotOffset_EnemyCenter; // 0x1AC
    ::System::Single Dice6UIPosYOffset_EnemyCenter; // 0x1B8
    ::UnityEngine::Vector3 Dice8PosOffset_EnemyCenter; // 0x1BC
    ::UnityEngine::Vector3 Dice8RotOffset_EnemyCenter; // 0x1C8
    ::System::Single Dice8UIPosYOffset_EnemyCenter; // 0x1D4
    ::UnityEngine::Vector3 Dice12PosOffset_EnemyCenter; // 0x1D8
    ::UnityEngine::Vector3 Dice12RotOffset_EnemyCenter; // 0x1E4
    ::System::Single Dice12UIPosYOffset_EnemyCenter; // 0x1F0
    ::UnityEngine::Vector3 Dice4PosOffset_EnemyHold; // 0x1F4
    ::UnityEngine::Vector3 Dice4RotOffset_EnemyHold; // 0x200
    ::System::Single Dice4UIPosYOffset_EnemyHold43; // 0x20C
    ::System::Single Dice4UIPosYOffset_EnemyHold169; // 0x210
    ::UnityEngine::Vector3 Dice6PosOffset_EnemyHold; // 0x214
    ::UnityEngine::Vector3 Dice6RotOffset_EnemyHold; // 0x220
    ::System::Single Dice6UIPosYOffset_EnemyHold; // 0x22C
    ::UnityEngine::Vector3 Dice8PosOffset_EnemyHold; // 0x230
    ::UnityEngine::Vector3 Dice8RotOffset_EnemyHold; // 0x23C
    ::System::Single Dice8UIPosYOffset_EnemyHold43; // 0x248
    ::System::Single Dice8UIPosYOffset_EnemyHold169; // 0x24C
    ::UnityEngine::Vector3 Dice12PosOffset_EnemyHold; // 0x250
    ::UnityEngine::Vector3 Dice12RotOffset_EnemyHold; // 0x25C
    ::System::Single Dice12UIPosYOffset_EnemyHold; // 0x268
    ::std::uint8_t _tail_pad_0x26C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF2FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInitVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitVelocity { static constexpr ::std::uintptr_t rva = 0xDF2EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitVelocity"; using Fn = Fn_GetInitVelocity; };
    ::UnityEngine::Vector3 GetInitVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInitAngleVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitAngleVelocity { static constexpr ::std::uintptr_t rva = 0xDF2F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitAngleVelocity"; using Fn = Fn_GetInitAngleVelocity; };
    ::UnityEngine::Vector3 GetInitAngleVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITANGLEVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITANGLEVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInitPositionRandomOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitPositionRandomOffset { static constexpr ::std::uintptr_t rva = 0xDF2F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitPositionRandomOffset"; using Fn = Fn_GetInitPositionRandomOffset; };
    ::UnityEngine::Vector3 GetInitPositionRandomOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITPOSITIONRANDOMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETINITPOSITIONRANDOMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPositionDelta = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPositionDelta { static constexpr ::std::uintptr_t rva = 0xDF2F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositionDelta"; using Fn = Fn_GetPositionDelta; };
    ::UnityEngine::Vector3 GetPositionDelta(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETPOSITIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETPOSITIONDELTA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPosOffsetByDiceType = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::DiceCombatDiceType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPosOffsetByDiceType { static constexpr ::std::uintptr_t rva = 0xDF2F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosOffsetByDiceType"; using Fn = Fn_GetPosOffsetByDiceType; };
    ::UnityEngine::Vector3 GetPosOffsetByDiceType(::RPG::GameCore::DiceCombatDiceType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETPOSOFFSETBYDICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::DiceCombatDiceType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETPOSOFFSETBYDICETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRotOffsetByDiceType = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::DiceCombatDiceType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRotOffsetByDiceType { static constexpr ::std::uintptr_t rva = 0xDF2F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotOffsetByDiceType"; using Fn = Fn_GetRotOffsetByDiceType; };
    ::UnityEngine::Vector3 GetRotOffsetByDiceType(::RPG::GameCore::DiceCombatDiceType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETROTOFFSETBYDICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::DiceCombatDiceType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETROTOFFSETBYDICETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUIPosYOffsetByDiceType = ::System::Single (*)(void*, ::RPG::GameCore::DiceCombatDiceType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetUIPosYOffsetByDiceType { static constexpr ::std::uintptr_t rva = 0xDF2F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIPosYOffsetByDiceType"; using Fn = Fn_GetUIPosYOffsetByDiceType; };
    ::System::Single GetUIPosYOffsetByDiceType(::RPG::GameCore::DiceCombatDiceType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETUIPOSYOFFSETBYDICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::DiceCombatDiceType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETUIPOSYOFFSETBYDICETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurResolutionEnemyDiceHoldOffsetY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurResolutionEnemyDiceHoldOffsetY { static constexpr ::std::uintptr_t rva = 0xDF2FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurResolutionEnemyDiceHoldOffsetY"; using Fn = Fn_GetCurResolutionEnemyDiceHoldOffsetY; };
    ::System::Single GetCurResolutionEnemyDiceHoldOffsetY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETCURRESOLUTIONENEMYDICEHOLDOFFSETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_GETCURRESOLUTIONENEMYDICEHOLDOFFSETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEONOPMNOAF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DEONOPMNOAF { static constexpr ::std::uintptr_t rva = 0xDF2FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEONOPMNOAF"; using Fn = Fn_DEONOPMNOAF; };
    ::System::Single DEONOPMNOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_DEONOPMNOAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_DEONOPMNOAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMEAHOCBAJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BKMEAHOCBAJ { static constexpr ::std::uintptr_t rva = 0xDF2FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMEAHOCBAJ"; using Fn = Fn_BKMEAHOCBAJ; };
    ::System::Single BKMEAHOCBAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_BKMEAHOCBAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_BKMEAHOCBAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHGBCJGOJNP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JHGBCJGOJNP { static constexpr ::std::uintptr_t rva = 0xDF2F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHGBCJGOJNP"; using Fn = Fn_JHGBCJGOJNP; };
    ::System::Single JHGBCJGOJNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_JHGBCJGOJNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_JHGBCJGOJNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHIFFPHGJL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NBHIFFPHGJL { static constexpr ::std::uintptr_t rva = 0xDF2FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHIFFPHGJL"; using Fn = Fn_NBHIFFPHGJL; };
    ::System::Single NBHIFFPHGJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_NBHIFFPHGJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_NBHIFFPHGJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKEJNGLFMOI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKEJNGLFMOI { static constexpr ::std::uintptr_t rva = 0xDF2FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEJNGLFMOI"; using Fn = Fn_FKEJNGLFMOI; };
    ::System::Single FKEJNGLFMOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_FKEJNGLFMOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATPHYSIMPARAMETER_FKEJNGLFMOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPhySimParameter) == 0x270, "DiceCombatPhySimParameter size mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitVelocityMin) == 0x18, "DiceCombatPhySimParameter.InitVelocityMin offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitVelocityMax) == 0x24, "DiceCombatPhySimParameter.InitVelocityMax offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitAngleVelocityMin) == 0x30, "DiceCombatPhySimParameter.InitAngleVelocityMin offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitAngleVelocityMax) == 0x3C, "DiceCombatPhySimParameter.InitAngleVelocityMax offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, OverrideGravity) == 0x48, "DiceCombatPhySimParameter.OverrideGravity offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, OverrideGravityValue) == 0x4C, "DiceCombatPhySimParameter.OverrideGravityValue offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, DiceMoveToCenterSpeed) == 0x50, "DiceCombatPhySimParameter.DiceMoveToCenterSpeed offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, DiceMoveToHoldSpeed) == 0x54, "DiceCombatPhySimParameter.DiceMoveToHoldSpeed offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitPositionRandomOffsetMin) == 0x58, "DiceCombatPhySimParameter.InitPositionRandomOffsetMin offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitPositionRandomOffsetMax) == 0x64, "DiceCombatPhySimParameter.InitPositionRandomOffsetMax offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, InitPositionDistance) == 0x70, "DiceCombatPhySimParameter.InitPositionDistance offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, DiceMoveToExchangeSpeed) == 0x74, "DiceCombatPhySimParameter.DiceMoveToExchangeSpeed offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, CenterScaleRatio) == 0x78, "DiceCombatPhySimParameter.CenterScaleRatio offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, HoldScaleRatio) == 0x7C, "DiceCombatPhySimParameter.HoldScaleRatio offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, EnemyHoldScaleRatio) == 0x80, "DiceCombatPhySimParameter.EnemyHoldScaleRatio offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, EnemyDiceHoldOffsetY43) == 0x84, "DiceCombatPhySimParameter.EnemyDiceHoldOffsetY43 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, EnemyDiceHoldOffsetY169) == 0x88, "DiceCombatPhySimParameter.EnemyDiceHoldOffsetY169 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, CenterDiceSpacing) == 0x8C, "DiceCombatPhySimParameter.CenterDiceSpacing offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, HoldDiceSpacing) == 0x90, "DiceCombatPhySimParameter.HoldDiceSpacing offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, EnemyCenterDiceSpacing) == 0x94, "DiceCombatPhySimParameter.EnemyCenterDiceSpacing offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, EnemyHoldDiceSpacing) == 0x98, "DiceCombatPhySimParameter.EnemyHoldDiceSpacing offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4PosOffset_PlayerCenter) == 0x9C, "DiceCombatPhySimParameter.Dice4PosOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4RotOffset_PlayerCenter) == 0xA8, "DiceCombatPhySimParameter.Dice4RotOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_PlayerCenter43) == 0xB4, "DiceCombatPhySimParameter.Dice4UIPosYOffset_PlayerCenter43 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_PlayerCenter169) == 0xB8, "DiceCombatPhySimParameter.Dice4UIPosYOffset_PlayerCenter169 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6PosOffset_PlayerCenter) == 0xBC, "DiceCombatPhySimParameter.Dice6PosOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6RotOffset_PlayerCenter) == 0xC8, "DiceCombatPhySimParameter.Dice6RotOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6UIPosYOffset_PlayerCenter) == 0xD4, "DiceCombatPhySimParameter.Dice6UIPosYOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8PosOffset_PlayerCenter) == 0xD8, "DiceCombatPhySimParameter.Dice8PosOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8RotOffset_PlayerCenter) == 0xE4, "DiceCombatPhySimParameter.Dice8RotOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8UIPosYOffset_PlayerCenter) == 0xF0, "DiceCombatPhySimParameter.Dice8UIPosYOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12PosOffset_PlayerCenter) == 0xF4, "DiceCombatPhySimParameter.Dice12PosOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12RotOffset_PlayerCenter) == 0x100, "DiceCombatPhySimParameter.Dice12RotOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12UIPosYOffset_PlayerCenter) == 0x10C, "DiceCombatPhySimParameter.Dice12UIPosYOffset_PlayerCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4PosOffset_PlayerHold) == 0x110, "DiceCombatPhySimParameter.Dice4PosOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4RotOffset_PlayerHold) == 0x11C, "DiceCombatPhySimParameter.Dice4RotOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_PlayerHold) == 0x128, "DiceCombatPhySimParameter.Dice4UIPosYOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6PosOffset_PlayerHold) == 0x12C, "DiceCombatPhySimParameter.Dice6PosOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6RotOffset_PlayerHold) == 0x138, "DiceCombatPhySimParameter.Dice6RotOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6UIPosYOffset_PlayerHold) == 0x144, "DiceCombatPhySimParameter.Dice6UIPosYOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8PosOffset_PlayerHold) == 0x148, "DiceCombatPhySimParameter.Dice8PosOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8RotOffset_PlayerHold) == 0x154, "DiceCombatPhySimParameter.Dice8RotOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8UIPosYOffset_PlayerHold) == 0x160, "DiceCombatPhySimParameter.Dice8UIPosYOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12PosOffset_PlayerHold) == 0x164, "DiceCombatPhySimParameter.Dice12PosOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12RotOffset_PlayerHold) == 0x170, "DiceCombatPhySimParameter.Dice12RotOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12UIPosYOffset_PlayerHold) == 0x17C, "DiceCombatPhySimParameter.Dice12UIPosYOffset_PlayerHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4PosOffset_EnemyCenter) == 0x180, "DiceCombatPhySimParameter.Dice4PosOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4RotOffset_EnemyCenter) == 0x18C, "DiceCombatPhySimParameter.Dice4RotOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_EnemyCenter43) == 0x198, "DiceCombatPhySimParameter.Dice4UIPosYOffset_EnemyCenter43 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_EnemyCenter169) == 0x19C, "DiceCombatPhySimParameter.Dice4UIPosYOffset_EnemyCenter169 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6PosOffset_EnemyCenter) == 0x1A0, "DiceCombatPhySimParameter.Dice6PosOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6RotOffset_EnemyCenter) == 0x1AC, "DiceCombatPhySimParameter.Dice6RotOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6UIPosYOffset_EnemyCenter) == 0x1B8, "DiceCombatPhySimParameter.Dice6UIPosYOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8PosOffset_EnemyCenter) == 0x1BC, "DiceCombatPhySimParameter.Dice8PosOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8RotOffset_EnemyCenter) == 0x1C8, "DiceCombatPhySimParameter.Dice8RotOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8UIPosYOffset_EnemyCenter) == 0x1D4, "DiceCombatPhySimParameter.Dice8UIPosYOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12PosOffset_EnemyCenter) == 0x1D8, "DiceCombatPhySimParameter.Dice12PosOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12RotOffset_EnemyCenter) == 0x1E4, "DiceCombatPhySimParameter.Dice12RotOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12UIPosYOffset_EnemyCenter) == 0x1F0, "DiceCombatPhySimParameter.Dice12UIPosYOffset_EnemyCenter offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4PosOffset_EnemyHold) == 0x1F4, "DiceCombatPhySimParameter.Dice4PosOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4RotOffset_EnemyHold) == 0x200, "DiceCombatPhySimParameter.Dice4RotOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_EnemyHold43) == 0x20C, "DiceCombatPhySimParameter.Dice4UIPosYOffset_EnemyHold43 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice4UIPosYOffset_EnemyHold169) == 0x210, "DiceCombatPhySimParameter.Dice4UIPosYOffset_EnemyHold169 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6PosOffset_EnemyHold) == 0x214, "DiceCombatPhySimParameter.Dice6PosOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6RotOffset_EnemyHold) == 0x220, "DiceCombatPhySimParameter.Dice6RotOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice6UIPosYOffset_EnemyHold) == 0x22C, "DiceCombatPhySimParameter.Dice6UIPosYOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8PosOffset_EnemyHold) == 0x230, "DiceCombatPhySimParameter.Dice8PosOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8RotOffset_EnemyHold) == 0x23C, "DiceCombatPhySimParameter.Dice8RotOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8UIPosYOffset_EnemyHold43) == 0x248, "DiceCombatPhySimParameter.Dice8UIPosYOffset_EnemyHold43 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice8UIPosYOffset_EnemyHold169) == 0x24C, "DiceCombatPhySimParameter.Dice8UIPosYOffset_EnemyHold169 offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12PosOffset_EnemyHold) == 0x250, "DiceCombatPhySimParameter.Dice12PosOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12RotOffset_EnemyHold) == 0x25C, "DiceCombatPhySimParameter.Dice12RotOffset_EnemyHold offset mismatch");
static_assert(offsetof(DiceCombatPhySimParameter, Dice12UIPosYOffset_EnemyHold) == 0x268, "DiceCombatPhySimParameter.Dice12UIPosYOffset_EnemyHold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
