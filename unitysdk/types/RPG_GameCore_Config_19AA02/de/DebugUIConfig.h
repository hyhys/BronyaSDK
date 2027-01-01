#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEBUGUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C8B50)
#define RPG_GAMECORE_DEBUGUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C8970)

namespace RPG::GameCore {
namespace offsets {
struct DebugUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17056u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvSystemProfilePaths = 0x10u;
    static constexpr ::std::size_t kField_DefaultEnvSystemPath = 0x18u;
    static constexpr ::std::size_t kField_MazeStagePaths = 0x20u;
    static constexpr ::std::size_t kField_ChapterStagePrefabPaths = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C8B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C8970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIConfig_TypeDefinitionIndex = 17056u;
#pragma pack(push, 1)
class DebugUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* EnvSystemProfilePaths; // 0x10
    ::System::String* DefaultEnvSystemPath; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* MazeStagePaths; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* ChapterStagePrefabPaths; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebugUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DebugUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebugUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIConfig) == 0x30, "DebugUIConfig size mismatch");
static_assert(offsetof(DebugUIConfig, EnvSystemProfilePaths) == 0x10, "DebugUIConfig.EnvSystemProfilePaths offset mismatch");
static_assert(offsetof(DebugUIConfig, DefaultEnvSystemPath) == 0x18, "DebugUIConfig.DefaultEnvSystemPath offset mismatch");
static_assert(offsetof(DebugUIConfig, MazeStagePaths) == 0x20, "DebugUIConfig.MazeStagePaths offset mismatch");
static_assert(offsetof(DebugUIConfig, ChapterStagePrefabPaths) == 0x28, "DebugUIConfig.ChapterStagePrefabPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
