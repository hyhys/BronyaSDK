#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AIGLOBALVARSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E3DD0)
#define RPG_GAMECORE_AIGLOBALVARSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E3C60)

namespace RPG::GameCore {
namespace offsets {
struct AIGlobalVarsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlobalVars = 0x10u;
    static constexpr ::std::size_t kField_BasicAITagList = 0x18u;
    static constexpr ::std::size_t kField_DefaultComplexAI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E3DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIGlobalVarsConfig_TypeDefinitionIndex = 16006u;
#pragma pack(push, 1)
class AIGlobalVarsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* GlobalVars; // 0x10
    ::ENEIHJJPNPI* BasicAITagList; // 0x18
    ::System::String* DefaultComplexAI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIGLOBALVARSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIGLOBALVARSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIGlobalVarsConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIGlobalVarsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIGLOBALVARSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIGlobalVarsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIGLOBALVARSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIGlobalVarsConfig) == 0x28, "AIGlobalVarsConfig size mismatch");
static_assert(offsetof(AIGlobalVarsConfig, GlobalVars) == 0x10, "AIGlobalVarsConfig.GlobalVars offset mismatch");
static_assert(offsetof(AIGlobalVarsConfig, BasicAITagList) == 0x18, "AIGlobalVarsConfig.BasicAITagList offset mismatch");
static_assert(offsetof(AIGlobalVarsConfig, DefaultComplexAI) == 0x20, "AIGlobalVarsConfig.DefaultComplexAI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
