#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANACONFIG_PCH264PLAYBACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A090)

namespace CriWare {
namespace offsets {
struct CriManaConfig__PCH264PlaybackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useH264Playback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6A090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaConfig__PCH264PlaybackConfig_TypeDefinitionIndex = 41803u;
#pragma pack(push, 1)
class CriManaConfig__PCH264PlaybackConfig : public ::Il2CppObject {
public:
    ::System::Boolean useH264Playback; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANACONFIG_PCH264PLAYBACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANACONFIG_PCH264PLAYBACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaConfig__PCH264PlaybackConfig) == 0x18, "CriManaConfig__PCH264PlaybackConfig size mismatch");
static_assert(offsetof(CriManaConfig__PCH264PlaybackConfig, useH264Playback) == 0x10, "CriManaConfig__PCH264PlaybackConfig.useH264Playback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
