#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct APMC__LOGBACK__LogNativeRetrieveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48365u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_log_upload_start = 0x0u;
    static constexpr ::std::size_t kField_log_upload_progress = 0x8u;
    static constexpr ::std::size_t kField_log_uploaded = 0x10u;
    static constexpr ::std::size_t kField_attachment_upload_start = 0x18u;
    static constexpr ::std::size_t kField_attachment_upload_progress = 0x20u;
    static constexpr ::std::size_t kField_attachment_uploaded = 0x28u;
    static constexpr ::std::size_t kField_attachment_file_mapping = 0x30u;
    static constexpr ::std::size_t kField_opaque = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC__LOGBACK__LogNativeRetrieveConfig_TypeDefinitionIndex = 48365u;
#pragma pack(push, 1)
struct APMC__LOGBACK__LogNativeRetrieveConfig {
    ::System::IntPtr log_upload_start; // 0x0
    ::System::IntPtr log_upload_progress; // 0x8
    ::System::IntPtr log_uploaded; // 0x10
    ::System::IntPtr attachment_upload_start; // 0x18
    ::System::IntPtr attachment_upload_progress; // 0x20
    ::System::IntPtr attachment_uploaded; // 0x28
    ::System::IntPtr attachment_file_mapping; // 0x30
    ::System::IntPtr opaque; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC__LOGBACK__LogNativeRetrieveConfig) == 0x40, "APMC__LOGBACK__LogNativeRetrieveConfig size mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, log_upload_start) == 0x0, "APMC__LOGBACK__LogNativeRetrieveConfig.log_upload_start offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, log_upload_progress) == 0x8, "APMC__LOGBACK__LogNativeRetrieveConfig.log_upload_progress offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, log_uploaded) == 0x10, "APMC__LOGBACK__LogNativeRetrieveConfig.log_uploaded offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, attachment_upload_start) == 0x18, "APMC__LOGBACK__LogNativeRetrieveConfig.attachment_upload_start offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, attachment_upload_progress) == 0x20, "APMC__LOGBACK__LogNativeRetrieveConfig.attachment_upload_progress offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, attachment_uploaded) == 0x28, "APMC__LOGBACK__LogNativeRetrieveConfig.attachment_uploaded offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, attachment_file_mapping) == 0x30, "APMC__LOGBACK__LogNativeRetrieveConfig.attachment_file_mapping offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogNativeRetrieveConfig, opaque) == 0x38, "APMC__LOGBACK__LogNativeRetrieveConfig.opaque offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
