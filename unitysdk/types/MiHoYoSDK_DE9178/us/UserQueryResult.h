#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_USERQUERYRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11320)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct UserQueryResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8732u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_status = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_xbox = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserQueryResult_TypeDefinitionIndex = 8732u;
#pragma pack(push, 1)
class UserQueryResult : public ::Il2CppObject {
public:
    ::System::Int32 status; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* id; // 0x18
    ::System::String* name; // 0x20
    ::MiHoYo::SDK::PC::OS::UserQueryXboxExtension* xbox; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_USERQUERYRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_USERQUERYRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserQueryResult) == 0x30, "UserQueryResult size mismatch");
static_assert(offsetof(UserQueryResult, status) == 0x10, "UserQueryResult.status offset mismatch");
static_assert(offsetof(UserQueryResult, id) == 0x18, "UserQueryResult.id offset mismatch");
static_assert(offsetof(UserQueryResult, name) == 0x20, "UserQueryResult.name offset mismatch");
static_assert(offsetof(UserQueryResult, xbox) == 0x28, "UserQueryResult.xbox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
