#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleTargetConfigType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleTargetIconType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLETARGETCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5288C0)
#define RPG_GAMECORE_BATTLETARGETCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F527E30)

namespace RPG::GameCore {
namespace offsets {
struct BattleTargetConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13286u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x10u;
    static constexpr ::std::size_t kField_MultiTarget = 0x18u;
    static constexpr ::std::size_t kField_MultiTargetIconType = 0x20u;
    static constexpr ::std::size_t kField_HintStep = 0x28u;
    static constexpr ::std::size_t kField_IsShowProgress = 0x30u;
    static constexpr ::std::size_t kField_IconNum = 0x34u;
    static constexpr ::std::size_t kField_TargetNameSimple = 0x38u;
    static constexpr ::std::size_t kField_TargetName = 0x48u;
    static constexpr ::std::size_t kField_TargetParam = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_IconType = 0x60u;
    static constexpr ::std::size_t kField_IsFixableHeight = 0x64u;
    static constexpr ::std::size_t kField_ShowInScoreCounter = 0x65u;
    static constexpr ::std::size_t kField_SkipWhenSuccessOnEnterBattle = 0x66u;
    static constexpr ::std::size_t kField_ParamType = 0x68u;
    static constexpr ::std::size_t kField_Type = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5288C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F527E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleTargetConfigRow_TypeDefinitionIndex = 13286u;
#pragma pack(push, 1)
class BattleTargetConfigRow : public ::Il2CppObject {
public:
    ::System::String* AbilityName; // 0x10
    ::Il2CppArray<::System::UInt32>* MultiTarget; // 0x18
    ::Il2CppArray<::RPG::GameCore::BattleTargetIconType>* MultiTargetIconType; // 0x20
    ::Il2CppArray<::System::UInt32>* HintStep; // 0x28
    ::System::UInt32 IsShowProgress; // 0x30
    ::System::UInt32 IconNum; // 0x34
    ::RPG::Client::TextID TargetNameSimple; // 0x38
    ::RPG::Client::TextID TargetName; // 0x48
    ::System::UInt32 TargetParam; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::RPG::GameCore::BattleTargetIconType IconType; // 0x60
    ::System::Boolean IsFixableHeight; // 0x64
    ::System::Boolean ShowInScoreCounter; // 0x65
    ::System::Boolean SkipWhenSuccessOnEnterBattle; // 0x66
    ::std::uint8_t _pad_0x67[0x1];
    ::RPG::GameCore::ParamType ParamType; // 0x68
    ::RPG::GameCore::BattleTargetConfigType Type; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5288C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLETARGETCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLETARGETCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleTargetConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F527E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleTargetConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLETARGETCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleTargetConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLETARGETCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleTargetConfigRow) == 0x70, "BattleTargetConfigRow size mismatch");
static_assert(offsetof(BattleTargetConfigRow, AbilityName) == 0x10, "BattleTargetConfigRow.AbilityName offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, MultiTarget) == 0x18, "BattleTargetConfigRow.MultiTarget offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, MultiTargetIconType) == 0x20, "BattleTargetConfigRow.MultiTargetIconType offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, HintStep) == 0x28, "BattleTargetConfigRow.HintStep offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, IsShowProgress) == 0x30, "BattleTargetConfigRow.IsShowProgress offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, IconNum) == 0x34, "BattleTargetConfigRow.IconNum offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, TargetNameSimple) == 0x38, "BattleTargetConfigRow.TargetNameSimple offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, TargetName) == 0x48, "BattleTargetConfigRow.TargetName offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, TargetParam) == 0x58, "BattleTargetConfigRow.TargetParam offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, ID) == 0x5C, "BattleTargetConfigRow.ID offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, IconType) == 0x60, "BattleTargetConfigRow.IconType offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, IsFixableHeight) == 0x64, "BattleTargetConfigRow.IsFixableHeight offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, ShowInScoreCounter) == 0x65, "BattleTargetConfigRow.ShowInScoreCounter offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, SkipWhenSuccessOnEnterBattle) == 0x66, "BattleTargetConfigRow.SkipWhenSuccessOnEnterBattle offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, ParamType) == 0x68, "BattleTargetConfigRow.ParamType offset mismatch");
static_assert(offsetof(BattleTargetConfigRow, Type) == 0x6C, "BattleTargetConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
