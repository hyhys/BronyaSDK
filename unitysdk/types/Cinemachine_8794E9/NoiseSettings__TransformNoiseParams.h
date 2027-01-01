#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/NoiseSettings__NoiseParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_NOISESETTINGS_TRANSFORMNOISEPARAMS_GETVALUEAT_OFFSET UNITYSDK_OFFSET(0x3082AF0)

namespace Cinemachine {
namespace offsets {
struct NoiseSettings__TransformNoiseParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41430u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0xCu;
    static constexpr ::std::size_t kField_Z = 0x18u;
    static constexpr ::std::uintptr_t kRva_GetValueAt = 0x3082AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoiseSettings__TransformNoiseParams_TypeDefinitionIndex = 41430u;
#pragma pack(push, 1)
struct NoiseSettings__TransformNoiseParams {
    ::Cinemachine::NoiseSettings__NoiseParams X; // 0x0
    ::Cinemachine::NoiseSettings__NoiseParams Y; // 0xC
    ::Cinemachine::NoiseSettings__NoiseParams Z; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetValueAt = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetValueAt { static constexpr ::std::uintptr_t rva = 0x3082AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueAt"; using Fn = Fn_GetValueAt; };
    ::UnityEngine::Vector3 GetValueAt(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_NOISESETTINGS_TRANSFORMNOISEPARAMS_GETVALUEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_NOISESETTINGS_TRANSFORMNOISEPARAMS_GETVALUEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoiseSettings__TransformNoiseParams) == 0x24, "NoiseSettings__TransformNoiseParams size mismatch");
static_assert(offsetof(NoiseSettings__TransformNoiseParams, X) == 0x0, "NoiseSettings__TransformNoiseParams.X offset mismatch");
static_assert(offsetof(NoiseSettings__TransformNoiseParams, Y) == 0xC, "NoiseSettings__TransformNoiseParams.Y offset mismatch");
static_assert(offsetof(NoiseSettings__TransformNoiseParams, Z) == 0x18, "NoiseSettings__TransformNoiseParams.Z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
