#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78CE60)
#define RPG_GAMECORE_FOURROTATEVOXELCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78CD80)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17519u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lens = 0x10u;
    static constexpr ::std::size_t kField_Follow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78CE60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78CD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelCameraConfig_TypeDefinitionIndex = 17519u;
#pragma pack(push, 1)
class FourRotateVoxelCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FiveDimCameraLensConfig* Lens; // 0x10
    ::RPG::GameCore::FiveDimCameraFollowConfig* Follow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelCameraConfig) == 0x20, "FourRotateVoxelCameraConfig size mismatch");
static_assert(offsetof(FourRotateVoxelCameraConfig, Lens) == 0x10, "FourRotateVoxelCameraConfig.Lens offset mismatch");
static_assert(offsetof(FourRotateVoxelCameraConfig, Follow) == 0x18, "FourRotateVoxelCameraConfig.Follow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
