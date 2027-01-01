#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicJsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorInstanceType.h"

#define RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B1B70)
#define RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B1B40)
#define RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B1B80)

namespace RPG::GameCore {
namespace offsets {
struct GameLevelObjectRefConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18204u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_InstanceID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B1B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B1B40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B1B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameLevelObjectRefConfig_TypeDefinitionIndex = 18204u;
#pragma pack(push, 1)
class GameLevelObjectRefConfig : public ::RPG::GameCore::DynamicJsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 InstanceID; // 0x14
    ::RPG::GameCore::FloorInstanceType Type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameLevelObjectRefConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameLevelObjectRefConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameLevelObjectRefConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameLevelObjectRefConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameLevelObjectRefConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameLevelObjectRefConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMELEVELOBJECTREFCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameLevelObjectRefConfig) == 0x20, "GameLevelObjectRefConfig size mismatch");
static_assert(offsetof(GameLevelObjectRefConfig, GroupID) == 0x10, "GameLevelObjectRefConfig.GroupID offset mismatch");
static_assert(offsetof(GameLevelObjectRefConfig, InstanceID) == 0x14, "GameLevelObjectRefConfig.InstanceID offset mismatch");
static_assert(offsetof(GameLevelObjectRefConfig, Type) == 0x18, "GameLevelObjectRefConfig.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
