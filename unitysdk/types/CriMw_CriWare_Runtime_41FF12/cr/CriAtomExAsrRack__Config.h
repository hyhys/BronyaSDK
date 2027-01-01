#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__SoundRendererType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtom__SpeakerMapping.h"

#define CRIWARE_CRIATOMEXASRRACK_CONFIG_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E25B20)

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41550u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serverFrequency = 0x0u;
    static constexpr ::std::size_t kField_numBuses = 0x4u;
    static constexpr ::std::size_t kField_outputChannels = 0x8u;
    static constexpr ::std::size_t kField_speakerMapping = 0xCu;
    static constexpr ::std::size_t kField_outputSamplingRate = 0x10u;
    static constexpr ::std::size_t kField_soundRendererType = 0x14u;
    static constexpr ::std::size_t kField_outputRackId = 0x18u;
    static constexpr ::std::size_t kField_context = 0x20u;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E25B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack__Config_TypeDefinitionIndex = 41550u;
#pragma pack(push, 1)
struct CriAtomExAsrRack__Config {
    ::System::Single serverFrequency; // 0x0
    ::System::Int32 numBuses; // 0x4
    ::System::Int32 outputChannels; // 0x8
    ::CriWare::CriAtom__SpeakerMapping speakerMapping; // 0xC
    ::System::Int32 outputSamplingRate; // 0x10
    ::CriWare::CriAtomEx__SoundRendererType soundRendererType; // 0x14
    ::System::Int32 outputRackId; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::IntPtr context; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::CriWare::CriAtomExAsrRack__Config (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E25B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomExAsrRack__Config Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CONFIG_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CONFIG_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack__Config) == 0x28, "CriAtomExAsrRack__Config size mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, serverFrequency) == 0x0, "CriAtomExAsrRack__Config.serverFrequency offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, numBuses) == 0x4, "CriAtomExAsrRack__Config.numBuses offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, outputChannels) == 0x8, "CriAtomExAsrRack__Config.outputChannels offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, speakerMapping) == 0xC, "CriAtomExAsrRack__Config.speakerMapping offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, outputSamplingRate) == 0x10, "CriAtomExAsrRack__Config.outputSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, soundRendererType) == 0x14, "CriAtomExAsrRack__Config.soundRendererType offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, outputRackId) == 0x18, "CriAtomExAsrRack__Config.outputRackId offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__Config, context) == 0x20, "CriAtomExAsrRack__Config.context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
