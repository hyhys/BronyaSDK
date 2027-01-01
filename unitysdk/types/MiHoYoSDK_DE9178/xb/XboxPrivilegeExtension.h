#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXPRIVILEGEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF12400)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxPrivilegeExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hasPrivilege = 0x10u;
    static constexpr ::std::size_t kField_resolved = 0x11u;
    static constexpr ::std::size_t kField_privilege = 0x14u;
    static constexpr ::std::size_t kField_denyReason = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF12400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxPrivilegeExtension_TypeDefinitionIndex = 8779u;
#pragma pack(push, 1)
class XboxPrivilegeExtension : public ::Il2CppObject {
public:
    ::System::Boolean hasPrivilege; // 0x10
    ::System::Boolean resolved; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 privilege; // 0x14
    ::System::Int32 denyReason; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF12400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXPRIVILEGEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXPRIVILEGEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxPrivilegeExtension) == 0x20, "XboxPrivilegeExtension size mismatch");
static_assert(offsetof(XboxPrivilegeExtension, hasPrivilege) == 0x10, "XboxPrivilegeExtension.hasPrivilege offset mismatch");
static_assert(offsetof(XboxPrivilegeExtension, resolved) == 0x11, "XboxPrivilegeExtension.resolved offset mismatch");
static_assert(offsetof(XboxPrivilegeExtension, privilege) == 0x14, "XboxPrivilegeExtension.privilege offset mismatch");
static_assert(offsetof(XboxPrivilegeExtension, denyReason) == 0x18, "XboxPrivilegeExtension.denyReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
