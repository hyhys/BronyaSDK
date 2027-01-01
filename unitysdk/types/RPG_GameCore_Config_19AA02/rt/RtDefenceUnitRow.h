#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtDefenceCharacterType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTDEFENCEUNITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB164B0)
#define RPG_GAMECORE_RTDEFENCEUNITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB15D60)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceUnitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18846u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x14u;
    static constexpr ::std::size_t kField_StarRank = 0x18u;
    static constexpr ::std::size_t kField_CharacterType = 0x1Cu;
    static constexpr ::std::size_t kField_OriginEntityType = 0x20u;
    static constexpr ::std::size_t kField_OriginCharacterID = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_ConfigPath = 0x30u;
    static constexpr ::std::size_t kField_HeadIconPath = 0x38u;
    static constexpr ::std::size_t kField_ModelPath = 0x40u;
    static constexpr ::std::size_t kField_AIConfigPath = 0x48u;
    static constexpr ::std::size_t kField_HitBoxRadius = 0x50u;
    static constexpr ::std::size_t kField_AlertRange = 0x58u;
    static constexpr ::std::size_t kField_HP = 0x60u;
    static constexpr ::std::size_t kField_AttackPoint = 0x68u;
    static constexpr ::std::size_t kField_AttackSpeed = 0x70u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x78u;
    static constexpr ::std::size_t kField_RotSpeed = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB164B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB15D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceUnitRow_TypeDefinitionIndex = 18846u;
#pragma pack(push, 1)
class RtDefenceUnitRow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 AvatarID; // 0x14
    ::System::UInt32 StarRank; // 0x18
    ::RPG::GameCore::RtDefenceCharacterType CharacterType; // 0x1C
    ::RPG::GameCore::EntityType OriginEntityType; // 0x20
    ::System::UInt32 OriginCharacterID; // 0x24
    ::System::String* Name; // 0x28
    ::System::String* ConfigPath; // 0x30
    ::System::String* HeadIconPath; // 0x38
    ::System::String* ModelPath; // 0x40
    ::System::String* AIConfigPath; // 0x48
    ::RPG::GameCore::FixPoint HitBoxRadius; // 0x50
    ::RPG::GameCore::FixPoint AlertRange; // 0x58
    ::RPG::GameCore::FixPoint HP; // 0x60
    ::RPG::GameCore::FixPoint AttackPoint; // 0x68
    ::RPG::GameCore::FixPoint AttackSpeed; // 0x70
    ::RPG::GameCore::FixPoint MoveSpeed; // 0x78
    ::RPG::GameCore::FixPoint RotSpeed; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCEUNITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCEUNITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceUnitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB15D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceUnitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCEUNITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceUnitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCEUNITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceUnitRow) == 0x88, "RtDefenceUnitRow size mismatch");
static_assert(offsetof(RtDefenceUnitRow, ID) == 0x10, "RtDefenceUnitRow.ID offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, AvatarID) == 0x14, "RtDefenceUnitRow.AvatarID offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, StarRank) == 0x18, "RtDefenceUnitRow.StarRank offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, CharacterType) == 0x1C, "RtDefenceUnitRow.CharacterType offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, OriginEntityType) == 0x20, "RtDefenceUnitRow.OriginEntityType offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, OriginCharacterID) == 0x24, "RtDefenceUnitRow.OriginCharacterID offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, Name) == 0x28, "RtDefenceUnitRow.Name offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, ConfigPath) == 0x30, "RtDefenceUnitRow.ConfigPath offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, HeadIconPath) == 0x38, "RtDefenceUnitRow.HeadIconPath offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, ModelPath) == 0x40, "RtDefenceUnitRow.ModelPath offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, AIConfigPath) == 0x48, "RtDefenceUnitRow.AIConfigPath offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, HitBoxRadius) == 0x50, "RtDefenceUnitRow.HitBoxRadius offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, AlertRange) == 0x58, "RtDefenceUnitRow.AlertRange offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, HP) == 0x60, "RtDefenceUnitRow.HP offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, AttackPoint) == 0x68, "RtDefenceUnitRow.AttackPoint offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, AttackSpeed) == 0x70, "RtDefenceUnitRow.AttackSpeed offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, MoveSpeed) == 0x78, "RtDefenceUnitRow.MoveSpeed offset mismatch");
static_assert(offsetof(RtDefenceUnitRow, RotSpeed) == 0x80, "RtDefenceUnitRow.RotSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
