#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_USERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7AD60)

namespace MiHoYo::SDK {
namespace offsets {
struct UserInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7929u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_level = 0x18u;
    static constexpr ::std::size_t kField_account_type = 0x20u;
    static constexpr ::std::size_t kField_open_id = 0x28u;
    static constexpr ::std::size_t kField_tag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserInfo_TypeDefinitionIndex = 7929u;
#pragma pack(push, 1)
class UserInfo : public ::Il2CppObject {
public:
    ::System::String* uid; // 0x10
    ::System::String* level; // 0x18
    ::System::String* account_type; // 0x20
    ::System::String* open_id; // 0x28
    ::System::String* tag; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_USERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_USERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserInfo) == 0x38, "UserInfo size mismatch");
static_assert(offsetof(UserInfo, uid) == 0x10, "UserInfo.uid offset mismatch");
static_assert(offsetof(UserInfo, level) == 0x18, "UserInfo.level offset mismatch");
static_assert(offsetof(UserInfo, account_type) == 0x20, "UserInfo.account_type offset mismatch");
static_assert(offsetof(UserInfo, open_id) == 0x28, "UserInfo.open_id offset mismatch");
static_assert(offsetof(UserInfo, tag) == 0x30, "UserInfo.tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
