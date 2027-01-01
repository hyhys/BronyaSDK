#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXMIC_CONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E2D780)

namespace CriWare {
namespace offsets {
struct CriAtomExMic__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41676u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceId = 0x0u;
    static constexpr ::std::size_t kField_flags = 0x8u;
    static constexpr ::std::size_t kField_numChannels = 0xCu;
    static constexpr ::std::size_t kField_samplingRate = 0x10u;
    static constexpr ::std::size_t kField_frameSize = 0x14u;
    static constexpr ::std::size_t kField_bufferingTime = 0x18u;
    static constexpr ::std::size_t kField_context = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x17E2D780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExMic__Config_TypeDefinitionIndex = 41676u;
#pragma pack(push, 1)
struct CriAtomExMic__Config {
    ::System::String* deviceId; // 0x0
    ::System::UInt32 flags; // 0x8
    ::System::Int32 numChannels; // 0xC
    ::System::Int32 samplingRate; // 0x10
    ::System::UInt32 frameSize; // 0x14
    ::System::UInt32 bufferingTime; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::IntPtr context; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Default = ::CriWare::CriAtomExMic__Config (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x17E2D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::CriWare::CriAtomExMic__Config get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CONFIG_GET_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExMic__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CONFIG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExMic__Config) == 0x28, "CriAtomExMic__Config size mismatch");
static_assert(offsetof(CriAtomExMic__Config, deviceId) == 0x0, "CriAtomExMic__Config.deviceId offset mismatch");
static_assert(offsetof(CriAtomExMic__Config, flags) == 0x8, "CriAtomExMic__Config.flags offset mismatch");
static_assert(offsetof(CriAtomExMic__Config, numChannels) == 0xC, "CriAtomExMic__Config.numChannels offset mismatch");
static_assert(offsetof(CriAtomExMic__Config, samplingRate) == 0x10, "CriAtomExMic__Config.samplingRate offset mismatch");
static_assert(offsetof(CriAtomExMic__Config, frameSize) == 0x14, "CriAtomExMic__Config.frameSize offset mismatch");
static_assert(offsetof(CriAtomExMic__Config, bufferingTime) == 0x18, "CriAtomExMic__Config.bufferingTime offset mismatch");
static_assert(offsetof(CriAtomExMic__Config, context) == 0x20, "CriAtomExMic__Config.context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
