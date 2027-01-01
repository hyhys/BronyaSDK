#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TELEMETRYBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB3920)

namespace MiHoYo::SDK {
namespace offsets {
struct TelemetryBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_datauploadEnable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB3920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TelemetryBoxConfig_TypeDefinitionIndex = 7969u;
#pragma pack(push, 1)
class TelemetryBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean datauploadEnable; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TELEMETRYBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TELEMETRYBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TelemetryBoxConfig) == 0x18, "TelemetryBoxConfig size mismatch");
static_assert(offsetof(TelemetryBoxConfig, datauploadEnable) == 0x10, "TelemetryBoxConfig.datauploadEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
