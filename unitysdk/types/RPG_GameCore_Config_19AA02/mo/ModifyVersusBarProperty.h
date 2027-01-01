#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarReasonTipType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F960020)
#define RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95FFF0)
#define RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F960030)

namespace RPG::GameCore {
namespace offsets {
struct ModifyVersusBarProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24224u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_ValueType = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyOp = 0x20u;
    static constexpr ::std::size_t kField_ModifyValue = 0x28u;
    static constexpr ::std::size_t kField_ShowReasonTip = 0x30u;
    static constexpr ::std::size_t kField_ReasonTipText = 0x38u;
    static constexpr ::std::size_t kField_ReasonChangeLevel = 0x48u;
    static constexpr ::std::size_t kField_BarChangeLevel = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F960020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95FFF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F960030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyVersusBarProperty_TypeDefinitionIndex = 24224u;
#pragma pack(push, 1)
class ModifyVersusBarProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::RPG::GameCore::VersusBarPropertyType ValueType; // 0x1C
    ::RPG::GameCore::PropertyModifyFunction ModifyOp; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x28
    ::System::Boolean ShowReasonTip; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::Client::TextID ReasonTipText; // 0x38
    ::RPG::GameCore::VersusBarReasonTipType ReasonChangeLevel; // 0x48
    ::RPG::GameCore::VersusBarEffectType BarChangeLevel; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F960020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyVersusBarProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyVersusBarProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyVersusBarProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyVersusBarProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F960030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyVersusBarProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyVersusBarProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYVERSUSBARPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyVersusBarProperty) == 0x50, "ModifyVersusBarProperty size mismatch");
static_assert(offsetof(ModifyVersusBarProperty, Team) == 0x18, "ModifyVersusBarProperty.Team offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, ValueType) == 0x1C, "ModifyVersusBarProperty.ValueType offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, ModifyOp) == 0x20, "ModifyVersusBarProperty.ModifyOp offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, ModifyValue) == 0x28, "ModifyVersusBarProperty.ModifyValue offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, ShowReasonTip) == 0x30, "ModifyVersusBarProperty.ShowReasonTip offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, ReasonTipText) == 0x38, "ModifyVersusBarProperty.ReasonTipText offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, ReasonChangeLevel) == 0x48, "ModifyVersusBarProperty.ReasonChangeLevel offset mismatch");
static_assert(offsetof(ModifyVersusBarProperty, BarChangeLevel) == 0x4C, "ModifyVersusBarProperty.BarChangeLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
