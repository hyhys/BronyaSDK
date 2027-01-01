#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_NOISESETTINGS_NOISEPARAMS_GETVALUEAT_OFFSET UNITYSDK_OFFSET(0x30829F0)

namespace Cinemachine {
namespace offsets {
struct NoiseSettings__NoiseParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41429u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Frequency = 0x0u;
    static constexpr ::std::size_t kField_Amplitude = 0x4u;
    static constexpr ::std::size_t kField_Constant = 0x8u;
    static constexpr ::std::uintptr_t kRva_GetValueAt = 0x30829F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoiseSettings__NoiseParams_TypeDefinitionIndex = 41429u;
#pragma pack(push, 1)
struct NoiseSettings__NoiseParams {
    ::System::Single Frequency; // 0x0
    ::System::Single Amplitude; // 0x4
    ::System::Boolean Constant; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetValueAt = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetValueAt { static constexpr ::std::uintptr_t rva = 0x30829F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueAt"; using Fn = Fn_GetValueAt; };
    ::System::Single GetValueAt(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_NOISESETTINGS_NOISEPARAMS_GETVALUEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_NOISESETTINGS_NOISEPARAMS_GETVALUEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoiseSettings__NoiseParams) == 0xC, "NoiseSettings__NoiseParams size mismatch");
static_assert(offsetof(NoiseSettings__NoiseParams, Frequency) == 0x0, "NoiseSettings__NoiseParams.Frequency offset mismatch");
static_assert(offsetof(NoiseSettings__NoiseParams, Amplitude) == 0x4, "NoiseSettings__NoiseParams.Amplitude offset mismatch");
static_assert(offsetof(NoiseSettings__NoiseParams, Constant) == 0x8, "NoiseSettings__NoiseParams.Constant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
