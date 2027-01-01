#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78E180)
#define RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78E150)
#define RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78E190)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17528u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerConfig = 0x10u;
    static constexpr ::std::size_t kField_CameraConfig = 0x18u;
    static constexpr ::std::size_t kField_RevertConfig = 0x20u;
    static constexpr ::std::size_t kField_MoveConfig = 0x28u;
    static constexpr ::std::size_t kField_LevelConfig = 0x30u;
    static constexpr ::std::size_t kField_LevelUIConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78E180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78E150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78E190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameConfig_TypeDefinitionIndex = 17528u;
#pragma pack(push, 1)
class FourRotateVoxelGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::RPG::GameCore::FourRotateVoxelPlayerConfig* PlayerConfig; // 0x10
    ::RPG::GameCore::FourRotateVoxelCameraConfig* CameraConfig; // 0x18
    ::RPG::GameCore::FourRotateVoxelRevertConfig* RevertConfig; // 0x20
    ::RPG::GameCore::FourRotateVoxelMoveConfig* MoveConfig; // 0x28
    ::RPG::GameCore::FourRotateVoxelLevelConfig* LevelConfig; // 0x30
    ::RPG::GameCore::FourRotateVoxelLevelUIConfig* LevelUIConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameConfig) == 0x40, "FourRotateVoxelGameConfig size mismatch");
static_assert(offsetof(FourRotateVoxelGameConfig, PlayerConfig) == 0x10, "FourRotateVoxelGameConfig.PlayerConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelGameConfig, CameraConfig) == 0x18, "FourRotateVoxelGameConfig.CameraConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelGameConfig, RevertConfig) == 0x20, "FourRotateVoxelGameConfig.RevertConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelGameConfig, MoveConfig) == 0x28, "FourRotateVoxelGameConfig.MoveConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelGameConfig, LevelConfig) == 0x30, "FourRotateVoxelGameConfig.LevelConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelGameConfig, LevelUIConfig) == 0x38, "FourRotateVoxelGameConfig.LevelUIConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
