#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXINVITEPARAMEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11450)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxInviteParamExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8763u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xuids = 0x10u;
    static constexpr ::std::size_t kField_allowCrossPlatformJoin = 0x18u;
    static constexpr ::std::size_t kField_connectionString = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxInviteParamExtension_TypeDefinitionIndex = 8763u;
#pragma pack(push, 1)
class XboxInviteParamExtension : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* xuids; // 0x10
    ::System::Boolean allowCrossPlatformJoin; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* connectionString; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXINVITEPARAMEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXINVITEPARAMEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxInviteParamExtension) == 0x28, "XboxInviteParamExtension size mismatch");
static_assert(offsetof(XboxInviteParamExtension, xuids) == 0x10, "XboxInviteParamExtension.xuids offset mismatch");
static_assert(offsetof(XboxInviteParamExtension, allowCrossPlatformJoin) == 0x18, "XboxInviteParamExtension.allowCrossPlatformJoin offset mismatch");
static_assert(offsetof(XboxInviteParamExtension, connectionString) == 0x20, "XboxInviteParamExtension.connectionString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
