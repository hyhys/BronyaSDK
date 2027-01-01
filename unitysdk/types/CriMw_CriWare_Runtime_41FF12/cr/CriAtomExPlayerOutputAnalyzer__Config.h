#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace CriWare {
namespace offsets {
struct CriAtomExPlayerOutputAnalyzer__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41696u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_num_spectrum_analyzer_bands = 0x0u;
    static constexpr ::std::size_t kField_num_stored_output_data = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExPlayerOutputAnalyzer__Config_TypeDefinitionIndex = 41696u;
#pragma pack(push, 1)
struct CriAtomExPlayerOutputAnalyzer__Config {
    ::System::Int32 num_spectrum_analyzer_bands; // 0x0
    ::System::Int32 num_stored_output_data; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExPlayerOutputAnalyzer__Config) == 0x8, "CriAtomExPlayerOutputAnalyzer__Config size mismatch");
static_assert(offsetof(CriAtomExPlayerOutputAnalyzer__Config, num_spectrum_analyzer_bands) == 0x0, "CriAtomExPlayerOutputAnalyzer__Config.num_spectrum_analyzer_bands offset mismatch");
static_assert(offsetof(CriAtomExPlayerOutputAnalyzer__Config, num_stored_output_data) == 0x4, "CriAtomExPlayerOutputAnalyzer__Config.num_stored_output_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
