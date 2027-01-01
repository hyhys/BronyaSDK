#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALSTOPLOOPSFXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD61040)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseExternalStopLoopSFXConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50760u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StopAll = 0x10u;
    static constexpr ::std::size_t kField_StopSFXId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD61040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseExternalStopLoopSFXConfig_TypeDefinitionIndex = 50760u;
#pragma pack(push, 1)
class WwiseExternalStopLoopSFXConfig : public ::Il2CppObject {
public:
    ::System::Boolean StopAll; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 StopSFXId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD61040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALSTOPLOOPSFXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALSTOPLOOPSFXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseExternalStopLoopSFXConfig) == 0x18, "WwiseExternalStopLoopSFXConfig size mismatch");
static_assert(offsetof(WwiseExternalStopLoopSFXConfig, StopAll) == 0x10, "WwiseExternalStopLoopSFXConfig.StopAll offset mismatch");
static_assert(offsetof(WwiseExternalStopLoopSFXConfig, StopSFXId) == 0x14, "WwiseExternalStopLoopSFXConfig.StopSFXId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
