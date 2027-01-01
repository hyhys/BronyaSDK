#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STANDALONECOMPLEXSKILLAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC74D70)
#define RPG_GAMECORE_STANDALONECOMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC74C20)

namespace RPG::GameCore {
namespace offsets {
struct StandaloneComplexSkillAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupsMap = 0x10u;
    static constexpr ::std::size_t kField_SkillMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC74D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC74C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandaloneComplexSkillAIConfig_TypeDefinitionIndex = 16097u;
#pragma pack(push, 1)
class StandaloneComplexSkillAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::ComplexSkillAIFactorGroup*>* GroupsMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillExtensionComplexSkillAIConfig*>* SkillMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC74D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STANDALONECOMPLEXSKILLAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STANDALONECOMPLEXSKILLAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StandaloneComplexSkillAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC74C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StandaloneComplexSkillAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STANDALONECOMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StandaloneComplexSkillAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STANDALONECOMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandaloneComplexSkillAIConfig) == 0x20, "StandaloneComplexSkillAIConfig size mismatch");
static_assert(offsetof(StandaloneComplexSkillAIConfig, GroupsMap) == 0x10, "StandaloneComplexSkillAIConfig.GroupsMap offset mismatch");
static_assert(offsetof(StandaloneComplexSkillAIConfig, SkillMap) == 0x18, "StandaloneComplexSkillAIConfig.SkillMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
