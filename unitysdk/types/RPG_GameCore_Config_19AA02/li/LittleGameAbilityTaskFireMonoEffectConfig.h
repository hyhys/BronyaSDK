#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C61D0)
#define RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C6160)
#define RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C6220)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityTaskFireMonoEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22385u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectResPath = 0x18u;
    static constexpr ::std::size_t kField_TargetSelector = 0x20u;
    static constexpr ::std::size_t kField_AttachPointName = 0x28u;
    static constexpr ::std::size_t kField_IsAttach = 0x30u;
    static constexpr ::std::size_t kField_PositionOffset = 0x34u;
    static constexpr ::std::size_t kField_RotationOffset = 0x40u;
    static constexpr ::std::size_t kField_Scale = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C61D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C6160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C6220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityTaskFireMonoEffectConfig_TypeDefinitionIndex = 22385u;
#pragma pack(push, 1)
class LittleGameAbilityTaskFireMonoEffectConfig : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::System::String* EffectResPath; // 0x18
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* TargetSelector; // 0x20
    ::System::String* AttachPointName; // 0x28
    ::System::Boolean IsAttach; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::MVector3 PositionOffset; // 0x34
    ::RPG::MVector3 RotationOffset; // 0x40
    ::RPG::MVector3 Scale; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTASKFIREMONOEFFECTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityTaskFireMonoEffectConfig) == 0x58, "LittleGameAbilityTaskFireMonoEffectConfig size mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, EffectResPath) == 0x18, "LittleGameAbilityTaskFireMonoEffectConfig.EffectResPath offset mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, TargetSelector) == 0x20, "LittleGameAbilityTaskFireMonoEffectConfig.TargetSelector offset mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, AttachPointName) == 0x28, "LittleGameAbilityTaskFireMonoEffectConfig.AttachPointName offset mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, IsAttach) == 0x30, "LittleGameAbilityTaskFireMonoEffectConfig.IsAttach offset mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, PositionOffset) == 0x34, "LittleGameAbilityTaskFireMonoEffectConfig.PositionOffset offset mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, RotationOffset) == 0x40, "LittleGameAbilityTaskFireMonoEffectConfig.RotationOffset offset mismatch");
static_assert(offsetof(LittleGameAbilityTaskFireMonoEffectConfig, Scale) == 0x4C, "LittleGameAbilityTaskFireMonoEffectConfig.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
