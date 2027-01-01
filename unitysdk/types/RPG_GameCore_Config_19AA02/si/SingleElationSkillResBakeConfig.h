#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SINGLEELATIONSKILLRESBAKECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC44CB0)
#define RPG_GAMECORE_SINGLEELATIONSKILLRESBAKECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC44A80)

namespace RPG::GameCore {
namespace offsets {
struct SingleElationSkillResBakeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16941u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillName = 0x10u;
    static constexpr ::std::size_t kField_AnimName = 0x18u;
    static constexpr ::std::size_t kField_AnimDuration = 0x20u;
    static constexpr ::std::size_t kField_TimelinePath = 0x28u;
    static constexpr ::std::size_t kField_TimelineDuration = 0x30u;
    static constexpr ::std::size_t kField_EffectDurations = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC44CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC44A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleElationSkillResBakeConfig_TypeDefinitionIndex = 16941u;
#pragma pack(push, 1)
class SingleElationSkillResBakeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SkillName; // 0x10
    ::System::String* AnimName; // 0x18
    ::System::Single AnimDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* TimelinePath; // 0x28
    ::System::Single TimelineDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::EffectDurationConfig*>* EffectDurations; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC44CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEELATIONSKILLRESBAKECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEELATIONSKILLRESBAKECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleElationSkillResBakeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC44A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleElationSkillResBakeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEELATIONSKILLRESBAKECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleElationSkillResBakeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEELATIONSKILLRESBAKECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleElationSkillResBakeConfig) == 0x40, "SingleElationSkillResBakeConfig size mismatch");
static_assert(offsetof(SingleElationSkillResBakeConfig, SkillName) == 0x10, "SingleElationSkillResBakeConfig.SkillName offset mismatch");
static_assert(offsetof(SingleElationSkillResBakeConfig, AnimName) == 0x18, "SingleElationSkillResBakeConfig.AnimName offset mismatch");
static_assert(offsetof(SingleElationSkillResBakeConfig, AnimDuration) == 0x20, "SingleElationSkillResBakeConfig.AnimDuration offset mismatch");
static_assert(offsetof(SingleElationSkillResBakeConfig, TimelinePath) == 0x28, "SingleElationSkillResBakeConfig.TimelinePath offset mismatch");
static_assert(offsetof(SingleElationSkillResBakeConfig, TimelineDuration) == 0x30, "SingleElationSkillResBakeConfig.TimelineDuration offset mismatch");
static_assert(offsetof(SingleElationSkillResBakeConfig, EffectDurations) == 0x38, "SingleElationSkillResBakeConfig.EffectDurations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
