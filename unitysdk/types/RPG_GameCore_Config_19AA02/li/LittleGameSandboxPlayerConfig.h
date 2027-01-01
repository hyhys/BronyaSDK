#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxScope.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXPLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D29A0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXPLAYERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D27E0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxPlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scope = 0x10u;
    static constexpr ::std::size_t kField_HideLocalPlayer = 0x14u;
    static constexpr ::std::size_t kField_DisableRootMotion = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D29A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D27E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxPlayerConfig_TypeDefinitionIndex = 19726u;
#pragma pack(push, 1)
class LittleGameSandboxPlayerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxScope Scope; // 0x10
    ::System::Boolean HideLocalPlayer; // 0x14
    ::System::Boolean DisableRootMotion; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxPlayerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxPlayerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPLAYERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxPlayerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPLAYERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxPlayerConfig) == 0x18, "LittleGameSandboxPlayerConfig size mismatch");
static_assert(offsetof(LittleGameSandboxPlayerConfig, Scope) == 0x10, "LittleGameSandboxPlayerConfig.Scope offset mismatch");
static_assert(offsetof(LittleGameSandboxPlayerConfig, HideLocalPlayer) == 0x14, "LittleGameSandboxPlayerConfig.HideLocalPlayer offset mismatch");
static_assert(offsetof(LittleGameSandboxPlayerConfig, DisableRootMotion) == 0x15, "LittleGameSandboxPlayerConfig.DisableRootMotion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
