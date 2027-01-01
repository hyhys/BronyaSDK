#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZEFREELOOKDRAGCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92C5C0)
#define RPG_GAMECORE_MAZEFREELOOKDRAGCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F929F00)

namespace RPG::GameCore {
namespace offsets {
struct MazeFreelookDragCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18418u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraXAxisDeadZone = 0x10u;
    static constexpr ::std::size_t kField_CameraXAxisSoftZone = 0x14u;
    static constexpr ::std::size_t kField_CameraYAxisDeadZone = 0x18u;
    static constexpr ::std::size_t kField_CameraYAxisSoftZone = 0x1Cu;
    static constexpr ::std::size_t kField_CameraDragFactorX = 0x20u;
    static constexpr ::std::size_t kField_CameraDragFactorY = 0x24u;
    static constexpr ::std::size_t kField_RecoverDampTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92C5C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F929F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeFreelookDragCameraConfig_TypeDefinitionIndex = 18418u;
#pragma pack(push, 1)
class MazeFreelookDragCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CameraXAxisDeadZone; // 0x10
    ::System::Single CameraXAxisSoftZone; // 0x14
    ::System::Single CameraYAxisDeadZone; // 0x18
    ::System::Single CameraYAxisSoftZone; // 0x1C
    ::System::Single CameraDragFactorX; // 0x20
    ::System::Single CameraDragFactorY; // 0x24
    ::System::Single RecoverDampTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFREELOOKDRAGCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFREELOOKDRAGCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFreelookDragCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F929F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeFreelookDragCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFREELOOKDRAGCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFreelookDragCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFREELOOKDRAGCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeFreelookDragCameraConfig) == 0x30, "MazeFreelookDragCameraConfig size mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, CameraXAxisDeadZone) == 0x10, "MazeFreelookDragCameraConfig.CameraXAxisDeadZone offset mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, CameraXAxisSoftZone) == 0x14, "MazeFreelookDragCameraConfig.CameraXAxisSoftZone offset mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, CameraYAxisDeadZone) == 0x18, "MazeFreelookDragCameraConfig.CameraYAxisDeadZone offset mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, CameraYAxisSoftZone) == 0x1C, "MazeFreelookDragCameraConfig.CameraYAxisSoftZone offset mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, CameraDragFactorX) == 0x20, "MazeFreelookDragCameraConfig.CameraDragFactorX offset mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, CameraDragFactorY) == 0x24, "MazeFreelookDragCameraConfig.CameraDragFactorY offset mismatch");
static_assert(offsetof(MazeFreelookDragCameraConfig, RecoverDampTime) == 0x28, "MazeFreelookDragCameraConfig.RecoverDampTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
