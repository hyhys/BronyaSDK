#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CAMERASHAKETASK_CTOR_OFFSET UNITYSDK_OFFSET(0xF3107E0)

namespace offsets {
struct CameraShakeTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49117u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Amplitude = 0x10u;
    static constexpr ::std::size_t kField_Frequence = 0x1Cu;
    static constexpr ::std::size_t kField_PerlinFrequence = 0x28u;
    static constexpr ::std::size_t kField_PerlinAmplitude = 0x34u;
    static constexpr ::std::size_t kField_ShakeTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3107E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraShakeTask_TypeDefinitionIndex = 49117u;
#pragma pack(push, 1)
class CameraShakeTask : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Amplitude; // 0x10
    ::UnityEngine::Vector3 Frequence; // 0x1C
    ::UnityEngine::Vector3 PerlinFrequence; // 0x28
    ::UnityEngine::Vector3 PerlinAmplitude; // 0x34
    ::System::Single ShakeTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3107E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMERASHAKETASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMERASHAKETASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraShakeTask) == 0x48, "CameraShakeTask size mismatch");
static_assert(offsetof(CameraShakeTask, Amplitude) == 0x10, "CameraShakeTask.Amplitude offset mismatch");
static_assert(offsetof(CameraShakeTask, Frequence) == 0x1C, "CameraShakeTask.Frequence offset mismatch");
static_assert(offsetof(CameraShakeTask, PerlinFrequence) == 0x28, "CameraShakeTask.PerlinFrequence offset mismatch");
static_assert(offsetof(CameraShakeTask, PerlinAmplitude) == 0x34, "CameraShakeTask.PerlinAmplitude offset mismatch");
static_assert(offsetof(CameraShakeTask, ShakeTime) == 0x40, "CameraShakeTask.ShakeTime offset mismatch");
UNITYSDK_DIAG_POP
