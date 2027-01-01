#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/SignalSourceAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_NOISESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEAD70)
#define CINEMACHINE_NOISESETTINGS_GETCOMBINEDFILTERRESULTS_OFFSET UNITYSDK_OFFSET(0x17DEA8D0)
#define CINEMACHINE_NOISESETTINGS_GET_SIGNALDURATION_OFFSET UNITYSDK_OFFSET(0x17DEAC70)
#define CINEMACHINE_NOISESETTINGS_GETSIGNAL_OFFSET UNITYSDK_OFFSET(0x17DEAC80)

namespace Cinemachine {
namespace offsets {
struct NoiseSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41428u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionNoise = 0x18u;
    static constexpr ::std::size_t kField_OrientationNoise = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEAD70u;
    static constexpr ::std::uintptr_t kRva_GetCombinedFilterResults = 0x17DEA8D0u;
    static constexpr ::std::uintptr_t kRva_get_SignalDuration = 0x17DEAC70u;
    static constexpr int kSlot_get_SignalDuration = 6;
    static constexpr ::std::uintptr_t kRva_GetSignal = 0x17DEAC80u;
    static constexpr int kSlot_GetSignal = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoiseSettings_TypeDefinitionIndex = 41428u;
#pragma pack(push, 1)
class NoiseSettings : public ::Cinemachine::SignalSourceAsset {
public:
    using NoiseParams = ::Cinemachine::NoiseSettings__NoiseParams;
    using TransformNoiseParams = ::Cinemachine::NoiseSettings__TransformNoiseParams;
    ::Il2CppArray<::Cinemachine::NoiseSettings__TransformNoiseParams>* PositionNoise; // 0x18
    ::Il2CppArray<::Cinemachine::NoiseSettings__TransformNoiseParams>* OrientationNoise; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_NOISESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_NOISESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCombinedFilterResults = ::UnityEngine::Vector3 (*)(::Il2CppArray<::Cinemachine::NoiseSettings__TransformNoiseParams>*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetCombinedFilterResults { static constexpr ::std::uintptr_t rva = 0x17DEA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombinedFilterResults"; using Fn = Fn_GetCombinedFilterResults; };
    static ::UnityEngine::Vector3 GetCombinedFilterResults(::Il2CppArray<::Cinemachine::NoiseSettings__TransformNoiseParams>* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_NOISESETTINGS_GETCOMBINEDFILTERRESULTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppArray<::Cinemachine::NoiseSettings__TransformNoiseParams>*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_NOISESETTINGS_GETCOMBINEDFILTERRESULTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SignalDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignalDuration { static constexpr ::std::uintptr_t rva = 0x17DEAC70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SignalDuration"; using Fn = Fn_get_SignalDuration; };
    ::System::Single get_SignalDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_NOISESETTINGS_GET_SIGNALDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_NOISESETTINGS_GET_SIGNALDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SignalDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetSignal = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetSignal { static constexpr ::std::uintptr_t rva = 0x17DEAC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetSignal"; using Fn = Fn_GetSignal; };
    ::System::Void GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_NOISESETTINGS_GETSIGNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_NOISESETTINGS_GETSIGNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoiseSettings) == 0x28, "NoiseSettings size mismatch");
static_assert(offsetof(NoiseSettings, PositionNoise) == 0x18, "NoiseSettings.PositionNoise offset mismatch");
static_assert(offsetof(NoiseSettings, OrientationNoise) == 0x20, "NoiseSettings.OrientationNoise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
