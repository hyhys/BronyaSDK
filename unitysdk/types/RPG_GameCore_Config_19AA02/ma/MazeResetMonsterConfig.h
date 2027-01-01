#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZERESETMONSTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9354A0)
#define RPG_GAMECORE_MAZERESETMONSTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F92A170)

namespace RPG::GameCore {
namespace offsets {
struct MazeResetMonsterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18416u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisappearEff = 0x10u;
    static constexpr ::std::size_t kField_AppearEff = 0x18u;
    static constexpr ::std::size_t kField_AppearDelay = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9354A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F92A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeResetMonsterConfig_TypeDefinitionIndex = 18416u;
#pragma pack(push, 1)
class MazeResetMonsterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* DisappearEff; // 0x10
    ::System::String* AppearEff; // 0x18
    ::System::Single AppearDelay; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9354A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZERESETMONSTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZERESETMONSTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeResetMonsterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F92A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeResetMonsterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZERESETMONSTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeResetMonsterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZERESETMONSTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeResetMonsterConfig) == 0x28, "MazeResetMonsterConfig size mismatch");
static_assert(offsetof(MazeResetMonsterConfig, DisappearEff) == 0x10, "MazeResetMonsterConfig.DisappearEff offset mismatch");
static_assert(offsetof(MazeResetMonsterConfig, AppearEff) == 0x18, "MazeResetMonsterConfig.AppearEff offset mismatch");
static_assert(offsetof(MazeResetMonsterConfig, AppearDelay) == 0x20, "MazeResetMonsterConfig.AppearDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
