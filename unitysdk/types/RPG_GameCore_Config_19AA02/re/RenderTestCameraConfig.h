#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RENDERTESTCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA77DE0)
#define RPG_GAMECORE_RENDERTESTCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA778F0)

namespace RPG::GameCore {
namespace offsets {
struct RenderTestCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25511u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElevationRestrict = 0x10u;
    static constexpr ::std::size_t kField_DepressionRestrict = 0x14u;
    static constexpr ::std::size_t kField_CameraMoveRatio = 0x18u;
    static constexpr ::std::size_t kField_MaxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_MinDistance = 0x20u;
    static constexpr ::std::size_t kField_LerpStartChest = 0x24u;
    static constexpr ::std::size_t kField_LerpLengthChest = 0x28u;
    static constexpr ::std::size_t kField_LerpStartFace = 0x2Cu;
    static constexpr ::std::size_t kField_LerpLengthFace = 0x30u;
    static constexpr ::std::size_t kField_BodyHeight = 0x34u;
    static constexpr ::std::size_t kField_ChestHeight = 0x38u;
    static constexpr ::std::size_t kField_FaceHeight = 0x3Cu;
    static constexpr ::std::size_t kField_BodyFOV = 0x40u;
    static constexpr ::std::size_t kField_ChestFOV = 0x44u;
    static constexpr ::std::size_t kField_FaceFOV = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA77DE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA778F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTestCameraConfig_TypeDefinitionIndex = 25511u;
#pragma pack(push, 1)
class RenderTestCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ElevationRestrict; // 0x10
    ::System::Single DepressionRestrict; // 0x14
    ::System::Single CameraMoveRatio; // 0x18
    ::System::Single MaxDistance; // 0x1C
    ::System::Single MinDistance; // 0x20
    ::System::Single LerpStartChest; // 0x24
    ::System::Single LerpLengthChest; // 0x28
    ::System::Single LerpStartFace; // 0x2C
    ::System::Single LerpLengthFace; // 0x30
    ::System::Single BodyHeight; // 0x34
    ::System::Single ChestHeight; // 0x38
    ::System::Single FaceHeight; // 0x3C
    ::System::Single BodyFOV; // 0x40
    ::System::Single ChestFOV; // 0x44
    ::System::Single FaceFOV; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA77DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RENDERTESTCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RENDERTESTCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RenderTestCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA778F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RenderTestCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RENDERTESTCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RenderTestCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RENDERTESTCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTestCameraConfig) == 0x50, "RenderTestCameraConfig size mismatch");
static_assert(offsetof(RenderTestCameraConfig, ElevationRestrict) == 0x10, "RenderTestCameraConfig.ElevationRestrict offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, DepressionRestrict) == 0x14, "RenderTestCameraConfig.DepressionRestrict offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, CameraMoveRatio) == 0x18, "RenderTestCameraConfig.CameraMoveRatio offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, MaxDistance) == 0x1C, "RenderTestCameraConfig.MaxDistance offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, MinDistance) == 0x20, "RenderTestCameraConfig.MinDistance offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, LerpStartChest) == 0x24, "RenderTestCameraConfig.LerpStartChest offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, LerpLengthChest) == 0x28, "RenderTestCameraConfig.LerpLengthChest offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, LerpStartFace) == 0x2C, "RenderTestCameraConfig.LerpStartFace offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, LerpLengthFace) == 0x30, "RenderTestCameraConfig.LerpLengthFace offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, BodyHeight) == 0x34, "RenderTestCameraConfig.BodyHeight offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, ChestHeight) == 0x38, "RenderTestCameraConfig.ChestHeight offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, FaceHeight) == 0x3C, "RenderTestCameraConfig.FaceHeight offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, BodyFOV) == 0x40, "RenderTestCameraConfig.BodyFOV offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, ChestFOV) == 0x44, "RenderTestCameraConfig.ChestFOV offset mismatch");
static_assert(offsetof(RenderTestCameraConfig, FaceFOV) == 0x48, "RenderTestCameraConfig.FaceFOV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
