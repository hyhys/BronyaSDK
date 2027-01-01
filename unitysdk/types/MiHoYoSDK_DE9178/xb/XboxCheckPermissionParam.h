#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXCHECKPERMISSIONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11400)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxCheckPermissionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8778u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account_id = 0x10u;
    static constexpr ::std::size_t kField_permission = 0x18u;
    static constexpr ::std::size_t kField_anonymous = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxCheckPermissionParam_TypeDefinitionIndex = 8778u;
#pragma pack(push, 1)
class XboxCheckPermissionParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* account_id; // 0x10
    ::Il2CppArray<::System::Int32>* permission; // 0x18
    ::Il2CppArray<::System::Int32>* anonymous; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXCHECKPERMISSIONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXCHECKPERMISSIONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxCheckPermissionParam) == 0x28, "XboxCheckPermissionParam size mismatch");
static_assert(offsetof(XboxCheckPermissionParam, account_id) == 0x10, "XboxCheckPermissionParam.account_id offset mismatch");
static_assert(offsetof(XboxCheckPermissionParam, permission) == 0x18, "XboxCheckPermissionParam.permission offset mismatch");
static_assert(offsetof(XboxCheckPermissionParam, anonymous) == 0x20, "XboxCheckPermissionParam.anonymous offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
