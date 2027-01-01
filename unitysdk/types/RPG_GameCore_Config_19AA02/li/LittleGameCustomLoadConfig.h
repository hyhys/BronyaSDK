#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameCustomLoadConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelVarConditionLogic.h"

#define RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CAFB0)
#define RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CAE10)
#define RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CAFF0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameCustomLoadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19651u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsCustomLoad = 0x10u;
    static constexpr ::std::size_t kField_ConditionType = 0x14u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_UseLoadCondition = 0x20u;
    static constexpr ::std::size_t kField_LoadValues = 0x28u;
    static constexpr ::std::size_t kField_Conditions = 0x30u;
    static constexpr ::std::size_t kField_LogicOfConditions = 0x38u;
    static constexpr ::std::size_t kField_SubMissionConditions = 0x40u;
    static constexpr ::std::size_t kField_SubMissionLogicOfConditions = 0x48u;
    static constexpr ::std::size_t kField_DoActionOnInitLoad = 0x4Cu;
    static constexpr ::std::size_t kField_LoadActions = 0x50u;
    static constexpr ::std::size_t kField_UnloadActions = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CAFB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CAE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CAFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameCustomLoadConfig_TypeDefinitionIndex = 19651u;
#pragma pack(push, 1)
class LittleGameCustomLoadConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsCustomLoad; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::LittleGameCustomLoadConditionType ConditionType; // 0x14
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x18
    ::System::Boolean UseLoadCondition; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::Int16>* LoadValues; // 0x28
    ::Il2CppArray<::RPG::GameCore::LittleGameLevelVarCondition*>* Conditions; // 0x30
    ::RPG::GameCore::LittleGameLevelVarConditionLogic LogicOfConditions; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::LittleGameSubMissionCondition*>* SubMissionConditions; // 0x40
    ::RPG::GameCore::LittleGameLevelVarConditionLogic SubMissionLogicOfConditions; // 0x48
    ::System::Boolean DoActionOnInitLoad; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::Il2CppArray<::RPG::GameCore::LittleGameBaseEventAction*>* LoadActions; // 0x50
    ::Il2CppArray<::RPG::GameCore::LittleGameBaseEventAction*>* UnloadActions; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomLoadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCustomLoadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomLoadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomLoadConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCustomLoadConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCustomLoadConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECUSTOMLOADCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameCustomLoadConfig) == 0x60, "LittleGameCustomLoadConfig size mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, IsCustomLoad) == 0x10, "LittleGameCustomLoadConfig.IsCustomLoad offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, ConditionType) == 0x14, "LittleGameCustomLoadConfig.ConditionType offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, BindLevelVarName) == 0x18, "LittleGameCustomLoadConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, UseLoadCondition) == 0x20, "LittleGameCustomLoadConfig.UseLoadCondition offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, LoadValues) == 0x28, "LittleGameCustomLoadConfig.LoadValues offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, Conditions) == 0x30, "LittleGameCustomLoadConfig.Conditions offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, LogicOfConditions) == 0x38, "LittleGameCustomLoadConfig.LogicOfConditions offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, SubMissionConditions) == 0x40, "LittleGameCustomLoadConfig.SubMissionConditions offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, SubMissionLogicOfConditions) == 0x48, "LittleGameCustomLoadConfig.SubMissionLogicOfConditions offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, DoActionOnInitLoad) == 0x4C, "LittleGameCustomLoadConfig.DoActionOnInitLoad offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, LoadActions) == 0x50, "LittleGameCustomLoadConfig.LoadActions offset mismatch");
static_assert(offsetof(LittleGameCustomLoadConfig, UnloadActions) == 0x58, "LittleGameCustomLoadConfig.UnloadActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
