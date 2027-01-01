#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct APMC__LOGBACK__LogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48366u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level = 0x0u;
    static constexpr ::std::size_t kField_line = 0x4u;
    static constexpr ::std::size_t kField_module_info = 0x8u;
    static constexpr ::std::size_t kField_tag = 0x10u;
    static constexpr ::std::size_t kField_file_name = 0x18u;
    static constexpr ::std::size_t kField_func_name = 0x20u;
    static constexpr ::std::size_t kField_log_info = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC__LOGBACK__LogInfo_TypeDefinitionIndex = 48366u;
#pragma pack(push, 1)
struct APMC__LOGBACK__LogInfo {
    ::System::Int32 level; // 0x0
    ::System::Int32 line; // 0x4
    ::System::String* module_info; // 0x8
    ::System::String* tag; // 0x10
    ::System::String* file_name; // 0x18
    ::System::String* func_name; // 0x20
    ::System::String* log_info; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC__LOGBACK__LogInfo) == 0x30, "APMC__LOGBACK__LogInfo size mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, level) == 0x0, "APMC__LOGBACK__LogInfo.level offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, line) == 0x4, "APMC__LOGBACK__LogInfo.line offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, module_info) == 0x8, "APMC__LOGBACK__LogInfo.module_info offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, tag) == 0x10, "APMC__LOGBACK__LogInfo.tag offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, file_name) == 0x18, "APMC__LOGBACK__LogInfo.file_name offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, func_name) == 0x20, "APMC__LOGBACK__LogInfo.func_name offset mismatch");
static_assert(offsetof(APMC__LOGBACK__LogInfo, log_info) == 0x28, "APMC__LOGBACK__LogInfo.log_info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
