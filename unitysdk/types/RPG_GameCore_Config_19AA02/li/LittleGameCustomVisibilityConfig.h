#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelVarConditionLogic.h"

#define RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CB6F0)
#define RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CB550)
#define RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CB730)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameCustomVisibilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19652u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsCustomVisibility = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_UseVisibleCondition = 0x20u;
    static constexpr ::std::size_t kField_VisibleValues = 0x28u;
    static constexpr ::std::size_t kField_Conditions = 0x30u;
    static constexpr ::std::size_t kField_LogicOfConditions = 0x38u;
    static constexpr ::std::size_t kField_DoActionOnInitVisible = 0x3Cu;
    static constexpr ::std::size_t kField_VisibleActions = 0x40u;
    static constexpr ::std::size_t kField_InvisibleActions = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CB6F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CB550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CB730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameCustomVisibilityConfig_TypeDefinitionIndex = 19652u;
#pragma pack(push, 1)
class LittleGameCustomVisibilityConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsCustomVisibility; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::System::Boolean UseVisibleCondition; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::Int16>* VisibleValues; // 0x28
    ::Il2CppArray<::RPG::GameCore::LittleGameLevelVarCondition*>* Conditions; // 0x30
    ::RPG::GameCore::LittleGameLevelVarConditionLogic LogicOfConditions; // 0x38
    ::System::Boolean DoActionOnInitVisible; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::Il2CppArray<::RPG::GameCore::LittleGameBaseEventAction*>* VisibleActions; // 0x40
    ::Il2CppArray<::RPG::GameCore::LittleGameBaseEventAction*>* InvisibleActions; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomVisibilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCustomVisibilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomVisibilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomVisibilityConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCustomVisibilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomVisibilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECUSTOMVISIBILITYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameCustomVisibilityConfig) == 0x50, "LittleGameCustomVisibilityConfig size mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, IsCustomVisibility) == 0x10, "LittleGameCustomVisibilityConfig.IsCustomVisibility offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, BindLevelVarName) == 0x18, "LittleGameCustomVisibilityConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, UseVisibleCondition) == 0x20, "LittleGameCustomVisibilityConfig.UseVisibleCondition offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, VisibleValues) == 0x28, "LittleGameCustomVisibilityConfig.VisibleValues offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, Conditions) == 0x30, "LittleGameCustomVisibilityConfig.Conditions offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, LogicOfConditions) == 0x38, "LittleGameCustomVisibilityConfig.LogicOfConditions offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, DoActionOnInitVisible) == 0x3C, "LittleGameCustomVisibilityConfig.DoActionOnInitVisible offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, VisibleActions) == 0x40, "LittleGameCustomVisibilityConfig.VisibleActions offset mismatch");
static_assert(offsetof(LittleGameCustomVisibilityConfig, InvisibleActions) == 0x48, "LittleGameCustomVisibilityConfig.InvisibleActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
