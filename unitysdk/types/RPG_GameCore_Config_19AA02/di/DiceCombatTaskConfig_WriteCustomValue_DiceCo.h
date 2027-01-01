#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCountAfterSelectInputType.h"

#define RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E7A40)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E79F0)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E7A50)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16605u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WriteTarget = 0x10u;
    static constexpr ::std::size_t kField_ReadTarget = 0x14u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Input = 0x20u;
    static constexpr ::std::size_t kField_Selector = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E7A40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E79F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E7A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect_TypeDefinitionIndex = 16605u;
#pragma pack(push, 1)
class DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect : public ::RPG::GameCore::DiceCombatTaskConfig {
public:
    ::RPG::GameCore::DiceCombatTarget WriteTarget; // 0x10
    ::RPG::GameCore::DiceCombatTarget ReadTarget; // 0x14
    ::System::String* Name; // 0x18
    ::RPG::GameCore::DiceCountAfterSelectInputType Input; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DiceCombatDiceSelectorConfig* Selector; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_WRITECUSTOMVALUE_DICECOUNTAFTERSELECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect) == 0x30, "DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect size mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect, WriteTarget) == 0x10, "DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect.WriteTarget offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect, ReadTarget) == 0x14, "DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect.ReadTarget offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect, Name) == 0x18, "DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect.Name offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect, Input) == 0x20, "DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect.Input offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect, Selector) == 0x28, "DiceCombatTaskConfig_WriteCustomValue_DiceCountAfterSelect.Selector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
