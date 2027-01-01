#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveTechTreeEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleAvatarTag.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVETECHTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86EC20)
#define RPG_GAMECORE_IDLELIVETECHTREEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86E530)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveTechTreeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12149u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_AbilityParamList = 0x18u;
    static constexpr ::std::size_t kField_PrePointIDList = 0x20u;
    static constexpr ::std::size_t kField_AbilityName = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_PropertyType = 0x40u;
    static constexpr ::std::size_t kField_IsBase = 0x44u;
    static constexpr ::std::size_t kField_IsMainPoint = 0x45u;
    static constexpr ::std::size_t kField_TechAddPower = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_TechPowerFactor = 0x60u;
    static constexpr ::std::size_t kField_Param = 0x68u;
    static constexpr ::std::size_t kField_Cost = 0x6Cu;
    static constexpr ::std::size_t kField_PropertyParam = 0x70u;
    static constexpr ::std::size_t kField_Type = 0x78u;
    static constexpr ::std::size_t kField_ID = 0x7Cu;
    static constexpr ::std::size_t kField_PropertyTarget = 0x80u;
    static constexpr ::std::size_t kField_TechPowerTagLimit = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86EC20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeRow_TypeDefinitionIndex = 12149u;
#pragma pack(push, 1)
class IdleLiveTechTreeRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* AbilityParamList; // 0x18
    ::Il2CppArray<::System::UInt32>* PrePointIDList; // 0x20
    ::System::String* AbilityName; // 0x28
    ::RPG::Client::TextID Desc; // 0x30
    ::RPG::GameCore::IdleLiveAvatarPropertyType PropertyType; // 0x40
    ::System::Boolean IsBase; // 0x44
    ::System::Boolean IsMainPoint; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::GameCore::FixPoint TechAddPower; // 0x48
    ::RPG::Client::TextID Name; // 0x50
    ::RPG::GameCore::FixPoint TechPowerFactor; // 0x60
    ::System::UInt32 Param; // 0x68
    ::System::UInt32 Cost; // 0x6C
    ::System::Double PropertyParam; // 0x70
    ::RPG::GameCore::IdleLiveTechTreeEffectType Type; // 0x78
    ::System::UInt32 ID; // 0x7C
    ::RPG::GameCore::IdleLiveAvatarPropertyTargetType PropertyTarget; // 0x80
    ::RPG::GameCore::ILBattleAvatarTag TechPowerTagLimit; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETECHTREEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETECHTREEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTechTreeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveTechTreeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVETECHTREEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveTechTreeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVETECHTREEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeRow) == 0x88, "IdleLiveTechTreeRow size mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, IconPath) == 0x10, "IdleLiveTechTreeRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, AbilityParamList) == 0x18, "IdleLiveTechTreeRow.AbilityParamList offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, PrePointIDList) == 0x20, "IdleLiveTechTreeRow.PrePointIDList offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, AbilityName) == 0x28, "IdleLiveTechTreeRow.AbilityName offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, Desc) == 0x30, "IdleLiveTechTreeRow.Desc offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, PropertyType) == 0x40, "IdleLiveTechTreeRow.PropertyType offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, IsBase) == 0x44, "IdleLiveTechTreeRow.IsBase offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, IsMainPoint) == 0x45, "IdleLiveTechTreeRow.IsMainPoint offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, TechAddPower) == 0x48, "IdleLiveTechTreeRow.TechAddPower offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, Name) == 0x50, "IdleLiveTechTreeRow.Name offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, TechPowerFactor) == 0x60, "IdleLiveTechTreeRow.TechPowerFactor offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, Param) == 0x68, "IdleLiveTechTreeRow.Param offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, Cost) == 0x6C, "IdleLiveTechTreeRow.Cost offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, PropertyParam) == 0x70, "IdleLiveTechTreeRow.PropertyParam offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, Type) == 0x78, "IdleLiveTechTreeRow.Type offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, ID) == 0x7C, "IdleLiveTechTreeRow.ID offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, PropertyTarget) == 0x80, "IdleLiveTechTreeRow.PropertyTarget offset mismatch");
static_assert(offsetof(IdleLiveTechTreeRow, TechPowerTagLimit) == 0x84, "IdleLiveTechTreeRow.TechPowerTagLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
