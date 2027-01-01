#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_LEVELPROPSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B68D0)
#define RPG_GAMECORE_LEVELPROPSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B6790)

namespace RPG::GameCore {
namespace offsets {
struct LevelPropStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18043u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B68D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B6790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPropStateConfig_TypeDefinitionIndex = 18043u;
#pragma pack(push, 1)
class LevelPropStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PropState State; // 0x10
    ::System::Single Rotation; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPropStateConfig) == 0x18, "LevelPropStateConfig size mismatch");
static_assert(offsetof(LevelPropStateConfig, State) == 0x10, "LevelPropStateConfig.State offset mismatch");
static_assert(offsetof(LevelPropStateConfig, Rotation) == 0x14, "LevelPropStateConfig.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
