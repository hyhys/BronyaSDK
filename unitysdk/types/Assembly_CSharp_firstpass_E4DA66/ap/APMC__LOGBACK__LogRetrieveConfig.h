#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_APMC_LOGBACK_LOGRETRIEVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E8850)

namespace MiHoYo::SDK {
namespace offsets {
struct APMC__LOGBACK__LogRetrieveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48363u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_log_upload_start = 0x10u;
    static constexpr ::std::size_t kField_log_uploaded = 0x18u;
    static constexpr ::std::size_t kField_attachment_upload_start = 0x20u;
    static constexpr ::std::size_t kField_attachment_uploaded = 0x28u;
    static constexpr ::std::size_t kField_attachment_file_mapping = 0x30u;
    static constexpr ::std::size_t kField_opaque = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E8850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC__LOGBACK__LogRetrieveConfig_TypeDefinitionIndex = 48363u;
#pragma pack(push, 1)
class APMC__LOGBACK__LogRetrieveConfig : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::APMC__LOGBACK__LogUploadStart* log_upload_start; // 0x10
    ::MiHoYo::SDK::APMC__LOGBACK__LogUploaded* log_uploaded; // 0x18
    ::MiHoYo::SDK::APMC__LOGBACK__LogUploadStart* attachment_upload_start; // 0x20
    ::MiHoYo::SDK::APMC__LOGBACK__LogAttachmentUploaded* attachment_uploaded; // 0x28
    ::MiHoYo::SDK::APMC__LOGBACK__LogAttachmentFileMapping* attachment_file_mapping; // 0x30
    ::System::IntPtr opaque; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_LOGBACK_LOGRETRIEVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_LOGBACK_LOGRETRIEVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC__LOGBACK__LogRetrieveConfig) == 0x40, "APMC__LOGBACK__LogRetrieveConfig size mismatch");
static_assert(offsetof(APMC__LOGBACK__LogRetrieveConfig, log_upload_start) == 0x10, "APMC__LOGBACK__LogRetrieveConfig.log_upload_start offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogRetrieveConfig, log_uploaded) == 0x18, "APMC__LOGBACK__LogRetrieveConfig.log_uploaded offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogRetrieveConfig, attachment_upload_start) == 0x20, "APMC__LOGBACK__LogRetrieveConfig.attachment_upload_start offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogRetrieveConfig, attachment_uploaded) == 0x28, "APMC__LOGBACK__LogRetrieveConfig.attachment_uploaded offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogRetrieveConfig, attachment_file_mapping) == 0x30, "APMC__LOGBACK__LogRetrieveConfig.attachment_file_mapping offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogRetrieveConfig, opaque) == 0x38, "APMC__LOGBACK__LogRetrieveConfig.opaque offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
