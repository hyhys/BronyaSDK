#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool__PlayerConfig.h"

#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CONFIG_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E3F630)

namespace CriWare {
namespace offsets {
struct CriAtomExWaveVoicePool__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41715u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x0u;
    static constexpr ::std::size_t kField_numVoices = 0x4u;
    static constexpr ::std::size_t kField_playerConfig = 0x8u;
    static constexpr ::std::size_t kField_isStreamingOnly = 0x28u;
    static constexpr ::std::size_t kField_minChannels = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E3F630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExWaveVoicePool__Config_TypeDefinitionIndex = 41715u;
#pragma pack(push, 1)
struct CriAtomExWaveVoicePool__Config {
    ::System::UInt32 identifier; // 0x0
    ::System::Int32 numVoices; // 0x4
    ::CriWare::CriAtomExVoicePool__PlayerConfig playerConfig; // 0x8
    ::System::Boolean isStreamingOnly; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 minChannels; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::CriWare::CriAtomExWaveVoicePool__Config (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E3F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomExWaveVoicePool__Config Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXWAVEVOICEPOOL_CONFIG_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExWaveVoicePool__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CONFIG_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExWaveVoicePool__Config) == 0x30, "CriAtomExWaveVoicePool__Config size mismatch");
static_assert(offsetof(CriAtomExWaveVoicePool__Config, identifier) == 0x0, "CriAtomExWaveVoicePool__Config.identifier offset mismatch");
static_assert(offsetof(CriAtomExWaveVoicePool__Config, numVoices) == 0x4, "CriAtomExWaveVoicePool__Config.numVoices offset mismatch");
static_assert(offsetof(CriAtomExWaveVoicePool__Config, playerConfig) == 0x8, "CriAtomExWaveVoicePool__Config.playerConfig offset mismatch");
static_assert(offsetof(CriAtomExWaveVoicePool__Config, isStreamingOnly) == 0x28, "CriAtomExWaveVoicePool__Config.isStreamingOnly offset mismatch");
static_assert(offsetof(CriAtomExWaveVoicePool__Config, minChannels) == 0x2C, "CriAtomExWaveVoicePool__Config.minChannels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
