#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/sw/SwitchBaseConfig.h"

#define MIHOYO_SDK_PROTOCOLNATIVETASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF8DDA0)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolNativeTaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7979u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF8DDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolNativeTaskConfig_TypeDefinitionIndex = 7979u;
#pragma pack(push, 1)
class ProtocolNativeTaskConfig : public ::MiHoYo::SDK::SwitchBaseConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF8DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLNATIVETASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLNATIVETASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolNativeTaskConfig) == 0x18, "ProtocolNativeTaskConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
