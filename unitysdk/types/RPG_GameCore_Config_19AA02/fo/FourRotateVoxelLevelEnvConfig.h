#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELENVCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78F810)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELENVCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78F650)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelEnvConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17522u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvProfilePath = 0x10u;
    static constexpr ::std::size_t kField_SkyboxPath = 0x18u;
    static constexpr ::std::size_t kField_BGMGroupName = 0x20u;
    static constexpr ::std::size_t kField_BGMStateName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78F810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78F650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelEnvConfig_TypeDefinitionIndex = 17522u;
#pragma pack(push, 1)
class FourRotateVoxelLevelEnvConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EnvProfilePath; // 0x10
    ::System::String* SkyboxPath; // 0x18
    ::System::String* BGMGroupName; // 0x20
    ::System::String* BGMStateName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELENVCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELENVCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELENVCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELENVCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelEnvConfig) == 0x30, "FourRotateVoxelLevelEnvConfig size mismatch");
static_assert(offsetof(FourRotateVoxelLevelEnvConfig, EnvProfilePath) == 0x10, "FourRotateVoxelLevelEnvConfig.EnvProfilePath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelEnvConfig, SkyboxPath) == 0x18, "FourRotateVoxelLevelEnvConfig.SkyboxPath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelEnvConfig, BGMGroupName) == 0x20, "FourRotateVoxelLevelEnvConfig.BGMGroupName offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelEnvConfig, BGMStateName) == 0x28, "FourRotateVoxelLevelEnvConfig.BGMStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
