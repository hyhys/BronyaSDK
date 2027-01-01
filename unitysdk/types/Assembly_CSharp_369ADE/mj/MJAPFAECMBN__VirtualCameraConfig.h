#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"

#define MJAPFAECMBN_VIRTUALCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A7300)
#define MJAPFAECMBN_VIRTUALCAMERACONFIG_GET_PREFERREDVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xC9A6EE0)

namespace offsets {
struct MJAPFAECMBN__VirtualCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83116u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera16X9 = 0x10u;
    static constexpr ::std::size_t kField_VirtualCamera4X3 = 0x18u;
    static constexpr ::std::size_t kField_BlendType = 0x20u;
    static constexpr ::std::size_t kField_CustomBlendCurve = 0x28u;
    static constexpr ::std::size_t kField_BlendTime = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A7300u;
    static constexpr ::std::uintptr_t kRva_get_PreferredVirtualCamera = 0xC9A6EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJAPFAECMBN__VirtualCameraConfig_TypeDefinitionIndex = 83116u;
#pragma pack(push, 1)
class MJAPFAECMBN__VirtualCameraConfig : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineVirtualCamera* VirtualCamera16X9; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* VirtualCamera4X3; // 0x18
    ::Cinemachine::CinemachineBlendDefinition__Style BlendType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::CameraBlendCurve* CustomBlendCurve; // 0x28
    ::System::Single BlendTime; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPFAECMBN_VIRTUALCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPFAECMBN_VIRTUALCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreferredVirtualCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreferredVirtualCamera { static constexpr ::std::uintptr_t rva = 0xC9A6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreferredVirtualCamera"; using Fn = Fn_get_PreferredVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCamera* get_PreferredVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPFAECMBN_VIRTUALCAMERACONFIG_GET_PREFERREDVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPFAECMBN_VIRTUALCAMERACONFIG_GET_PREFERREDVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJAPFAECMBN__VirtualCameraConfig) == 0x38, "MJAPFAECMBN__VirtualCameraConfig size mismatch");
static_assert(offsetof(MJAPFAECMBN__VirtualCameraConfig, VirtualCamera16X9) == 0x10, "MJAPFAECMBN__VirtualCameraConfig.VirtualCamera16X9 offset mismatch");
static_assert(offsetof(MJAPFAECMBN__VirtualCameraConfig, VirtualCamera4X3) == 0x18, "MJAPFAECMBN__VirtualCameraConfig.VirtualCamera4X3 offset mismatch");
static_assert(offsetof(MJAPFAECMBN__VirtualCameraConfig, BlendType) == 0x20, "MJAPFAECMBN__VirtualCameraConfig.BlendType offset mismatch");
static_assert(offsetof(MJAPFAECMBN__VirtualCameraConfig, CustomBlendCurve) == 0x28, "MJAPFAECMBN__VirtualCameraConfig.CustomBlendCurve offset mismatch");
static_assert(offsetof(MJAPFAECMBN__VirtualCameraConfig, BlendTime) == 0x30, "MJAPFAECMBN__VirtualCameraConfig.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
