#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDataType.h"

#define RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E80A0)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E8050)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E80B0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTaskConfig_WriteCustomValue_ModifierData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WriteTarget = 0x10u;
    static constexpr ::std::size_t kField_ReadTarget = 0x14u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_ModifierID = 0x20u;
    static constexpr ::std::size_t kField_DataType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E80A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E8050u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E80B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTaskConfig_WriteCustomValue_ModifierData_TypeDefinitionIndex = 16599u;
#pragma pack(push, 1)
class DiceCombatTaskConfig_WriteCustomValue_ModifierData : public ::RPG::GameCore::DiceCombatTaskConfig {
public:
    ::RPG::GameCore::DiceCombatTarget WriteTarget; // 0x10
    ::RPG::GameCore::DiceCombatTarget ReadTarget; // 0x14
    ::System::String* Name; // 0x18
    ::System::UInt32 ModifierID; // 0x20
    ::RPG::GameCore::ModifierDataType DataType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_ModifierData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_ModifierData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_ModifierData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_ModifierData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_ModifierData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_ModifierData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_MODIFIERDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTaskConfig_WriteCustomValue_ModifierData) == 0x28, "DiceCombatTaskConfig_WriteCustomValue_ModifierData size mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_ModifierData, WriteTarget) == 0x10, "DiceCombatTaskConfig_WriteCustomValue_ModifierData.WriteTarget offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_ModifierData, ReadTarget) == 0x14, "DiceCombatTaskConfig_WriteCustomValue_ModifierData.ReadTarget offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_ModifierData, Name) == 0x18, "DiceCombatTaskConfig_WriteCustomValue_ModifierData.Name offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_ModifierData, ModifierID) == 0x20, "DiceCombatTaskConfig_WriteCustomValue_ModifierData.ModifierID offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_ModifierData, DataType) == 0x24, "DiceCombatTaskConfig_WriteCustomValue_ModifierData.DataType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
