#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANACONFIG_SWITCHH264PLAYBACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A0A0)

namespace CriWare {
namespace offsets {
struct CriManaConfig__SwitchH264PlaybackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41804u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableBufferOutput = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6A0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaConfig__SwitchH264PlaybackConfig_TypeDefinitionIndex = 41804u;
#pragma pack(push, 1)
class CriManaConfig__SwitchH264PlaybackConfig : public ::Il2CppObject {
public:
    ::System::Boolean enableBufferOutput; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANACONFIG_SWITCHH264PLAYBACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANACONFIG_SWITCHH264PLAYBACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaConfig__SwitchH264PlaybackConfig) == 0x18, "CriManaConfig__SwitchH264PlaybackConfig size mismatch");
static_assert(offsetof(CriManaConfig__SwitchH264PlaybackConfig, enableBufferOutput) == 0x10, "CriManaConfig__SwitchH264PlaybackConfig.enableBufferOutput offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
