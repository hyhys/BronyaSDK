#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBattleCharacterType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTBATTLEUNITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB0A060)
#define RPG_GAMECORE_RTBATTLEUNITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB09970)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleUnitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18828u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_CharacterType = 0x14u;
    static constexpr ::std::size_t kField_OriginEntityType = 0x18u;
    static constexpr ::std::size_t kField_OriginCharacterID = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ConfigPath = 0x28u;
    static constexpr ::std::size_t kField_HeadIconPath = 0x30u;
    static constexpr ::std::size_t kField_ModelPath = 0x38u;
    static constexpr ::std::size_t kField_AIConfigPath = 0x40u;
    static constexpr ::std::size_t kField_HitBoxRadius = 0x48u;
    static constexpr ::std::size_t kField_AlertRange = 0x50u;
    static constexpr ::std::size_t kField_HP = 0x58u;
    static constexpr ::std::size_t kField_AttackPoint = 0x60u;
    static constexpr ::std::size_t kField_AttackSpeed = 0x68u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x70u;
    static constexpr ::std::size_t kField_RotSpeed = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB0A060u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB09970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleUnitRow_TypeDefinitionIndex = 18828u;
#pragma pack(push, 1)
class RtBattleUnitRow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::RtBattleCharacterType CharacterType; // 0x14
    ::RPG::GameCore::EntityType OriginEntityType; // 0x18
    ::System::UInt32 OriginCharacterID; // 0x1C
    ::System::String* Name; // 0x20
    ::System::String* ConfigPath; // 0x28
    ::System::String* HeadIconPath; // 0x30
    ::System::String* ModelPath; // 0x38
    ::System::String* AIConfigPath; // 0x40
    ::RPG::GameCore::FixPoint HitBoxRadius; // 0x48
    ::RPG::GameCore::FixPoint AlertRange; // 0x50
    ::RPG::GameCore::FixPoint HP; // 0x58
    ::RPG::GameCore::FixPoint AttackPoint; // 0x60
    ::RPG::GameCore::FixPoint AttackSpeed; // 0x68
    ::RPG::GameCore::FixPoint MoveSpeed; // 0x70
    ::RPG::GameCore::FixPoint RotSpeed; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB0A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEUNITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEUNITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleUnitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB09970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleUnitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEUNITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleUnitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEUNITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleUnitRow) == 0x80, "RtBattleUnitRow size mismatch");
static_assert(offsetof(RtBattleUnitRow, ID) == 0x10, "RtBattleUnitRow.ID offset mismatch");
static_assert(offsetof(RtBattleUnitRow, CharacterType) == 0x14, "RtBattleUnitRow.CharacterType offset mismatch");
static_assert(offsetof(RtBattleUnitRow, OriginEntityType) == 0x18, "RtBattleUnitRow.OriginEntityType offset mismatch");
static_assert(offsetof(RtBattleUnitRow, OriginCharacterID) == 0x1C, "RtBattleUnitRow.OriginCharacterID offset mismatch");
static_assert(offsetof(RtBattleUnitRow, Name) == 0x20, "RtBattleUnitRow.Name offset mismatch");
static_assert(offsetof(RtBattleUnitRow, ConfigPath) == 0x28, "RtBattleUnitRow.ConfigPath offset mismatch");
static_assert(offsetof(RtBattleUnitRow, HeadIconPath) == 0x30, "RtBattleUnitRow.HeadIconPath offset mismatch");
static_assert(offsetof(RtBattleUnitRow, ModelPath) == 0x38, "RtBattleUnitRow.ModelPath offset mismatch");
static_assert(offsetof(RtBattleUnitRow, AIConfigPath) == 0x40, "RtBattleUnitRow.AIConfigPath offset mismatch");
static_assert(offsetof(RtBattleUnitRow, HitBoxRadius) == 0x48, "RtBattleUnitRow.HitBoxRadius offset mismatch");
static_assert(offsetof(RtBattleUnitRow, AlertRange) == 0x50, "RtBattleUnitRow.AlertRange offset mismatch");
static_assert(offsetof(RtBattleUnitRow, HP) == 0x58, "RtBattleUnitRow.HP offset mismatch");
static_assert(offsetof(RtBattleUnitRow, AttackPoint) == 0x60, "RtBattleUnitRow.AttackPoint offset mismatch");
static_assert(offsetof(RtBattleUnitRow, AttackSpeed) == 0x68, "RtBattleUnitRow.AttackSpeed offset mismatch");
static_assert(offsetof(RtBattleUnitRow, MoveSpeed) == 0x70, "RtBattleUnitRow.MoveSpeed offset mismatch");
static_assert(offsetof(RtBattleUnitRow, RotSpeed) == 0x78, "RtBattleUnitRow.RotSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
