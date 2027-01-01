#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LOGINRECORDBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE58750)

namespace MiHoYo::SDK {
namespace offsets {
struct LoginRecordBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7976u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_is_checked = 0x10u;
    static constexpr ::std::size_t kField_enable_account_list_decode_opt = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE58750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginRecordBoxConfig_TypeDefinitionIndex = 7976u;
#pragma pack(push, 1)
class LoginRecordBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean is_checked; // 0x10
    ::System::Boolean enable_account_list_decode_opt; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE58750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOGINRECORDBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOGINRECORDBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginRecordBoxConfig) == 0x18, "LoginRecordBoxConfig size mismatch");
static_assert(offsetof(LoginRecordBoxConfig, is_checked) == 0x10, "LoginRecordBoxConfig.is_checked offset mismatch");
static_assert(offsetof(LoginRecordBoxConfig, enable_account_list_decode_opt) == 0x11, "LoginRecordBoxConfig.enable_account_list_decode_opt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
