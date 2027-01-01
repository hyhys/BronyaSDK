#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70B3C0)
#define RPG_GAMECORE_ELFSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70A8F0)

namespace RPG::GameCore {
namespace offsets {
struct ElfSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19239u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EatSpeedUpEffectPath = 0x10u;
    static constexpr ::std::size_t kField_MoveSpeedUpEffectPath = 0x18u;
    static constexpr ::std::size_t kField_LeaderSkillEffectPath = 0x20u;
    static constexpr ::std::size_t kField_FeverSkillConfig = 0x28u;
    static constexpr ::std::size_t kField_LeaderSkillConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70B3C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSkillConfig_TypeDefinitionIndex = 19239u;
#pragma pack(push, 1)
class ElfSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EatSpeedUpEffectPath; // 0x10
    ::System::String* MoveSpeedUpEffectPath; // 0x18
    ::System::String* LeaderSkillEffectPath; // 0x20
    ::RPG::GameCore::ElfFeverSkillConfig* FeverSkillConfig; // 0x28
    ::RPG::GameCore::ElfLeaderSkillConfig* LeaderSkillConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSkillConfig) == 0x38, "ElfSkillConfig size mismatch");
static_assert(offsetof(ElfSkillConfig, EatSpeedUpEffectPath) == 0x10, "ElfSkillConfig.EatSpeedUpEffectPath offset mismatch");
static_assert(offsetof(ElfSkillConfig, MoveSpeedUpEffectPath) == 0x18, "ElfSkillConfig.MoveSpeedUpEffectPath offset mismatch");
static_assert(offsetof(ElfSkillConfig, LeaderSkillEffectPath) == 0x20, "ElfSkillConfig.LeaderSkillEffectPath offset mismatch");
static_assert(offsetof(ElfSkillConfig, FeverSkillConfig) == 0x28, "ElfSkillConfig.FeverSkillConfig offset mismatch");
static_assert(offsetof(ElfSkillConfig, LeaderSkillConfig) == 0x30, "ElfSkillConfig.LeaderSkillConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
