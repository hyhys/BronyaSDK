#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXASR_BUSANALYZERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3086EB0)

namespace CriWare {
namespace offsets {
struct CriAtomExAsr__BusAnalyzerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numChannels = 0x0u;
    static constexpr ::std::size_t kField_rmsLevels = 0x8u;
    static constexpr ::std::size_t kField_peakLevels = 0x10u;
    static constexpr ::std::size_t kField_peakHoldLevels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3086EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsr__BusAnalyzerInfo_TypeDefinitionIndex = 41638u;
#pragma pack(push, 1)
struct CriAtomExAsr__BusAnalyzerInfo {
    ::System::Int32 numChannels; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Single>* rmsLevels; // 0x8
    ::Il2CppArray<::System::Single>* peakLevels; // 0x10
    ::Il2CppArray<::System::Single>* peakHoldLevels; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3086EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASR_BUSANALYZERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASR_BUSANALYZERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsr__BusAnalyzerInfo) == 0x20, "CriAtomExAsr__BusAnalyzerInfo size mismatch");
static_assert(offsetof(CriAtomExAsr__BusAnalyzerInfo, numChannels) == 0x0, "CriAtomExAsr__BusAnalyzerInfo.numChannels offset mismatch");
static_assert(offsetof(CriAtomExAsr__BusAnalyzerInfo, rmsLevels) == 0x8, "CriAtomExAsr__BusAnalyzerInfo.rmsLevels offset mismatch");
static_assert(offsetof(CriAtomExAsr__BusAnalyzerInfo, peakLevels) == 0x10, "CriAtomExAsr__BusAnalyzerInfo.peakLevels offset mismatch");
static_assert(offsetof(CriAtomExAsr__BusAnalyzerInfo, peakHoldLevels) == 0x18, "CriAtomExAsr__BusAnalyzerInfo.peakHoldLevels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
