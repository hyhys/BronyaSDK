#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMEPROXYENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D0850)
#define RPG_GAMECORE_LITTLEGAMEPROXYENTITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D06F0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameProxyEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19666u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_LevelGraph = 0x18u;
    static constexpr ::std::size_t kField_LevelGraphValueSource = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D0850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameProxyEntityConfig_TypeDefinitionIndex = 19666u;
#pragma pack(push, 1)
class LittleGameProxyEntityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::String* LevelGraph; // 0x18
    ::RPG::GameCore::LevelGraphValueSource* LevelGraphValueSource; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEPROXYENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEPROXYENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameProxyEntityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameProxyEntityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEPROXYENTITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameProxyEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEPROXYENTITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameProxyEntityConfig) == 0x28, "LittleGameProxyEntityConfig size mismatch");
static_assert(offsetof(LittleGameProxyEntityConfig, PrefabPath) == 0x10, "LittleGameProxyEntityConfig.PrefabPath offset mismatch");
static_assert(offsetof(LittleGameProxyEntityConfig, LevelGraph) == 0x18, "LittleGameProxyEntityConfig.LevelGraph offset mismatch");
static_assert(offsetof(LittleGameProxyEntityConfig, LevelGraphValueSource) == 0x20, "LittleGameProxyEntityConfig.LevelGraphValueSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
