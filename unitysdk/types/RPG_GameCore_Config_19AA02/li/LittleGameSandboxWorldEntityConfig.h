#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXWORLDENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D3720)
#define RPG_GAMECORE_LITTLEGAMESANDBOXWORLDENTITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D32E0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxWorldEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideNpc = 0x10u;
    static constexpr ::std::size_t kField_HideNpcMonster = 0x11u;
    static constexpr ::std::size_t kField_HideNpcTriggerEffect = 0x12u;
    static constexpr ::std::size_t kField_HideProp = 0x13u;
    static constexpr ::std::size_t kField_ExcludedTags = 0x18u;
    static constexpr ::std::size_t kField_UnloadHiddenArt = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D3720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D32E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxWorldEntityConfig_TypeDefinitionIndex = 19721u;
#pragma pack(push, 1)
class LittleGameSandboxWorldEntityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean HideNpc; // 0x10
    ::System::Boolean HideNpcMonster; // 0x11
    ::System::Boolean HideNpcTriggerEffect; // 0x12
    ::System::Boolean HideProp; // 0x13
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::HoyoTagContainer* ExcludedTags; // 0x18
    ::System::Boolean UnloadHiddenArt; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXWORLDENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXWORLDENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxWorldEntityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxWorldEntityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXWORLDENTITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxWorldEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXWORLDENTITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxWorldEntityConfig) == 0x28, "LittleGameSandboxWorldEntityConfig size mismatch");
static_assert(offsetof(LittleGameSandboxWorldEntityConfig, HideNpc) == 0x10, "LittleGameSandboxWorldEntityConfig.HideNpc offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldEntityConfig, HideNpcMonster) == 0x11, "LittleGameSandboxWorldEntityConfig.HideNpcMonster offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldEntityConfig, HideNpcTriggerEffect) == 0x12, "LittleGameSandboxWorldEntityConfig.HideNpcTriggerEffect offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldEntityConfig, HideProp) == 0x13, "LittleGameSandboxWorldEntityConfig.HideProp offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldEntityConfig, ExcludedTags) == 0x18, "LittleGameSandboxWorldEntityConfig.ExcludedTags offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldEntityConfig, UnloadHiddenArt) == 0x20, "LittleGameSandboxWorldEntityConfig.UnloadHiddenArt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
