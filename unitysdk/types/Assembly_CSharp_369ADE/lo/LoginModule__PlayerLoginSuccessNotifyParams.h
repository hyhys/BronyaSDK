#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOGINMODULE_PLAYERLOGINSUCCESSNOTIFYPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D7AE0)

namespace RPG::Client {
namespace offsets {
struct LoginModule__PlayerLoginSuccessNotifyParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68907u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRelay = 0x10u;
    static constexpr ::std::size_t kField_CurServerTimezone = 0x14u;
    static constexpr ::std::size_t kField_ServerTimestampMs = 0x18u;
    static constexpr ::std::size_t kField_ServerLoginRandomNum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D7AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginModule__PlayerLoginSuccessNotifyParams_TypeDefinitionIndex = 68907u;
#pragma pack(push, 1)
class LoginModule__PlayerLoginSuccessNotifyParams : public ::Il2CppObject {
public:
    ::System::Boolean IsRelay; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 CurServerTimezone; // 0x14
    ::System::UInt64 ServerTimestampMs; // 0x18
    ::System::UInt64 ServerLoginRandomNum; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_PLAYERLOGINSUCCESSNOTIFYPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_PLAYERLOGINSUCCESSNOTIFYPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginModule__PlayerLoginSuccessNotifyParams) == 0x28, "LoginModule__PlayerLoginSuccessNotifyParams size mismatch");
static_assert(offsetof(LoginModule__PlayerLoginSuccessNotifyParams, IsRelay) == 0x10, "LoginModule__PlayerLoginSuccessNotifyParams.IsRelay offset mismatch");
static_assert(offsetof(LoginModule__PlayerLoginSuccessNotifyParams, CurServerTimezone) == 0x14, "LoginModule__PlayerLoginSuccessNotifyParams.CurServerTimezone offset mismatch");
static_assert(offsetof(LoginModule__PlayerLoginSuccessNotifyParams, ServerTimestampMs) == 0x18, "LoginModule__PlayerLoginSuccessNotifyParams.ServerTimestampMs offset mismatch");
static_assert(offsetof(LoginModule__PlayerLoginSuccessNotifyParams, ServerLoginRandomNum) == 0x20, "LoginModule__PlayerLoginSuccessNotifyParams.ServerLoginRandomNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
