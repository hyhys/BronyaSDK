#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF93890)

namespace MiHoYo::SDK {
namespace offsets {
struct ReportInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7932u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_ip = 0x20u;
    static constexpr ::std::size_t kField_client_version = 0x28u;
    static constexpr ::std::size_t kField_region = 0x30u;
    static constexpr ::std::size_t kField_register_cps = 0x38u;
    static constexpr ::std::size_t kField_current_cps = 0x40u;
    static constexpr ::std::size_t kField_uid = 0x48u;
    static constexpr ::std::size_t kField_tag = 0x50u;
    static constexpr ::std::size_t kField_uapc = 0x58u;
    static constexpr ::std::size_t kField_platform_type = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF93890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReportInfo_TypeDefinitionIndex = 7932u;
#pragma pack(push, 1)
class ReportInfo : public ::Il2CppObject {
public:
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* ip; // 0x20
    ::System::String* client_version; // 0x28
    ::System::String* region; // 0x30
    ::System::String* register_cps; // 0x38
    ::System::String* current_cps; // 0x40
    ::System::String* uid; // 0x48
    ::System::String* tag; // 0x50
    ::System::String* uapc; // 0x58
    ::System::String* platform_type; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF93890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReportInfo) == 0x68, "ReportInfo size mismatch");
static_assert(offsetof(ReportInfo, applicationId) == 0x10, "ReportInfo.applicationId offset mismatch");
static_assert(offsetof(ReportInfo, applicationName) == 0x18, "ReportInfo.applicationName offset mismatch");
static_assert(offsetof(ReportInfo, ip) == 0x20, "ReportInfo.ip offset mismatch");
static_assert(offsetof(ReportInfo, client_version) == 0x28, "ReportInfo.client_version offset mismatch");
static_assert(offsetof(ReportInfo, region) == 0x30, "ReportInfo.region offset mismatch");
static_assert(offsetof(ReportInfo, register_cps) == 0x38, "ReportInfo.register_cps offset mismatch");
static_assert(offsetof(ReportInfo, current_cps) == 0x40, "ReportInfo.current_cps offset mismatch");
static_assert(offsetof(ReportInfo, uid) == 0x48, "ReportInfo.uid offset mismatch");
static_assert(offsetof(ReportInfo, tag) == 0x50, "ReportInfo.tag offset mismatch");
static_assert(offsetof(ReportInfo, uapc) == 0x58, "ReportInfo.uapc offset mismatch");
static_assert(offsetof(ReportInfo, platform_type) == 0x60, "ReportInfo.platform_type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
