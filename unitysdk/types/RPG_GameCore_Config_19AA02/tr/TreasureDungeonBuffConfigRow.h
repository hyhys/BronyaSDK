#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TreasureDungeonBuffType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONBUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFC4A0)
#define RPG_GAMECORE_TREASUREDUNGEONBUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFBEA0)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonBuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12968u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_TypeParam = 0x18u;
    static constexpr ::std::size_t kField_TargetBounsParam = 0x20u;
    static constexpr ::std::size_t kField_BuffID = 0x24u;
    static constexpr ::std::size_t kField_BattleTargetID = 0x28u;
    static constexpr ::std::size_t kField_IsSaveNextFloor = 0x2Cu;
    static constexpr ::std::size_t kField_ParamInt = 0x30u;
    static constexpr ::std::size_t kField_BgDesc = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_UseTime = 0x58u;
    static constexpr ::std::size_t kField_Type = 0x5Cu;
    static constexpr ::std::size_t kField_BattleTargetBouns = 0x60u;
    static constexpr ::std::size_t kField_Desc = 0x70u;
    static constexpr ::std::size_t kField_BuffGroupID = 0x80u;
    static constexpr ::std::size_t kField_DisplayRarity = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFC4A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFBEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonBuffConfigRow_TypeDefinitionIndex = 12968u;
#pragma pack(push, 1)
class TreasureDungeonBuffConfigRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::Il2CppArray<::System::UInt32>* TypeParam; // 0x18
    ::System::UInt32 TargetBounsParam; // 0x20
    ::System::UInt32 BuffID; // 0x24
    ::System::UInt32 BattleTargetID; // 0x28
    ::System::Boolean IsSaveNextFloor; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 ParamInt; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID BgDesc; // 0x38
    ::RPG::Client::TextID Name; // 0x48
    ::System::UInt32 UseTime; // 0x58
    ::RPG::GameCore::TreasureDungeonBuffType Type; // 0x5C
    ::RPG::Client::TextID BattleTargetBouns; // 0x60
    ::RPG::Client::TextID Desc; // 0x70
    ::System::UInt32 BuffGroupID; // 0x80
    ::System::UInt32 DisplayRarity; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONBUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONBUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonBuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonBuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONBUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonBuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONBUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonBuffConfigRow) == 0x88, "TreasureDungeonBuffConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, FigurePath) == 0x10, "TreasureDungeonBuffConfigRow.FigurePath offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, TypeParam) == 0x18, "TreasureDungeonBuffConfigRow.TypeParam offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, TargetBounsParam) == 0x20, "TreasureDungeonBuffConfigRow.TargetBounsParam offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, BuffID) == 0x24, "TreasureDungeonBuffConfigRow.BuffID offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, BattleTargetID) == 0x28, "TreasureDungeonBuffConfigRow.BattleTargetID offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, IsSaveNextFloor) == 0x2C, "TreasureDungeonBuffConfigRow.IsSaveNextFloor offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, ParamInt) == 0x30, "TreasureDungeonBuffConfigRow.ParamInt offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, BgDesc) == 0x38, "TreasureDungeonBuffConfigRow.BgDesc offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, Name) == 0x48, "TreasureDungeonBuffConfigRow.Name offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, UseTime) == 0x58, "TreasureDungeonBuffConfigRow.UseTime offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, Type) == 0x5C, "TreasureDungeonBuffConfigRow.Type offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, BattleTargetBouns) == 0x60, "TreasureDungeonBuffConfigRow.BattleTargetBouns offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, Desc) == 0x70, "TreasureDungeonBuffConfigRow.Desc offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, BuffGroupID) == 0x80, "TreasureDungeonBuffConfigRow.BuffGroupID offset mismatch");
static_assert(offsetof(TreasureDungeonBuffConfigRow, DisplayRarity) == 0x84, "TreasureDungeonBuffConfigRow.DisplayRarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
