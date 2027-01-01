#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD7890)
#define RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD7840)
#define RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD78A0)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersTutorialComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_NodeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD7890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD7840u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD78A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersTutorialComponentConfig_TypeDefinitionIndex = 19762u;
#pragma pack(push, 1)
class TeamTowersTutorialComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* NodeID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersTutorialComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersTutorialComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersTutorialComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersTutorialComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersTutorialComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersTutorialComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSTUTORIALCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersTutorialComponentConfig) == 0x20, "TeamTowersTutorialComponentConfig size mismatch");
static_assert(offsetof(TeamTowersTutorialComponentConfig, Enabled) == 0x10, "TeamTowersTutorialComponentConfig.Enabled offset mismatch");
static_assert(offsetof(TeamTowersTutorialComponentConfig, NodeID) == 0x18, "TeamTowersTutorialComponentConfig.NodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
