#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATESERVICE_TRANSLATEBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBA055D0)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateService__TranslateBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48447u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable_local_cache = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA055D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateService__TranslateBoxConfig_TypeDefinitionIndex = 48447u;
#pragma pack(push, 1)
class TranslateService__TranslateBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean enable_local_cache; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA055D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_TRANSLATEBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_TRANSLATEBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateService__TranslateBoxConfig) == 0x18, "TranslateService__TranslateBoxConfig size mismatch");
static_assert(offsetof(TranslateService__TranslateBoxConfig, enable_local_cache) == 0x10, "TranslateService__TranslateBoxConfig.enable_local_cache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
