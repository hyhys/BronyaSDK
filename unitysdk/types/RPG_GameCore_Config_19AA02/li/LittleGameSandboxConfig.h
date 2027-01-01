#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D1480)
#define RPG_GAMECORE_LITTLEGAMESANDBOXCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D1290)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19715u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_Version = 0x14u;
    static constexpr ::std::size_t kField_DefaultProfileName = 0x18u;
    static constexpr ::std::size_t kField_Profiles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D1480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D1290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxConfig_TypeDefinitionIndex = 19715u;
#pragma pack(push, 1)
class LittleGameSandboxConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 Version; // 0x14
    ::System::String* DefaultProfileName; // 0x18
    ::Il2CppArray<::RPG::GameCore::LittleGameSandboxNamedProfile*>* Profiles; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxConfig) == 0x28, "LittleGameSandboxConfig size mismatch");
static_assert(offsetof(LittleGameSandboxConfig, Enabled) == 0x10, "LittleGameSandboxConfig.Enabled offset mismatch");
static_assert(offsetof(LittleGameSandboxConfig, Version) == 0x14, "LittleGameSandboxConfig.Version offset mismatch");
static_assert(offsetof(LittleGameSandboxConfig, DefaultProfileName) == 0x18, "LittleGameSandboxConfig.DefaultProfileName offset mismatch");
static_assert(offsetof(LittleGameSandboxConfig, Profiles) == 0x20, "LittleGameSandboxConfig.Profiles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
