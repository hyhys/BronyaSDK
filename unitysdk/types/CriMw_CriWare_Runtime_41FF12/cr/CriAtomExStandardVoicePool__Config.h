#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool__PlayerConfig.h"

#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CONFIG_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E3DD00)

namespace CriWare {
namespace offsets {
struct CriAtomExStandardVoicePool__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41713u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x0u;
    static constexpr ::std::size_t kField_numVoices = 0x4u;
    static constexpr ::std::size_t kField_playerConfig = 0x8u;
    static constexpr ::std::size_t kField_isStreamingOnly = 0x28u;
    static constexpr ::std::size_t kField_minChannels = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E3DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExStandardVoicePool__Config_TypeDefinitionIndex = 41713u;
#pragma pack(push, 1)
struct CriAtomExStandardVoicePool__Config {
    ::System::UInt32 identifier; // 0x0
    ::System::Int32 numVoices; // 0x4
    ::CriWare::CriAtomExVoicePool__PlayerConfig playerConfig; // 0x8
    ::System::Boolean isStreamingOnly; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 minChannels; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::CriWare::CriAtomExStandardVoicePool__Config (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E3DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomExStandardVoicePool__Config Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CONFIG_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExStandardVoicePool__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CONFIG_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExStandardVoicePool__Config) == 0x30, "CriAtomExStandardVoicePool__Config size mismatch");
static_assert(offsetof(CriAtomExStandardVoicePool__Config, identifier) == 0x0, "CriAtomExStandardVoicePool__Config.identifier offset mismatch");
static_assert(offsetof(CriAtomExStandardVoicePool__Config, numVoices) == 0x4, "CriAtomExStandardVoicePool__Config.numVoices offset mismatch");
static_assert(offsetof(CriAtomExStandardVoicePool__Config, playerConfig) == 0x8, "CriAtomExStandardVoicePool__Config.playerConfig offset mismatch");
static_assert(offsetof(CriAtomExStandardVoicePool__Config, isStreamingOnly) == 0x28, "CriAtomExStandardVoicePool__Config.isStreamingOnly offset mismatch");
static_assert(offsetof(CriAtomExStandardVoicePool__Config, minChannels) == 0x2C, "CriAtomExStandardVoicePool__Config.minChannels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
