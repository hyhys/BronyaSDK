#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesAbilityConfig.h"

#define RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64C080)
#define RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64DF80)
#define RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F64C0A0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesLevelAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19227u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x18u;
    static constexpr ::std::size_t kField_OnActive = 0x20u;
    static constexpr ::std::size_t kField_LoopInterval = 0x28u;
    static constexpr ::std::size_t kField_OnLoopTrigger = 0x30u;
    static constexpr ::std::size_t kField_OnDayStart = 0x38u;
    static constexpr ::std::size_t kField_OnDeactive = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64C080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64DF80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F64C0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesLevelAbilityConfig_TypeDefinitionIndex = 19227u;
#pragma pack(push, 1)
class ChenLingFesLevelAbilityConfig : public ::RPG::GameCore::ChenLingFesAbilityConfig {
public:
    ::System::String* LifeTime; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnActive; // 0x20
    ::System::String* LoopInterval; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoopTrigger; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDayStart; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDeactive; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesLevelAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F64C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesLevelAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELABILITYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesLevelAbilityConfig) == 0x48, "ChenLingFesLevelAbilityConfig size mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityConfig, LifeTime) == 0x18, "ChenLingFesLevelAbilityConfig.LifeTime offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityConfig, OnActive) == 0x20, "ChenLingFesLevelAbilityConfig.OnActive offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityConfig, LoopInterval) == 0x28, "ChenLingFesLevelAbilityConfig.LoopInterval offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityConfig, OnLoopTrigger) == 0x30, "ChenLingFesLevelAbilityConfig.OnLoopTrigger offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityConfig, OnDayStart) == 0x38, "ChenLingFesLevelAbilityConfig.OnDayStart offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityConfig, OnDeactive) == 0x40, "ChenLingFesLevelAbilityConfig.OnDeactive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
