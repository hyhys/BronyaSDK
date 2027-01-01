#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANACONFIG_VITAH264PLAYBACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A0B0)

namespace CriWare {
namespace offsets {
struct CriManaConfig__VitaH264PlaybackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41805u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useH264Playback = 0x10u;
    static constexpr ::std::size_t kField_maxWidth = 0x14u;
    static constexpr ::std::size_t kField_maxHeight = 0x18u;
    static constexpr ::std::size_t kField_getMemoryFromTexture = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaConfig__VitaH264PlaybackConfig_TypeDefinitionIndex = 41805u;
#pragma pack(push, 1)
class CriManaConfig__VitaH264PlaybackConfig : public ::Il2CppObject {
public:
    ::System::Boolean useH264Playback; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 maxWidth; // 0x14
    ::System::Int32 maxHeight; // 0x18
    ::System::Boolean getMemoryFromTexture; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANACONFIG_VITAH264PLAYBACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANACONFIG_VITAH264PLAYBACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaConfig__VitaH264PlaybackConfig) == 0x20, "CriManaConfig__VitaH264PlaybackConfig size mismatch");
static_assert(offsetof(CriManaConfig__VitaH264PlaybackConfig, useH264Playback) == 0x10, "CriManaConfig__VitaH264PlaybackConfig.useH264Playback offset mismatch");
static_assert(offsetof(CriManaConfig__VitaH264PlaybackConfig, maxWidth) == 0x14, "CriManaConfig__VitaH264PlaybackConfig.maxWidth offset mismatch");
static_assert(offsetof(CriManaConfig__VitaH264PlaybackConfig, maxHeight) == 0x18, "CriManaConfig__VitaH264PlaybackConfig.maxHeight offset mismatch");
static_assert(offsetof(CriManaConfig__VitaH264PlaybackConfig, getMemoryFromTexture) == 0x1C, "CriManaConfig__VitaH264PlaybackConfig.getMemoryFromTexture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
