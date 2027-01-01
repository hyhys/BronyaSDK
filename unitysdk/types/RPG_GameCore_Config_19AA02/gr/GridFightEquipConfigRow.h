#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipDisplaySpecialParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipDressType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipFuncType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C89B0)
#define RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C83D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13889u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_GeneralPropertyList = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_AbilityName = 0x28u;
    static constexpr ::std::size_t kField_EffectParamList = 0x30u;
    static constexpr ::std::size_t kField_DressRuleParamList = 0x38u;
    static constexpr ::std::size_t kField_EquipFuncParamList = 0x40u;
    static constexpr ::std::size_t kField_EquipmentTagList = 0x48u;
    static constexpr ::std::size_t kField_EquipCategory = 0x50u;
    static constexpr ::std::size_t kField_IsDisplaySpecialParam = 0x54u;
    static constexpr ::std::size_t kField_DressRule = 0x58u;
    static constexpr ::std::size_t kField_DisplaySpecialParam = 0x5Cu;
    static constexpr ::std::size_t kField_EquipDesc = 0x60u;
    static constexpr ::std::size_t kField_EquipFunc = 0x70u;
    static constexpr ::std::size_t kField_EquipType = 0x74u;
    static constexpr ::std::size_t kField_ID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C89B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C83D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipConfigRow_TypeDefinitionIndex = 13889u;
#pragma pack(push, 1)
class GridFightEquipConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GeneralPropertyList; // 0x18
    ::System::String* JsonPath; // 0x20
    ::System::String* AbilityName; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x30
    ::Il2CppArray<::System::UInt32>* DressRuleParamList; // 0x38
    ::Il2CppArray<::System::UInt32>* EquipFuncParamList; // 0x40
    ::Il2CppArray<::System::UInt32>* EquipmentTagList; // 0x48
    ::RPG::GameCore::GridFightEquipCategory EquipCategory; // 0x50
    ::System::Boolean IsDisplaySpecialParam; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::GridFightEquipDressType DressRule; // 0x58
    ::RPG::GameCore::GridFightEquipDisplaySpecialParamType DisplaySpecialParam; // 0x5C
    ::RPG::Client::TextID EquipDesc; // 0x60
    ::RPG::GameCore::GridFightEquipFuncType EquipFunc; // 0x70
    ::RPG::GameCore::GridFightEquipType EquipType; // 0x74
    ::System::UInt32 ID; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightEquipConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipConfigRow) == 0x80, "GridFightEquipConfigRow size mismatch");
static_assert(offsetof(GridFightEquipConfigRow, ParamList) == 0x10, "GridFightEquipConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, GeneralPropertyList) == 0x18, "GridFightEquipConfigRow.GeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, JsonPath) == 0x20, "GridFightEquipConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, AbilityName) == 0x28, "GridFightEquipConfigRow.AbilityName offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EffectParamList) == 0x30, "GridFightEquipConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, DressRuleParamList) == 0x38, "GridFightEquipConfigRow.DressRuleParamList offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EquipFuncParamList) == 0x40, "GridFightEquipConfigRow.EquipFuncParamList offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EquipmentTagList) == 0x48, "GridFightEquipConfigRow.EquipmentTagList offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EquipCategory) == 0x50, "GridFightEquipConfigRow.EquipCategory offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, IsDisplaySpecialParam) == 0x54, "GridFightEquipConfigRow.IsDisplaySpecialParam offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, DressRule) == 0x58, "GridFightEquipConfigRow.DressRule offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, DisplaySpecialParam) == 0x5C, "GridFightEquipConfigRow.DisplaySpecialParam offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EquipDesc) == 0x60, "GridFightEquipConfigRow.EquipDesc offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EquipFunc) == 0x70, "GridFightEquipConfigRow.EquipFunc offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, EquipType) == 0x74, "GridFightEquipConfigRow.EquipType offset mismatch");
static_assert(offsetof(GridFightEquipConfigRow, ID) == 0x78, "GridFightEquipConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
