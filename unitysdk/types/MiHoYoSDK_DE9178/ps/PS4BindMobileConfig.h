#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS4BINDMOBILECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF4E000)

namespace MiHoYo::SDK {
namespace offsets {
struct PS4BindMobileConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7977u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_cd = 0x14u;
    static constexpr ::std::size_t kField_show_skip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF4E000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PS4BindMobileConfig_TypeDefinitionIndex = 7977u;
#pragma pack(push, 1)
class PS4BindMobileConfig : public ::Il2CppObject {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 cd; // 0x14
    ::System::Boolean show_skip; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF4E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS4BINDMOBILECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS4BINDMOBILECONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PS4BindMobileConfig) == 0x20, "PS4BindMobileConfig size mismatch");
static_assert(offsetof(PS4BindMobileConfig, enable) == 0x10, "PS4BindMobileConfig.enable offset mismatch");
static_assert(offsetof(PS4BindMobileConfig, cd) == 0x14, "PS4BindMobileConfig.cd offset mismatch");
static_assert(offsetof(PS4BindMobileConfig, show_skip) == 0x18, "PS4BindMobileConfig.show_skip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
