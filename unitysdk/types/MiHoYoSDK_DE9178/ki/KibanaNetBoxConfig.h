#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_KIBANANETBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A2F0)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaNetBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7965u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_status_codes = 0x18u;
    static constexpr ::std::size_t kField_url_paths = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaNetBoxConfig_TypeDefinitionIndex = 7965u;
#pragma pack(push, 1)
class KibanaNetBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::System::Int32>* status_codes; // 0x18
    ::Il2CppList<::System::String*>* url_paths; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANANETBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANANETBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaNetBoxConfig) == 0x28, "KibanaNetBoxConfig size mismatch");
static_assert(offsetof(KibanaNetBoxConfig, enable) == 0x10, "KibanaNetBoxConfig.enable offset mismatch");
static_assert(offsetof(KibanaNetBoxConfig, status_codes) == 0x18, "KibanaNetBoxConfig.status_codes offset mismatch");
static_assert(offsetof(KibanaNetBoxConfig, url_paths) == 0x20, "KibanaNetBoxConfig.url_paths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
