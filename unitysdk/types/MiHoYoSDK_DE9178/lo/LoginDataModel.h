#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LOGINDATAMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE58570)

namespace MiHoYo::SDK {
namespace offsets {
struct LoginDataModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7918u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account = 0x10u;
    static constexpr ::std::size_t kField_device_grant_required = 0x18u;
    static constexpr ::std::size_t kField_safe_moblie_required = 0x19u;
    static constexpr ::std::size_t kField_realperson_required = 0x1Au;
    static constexpr ::std::size_t kField_reactivate_required = 0x1Bu;
    static constexpr ::std::size_t kField_realname_operation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE58570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginDataModel_TypeDefinitionIndex = 7918u;
#pragma pack(push, 1)
class LoginDataModel : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* account; // 0x10
    ::System::Boolean device_grant_required; // 0x18
    ::System::Boolean safe_moblie_required; // 0x19
    ::System::Boolean realperson_required; // 0x1A
    ::System::Boolean reactivate_required; // 0x1B
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* realname_operation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE58570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOGINDATAMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOGINDATAMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginDataModel) == 0x28, "LoginDataModel size mismatch");
static_assert(offsetof(LoginDataModel, account) == 0x10, "LoginDataModel.account offset mismatch");
static_assert(offsetof(LoginDataModel, device_grant_required) == 0x18, "LoginDataModel.device_grant_required offset mismatch");
static_assert(offsetof(LoginDataModel, safe_moblie_required) == 0x19, "LoginDataModel.safe_moblie_required offset mismatch");
static_assert(offsetof(LoginDataModel, realperson_required) == 0x1A, "LoginDataModel.realperson_required offset mismatch");
static_assert(offsetof(LoginDataModel, reactivate_required) == 0x1B, "LoginDataModel.reactivate_required offset mismatch");
static_assert(offsetof(LoginDataModel, realname_operation) == 0x20, "LoginDataModel.realname_operation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
