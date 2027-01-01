#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UPLOADCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7ACF0)

namespace MiHoYo::SDK {
namespace offsets {
struct UploadContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7927u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_launchTraceId = 0x10u;
    static constexpr ::std::size_t kField_device_info = 0x18u;
    static constexpr ::std::size_t kField_user_info = 0x20u;
    static constexpr ::std::size_t kField_version_info = 0x28u;
    static constexpr ::std::size_t kField_log_info = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7ACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UploadContent_TypeDefinitionIndex = 7927u;
#pragma pack(push, 1)
class UploadContent : public ::Il2CppObject {
public:
    ::System::String* launchTraceId; // 0x10
    ::MiHoYo::SDK::DeviceInfo* device_info; // 0x18
    ::MiHoYo::SDK::UserInfo* user_info; // 0x20
    ::MiHoYo::SDK::VersionInfo* version_info; // 0x28
    ::MiHoYo::SDK::LogInfo* log_info; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UploadContent) == 0x38, "UploadContent size mismatch");
static_assert(offsetof(UploadContent, launchTraceId) == 0x10, "UploadContent.launchTraceId offset mismatch");
static_assert(offsetof(UploadContent, device_info) == 0x18, "UploadContent.device_info offset mismatch");
static_assert(offsetof(UploadContent, user_info) == 0x20, "UploadContent.user_info offset mismatch");
static_assert(offsetof(UploadContent, version_info) == 0x28, "UploadContent.version_info offset mismatch");
static_assert(offsetof(UploadContent, log_info) == 0x30, "UploadContent.log_info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
