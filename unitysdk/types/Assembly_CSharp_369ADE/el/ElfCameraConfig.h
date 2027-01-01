#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ELFCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E3550)

namespace RPG::Client {
namespace offsets {
struct ElfCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66313u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x18u;
    static constexpr ::std::size_t kField_CustomBlendCurve = 0x20u;
    static constexpr ::std::size_t kField_BlendTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E3550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfCameraConfig_TypeDefinitionIndex = 66313u;
#pragma pack(push, 1)
class ElfCameraConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineBlendDefinition__Style BlendType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::CameraBlendCurve* CustomBlendCurve; // 0x20
    ::System::Single BlendTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfCameraConfig) == 0x30, "ElfCameraConfig size mismatch");
static_assert(offsetof(ElfCameraConfig, BlendType) == 0x18, "ElfCameraConfig.BlendType offset mismatch");
static_assert(offsetof(ElfCameraConfig, CustomBlendCurve) == 0x20, "ElfCameraConfig.CustomBlendCurve offset mismatch");
static_assert(offsetof(ElfCameraConfig, BlendTime) == 0x28, "ElfCameraConfig.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
