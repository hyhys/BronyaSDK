#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELCUSTOMCAMERAPARAMETERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78F640)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELCUSTOMCAMERAPARAMETERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78F4D0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelCustomCameraParameterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsUseCustomCameraParameter = 0x10u;
    static constexpr ::std::size_t kField_TargetOrthographicSize = 0x14u;
    static constexpr ::std::size_t kField_StartCurveTargetEntityID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78F640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78F4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelCustomCameraParameterConfig_TypeDefinitionIndex = 17530u;
#pragma pack(push, 1)
class FourRotateVoxelLevelCustomCameraParameterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsUseCustomCameraParameter; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single TargetOrthographicSize; // 0x14
    ::System::UInt32 StartCurveTargetEntityID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELCUSTOMCAMERAPARAMETERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELCUSTOMCAMERAPARAMETERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelCustomCameraParameterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelCustomCameraParameterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELCUSTOMCAMERAPARAMETERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelCustomCameraParameterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELCUSTOMCAMERAPARAMETERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelCustomCameraParameterConfig) == 0x20, "FourRotateVoxelLevelCustomCameraParameterConfig size mismatch");
static_assert(offsetof(FourRotateVoxelLevelCustomCameraParameterConfig, IsUseCustomCameraParameter) == 0x10, "FourRotateVoxelLevelCustomCameraParameterConfig.IsUseCustomCameraParameter offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelCustomCameraParameterConfig, TargetOrthographicSize) == 0x14, "FourRotateVoxelLevelCustomCameraParameterConfig.TargetOrthographicSize offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelCustomCameraParameterConfig, StartCurveTargetEntityID) == 0x18, "FourRotateVoxelLevelCustomCameraParameterConfig.StartCurveTargetEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
