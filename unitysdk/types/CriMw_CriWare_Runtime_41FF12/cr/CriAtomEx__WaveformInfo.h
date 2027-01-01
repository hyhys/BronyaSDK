#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX_WAVEFORMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3083CA0)

namespace CriWare {
namespace offsets {
struct CriAtomEx__WaveformInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41608u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waveId = 0x0u;
    static constexpr ::std::size_t kField_format = 0x4u;
    static constexpr ::std::size_t kField_samplingRate = 0x8u;
    static constexpr ::std::size_t kField_numChannels = 0xCu;
    static constexpr ::std::size_t kField_numSamples = 0x10u;
    static constexpr ::std::size_t kField_streamingFlag = 0x18u;
    static constexpr ::std::size_t kField_reserved = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3083CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__WaveformInfo_TypeDefinitionIndex = 41608u;
#pragma pack(push, 1)
struct CriAtomEx__WaveformInfo {
    ::System::Int32 waveId; // 0x0
    ::System::UInt32 format; // 0x4
    ::System::Int32 samplingRate; // 0x8
    ::System::Int32 numChannels; // 0xC
    ::System::Int64 numSamples; // 0x10
    ::System::Boolean streamingFlag; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::System::UInt32>* reserved; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3083CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_WAVEFORMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_WAVEFORMINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__WaveformInfo) == 0x28, "CriAtomEx__WaveformInfo size mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, waveId) == 0x0, "CriAtomEx__WaveformInfo.waveId offset mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, format) == 0x4, "CriAtomEx__WaveformInfo.format offset mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, samplingRate) == 0x8, "CriAtomEx__WaveformInfo.samplingRate offset mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, numChannels) == 0xC, "CriAtomEx__WaveformInfo.numChannels offset mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, numSamples) == 0x10, "CriAtomEx__WaveformInfo.numSamples offset mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, streamingFlag) == 0x18, "CriAtomEx__WaveformInfo.streamingFlag offset mismatch");
static_assert(offsetof(CriAtomEx__WaveformInfo, reserved) == 0x20, "CriAtomEx__WaveformInfo.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
