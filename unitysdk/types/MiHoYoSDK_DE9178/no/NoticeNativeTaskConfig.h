#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/sw/SwitchBaseConfig.h"

#define MIHOYO_SDK_NOTICENATIVETASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE79510)

namespace MiHoYo::SDK {
namespace offsets {
struct NoticeNativeTaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7980u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE79510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeNativeTaskConfig_TypeDefinitionIndex = 7980u;
#pragma pack(push, 1)
class NoticeNativeTaskConfig : public ::MiHoYo::SDK::SwitchBaseConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE79510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTICENATIVETASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTICENATIVETASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeNativeTaskConfig) == 0x18, "NoticeNativeTaskConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
