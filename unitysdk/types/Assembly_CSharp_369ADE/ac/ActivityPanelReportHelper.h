#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDETAKEMISSION_OFFSET UNITYSDK_OFFSET(0xD757010)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDEGOTO_OFFSET UNITYSDK_OFFSET(0xD757470)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDEGOTOLEGACYBYMISSION_OFFSET UNITYSDK_OFFSET(0xD7575F0)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_ACTIVITYGOTO_OFFSET UNITYSDK_OFFSET(0xD757660)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EARLYACCESS_OFFSET UNITYSDK_OFFSET(0xD7577E0)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EARLYACCESSGREENCHANNEL_OFFSET UNITYSDK_OFFSET(0xD757840)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_WORLDUNLOCK_OFFSET UNITYSDK_OFFSET(0xD7578A0)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_WEBVIEWJUMP_OFFSET UNITYSDK_OFFSET(0xD757900)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EXTERNALBROWSERJUMP_OFFSET UNITYSDK_OFFSET(0xD757960)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_LEGACYROGUE_OFFSET UNITYSDK_OFFSET(0xD7579C0)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_OFFSET UNITYSDK_OFFSET(0xD757190)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTSHOWRESIDENTACTIVITYDETAIL_OFFSET UNITYSDK_OFFSET(0xD757AD0)

namespace RPG::Client {
namespace offsets {
struct ActivityPanelReportHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_GuideTakeMission = 0xD757010u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_GuideGoto = 0xD757470u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_GuideGotoLegacyByMission = 0xD7575F0u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_ActivityGoto = 0xD757660u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_EarlyAccess = 0xD7577E0u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_EarlyAccessGreenChannel = 0xD757840u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_WorldUnlock = 0xD7578A0u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_WebViewJump = 0xD757900u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_ExternalBrowserJump = 0xD757960u;
    static constexpr ::std::uintptr_t kRva_ReportActivityPanelBtnGoClick_LegacyRogue = 0xD7579C0u;
    static constexpr ::std::uintptr_t kRva_m_ReportActivityPanelBtnGoClick = 0xD757190u;
    static constexpr ::std::uintptr_t kRva_ReportShowResidentActivityDetail = 0xD757AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelReportHelper_TypeDefinitionIndex = 64297u;
#pragma pack(push, 1)
class ActivityPanelReportHelper : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityPanelReportHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ReportActivityPanelBtnGoClick_GuideTakeMission = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_GuideTakeMission { static constexpr ::std::uintptr_t rva = 0xD757010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_GuideTakeMission"; using Fn = Fn_ReportActivityPanelBtnGoClick_GuideTakeMission; };
    static ::System::Void ReportActivityPanelBtnGoClick_GuideTakeMission(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDETAKEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDETAKEMISSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_GuideGoto = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_GuideGoto { static constexpr ::std::uintptr_t rva = 0xD757470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_GuideGoto"; using Fn = Fn_ReportActivityPanelBtnGoClick_GuideGoto; };
    static ::System::Void ReportActivityPanelBtnGoClick_GuideGoto(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDEGOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDEGOTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_GuideGotoLegacyByMission = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_GuideGotoLegacyByMission { static constexpr ::std::uintptr_t rva = 0xD7575F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_GuideGotoLegacyByMission"; using Fn = Fn_ReportActivityPanelBtnGoClick_GuideGotoLegacyByMission; };
    static ::System::Void ReportActivityPanelBtnGoClick_GuideGotoLegacyByMission(::RPG::Client::IActivityPanelReportable* a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDEGOTOLEGACYBYMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_GUIDEGOTOLEGACYBYMISSION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_ActivityGoto = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_ActivityGoto { static constexpr ::std::uintptr_t rva = 0xD757660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_ActivityGoto"; using Fn = Fn_ReportActivityPanelBtnGoClick_ActivityGoto; };
    static ::System::Void ReportActivityPanelBtnGoClick_ActivityGoto(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_ACTIVITYGOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_ACTIVITYGOTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_EarlyAccess = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_EarlyAccess { static constexpr ::std::uintptr_t rva = 0xD7577E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_EarlyAccess"; using Fn = Fn_ReportActivityPanelBtnGoClick_EarlyAccess; };
    static ::System::Void ReportActivityPanelBtnGoClick_EarlyAccess(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EARLYACCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EARLYACCESS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_EarlyAccessGreenChannel = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_EarlyAccessGreenChannel { static constexpr ::std::uintptr_t rva = 0xD757840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_EarlyAccessGreenChannel"; using Fn = Fn_ReportActivityPanelBtnGoClick_EarlyAccessGreenChannel; };
    static ::System::Void ReportActivityPanelBtnGoClick_EarlyAccessGreenChannel(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EARLYACCESSGREENCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EARLYACCESSGREENCHANNEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_WorldUnlock = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_WorldUnlock { static constexpr ::std::uintptr_t rva = 0xD7578A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_WorldUnlock"; using Fn = Fn_ReportActivityPanelBtnGoClick_WorldUnlock; };
    static ::System::Void ReportActivityPanelBtnGoClick_WorldUnlock(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_WORLDUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_WORLDUNLOCK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_WebViewJump = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_WebViewJump { static constexpr ::std::uintptr_t rva = 0xD757900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_WebViewJump"; using Fn = Fn_ReportActivityPanelBtnGoClick_WebViewJump; };
    static ::System::Void ReportActivityPanelBtnGoClick_WebViewJump(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_WEBVIEWJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_WEBVIEWJUMP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_ExternalBrowserJump = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_ExternalBrowserJump { static constexpr ::std::uintptr_t rva = 0xD757960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_ExternalBrowserJump"; using Fn = Fn_ReportActivityPanelBtnGoClick_ExternalBrowserJump; };
    static ::System::Void ReportActivityPanelBtnGoClick_ExternalBrowserJump(::RPG::Client::IActivityPanelReportable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EXTERNALBROWSERJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_EXTERNALBROWSERJUMP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportActivityPanelBtnGoClick_LegacyRogue = ::System::Void (*)(::RPG::Client::RogueResidentActivityPanelData*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportActivityPanelBtnGoClick_LegacyRogue { static constexpr ::std::uintptr_t rva = 0xD7579C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityPanelBtnGoClick_LegacyRogue"; using Fn = Fn_ReportActivityPanelBtnGoClick_LegacyRogue; };
    static ::System::Void ReportActivityPanelBtnGoClick_LegacyRogue(::RPG::Client::RogueResidentActivityPanelData* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_LEGACYROGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueResidentActivityPanelData*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_LEGACYROGUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ReportActivityPanelBtnGoClick = ::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::RPG::Client::ActivityPanelBtnGoClickReportGuideType, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ReportActivityPanelBtnGoClick { static constexpr ::std::uintptr_t rva = 0xD757190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportActivityPanelBtnGoClick"; using Fn = Fn_m_ReportActivityPanelBtnGoClick; };
    static ::System::Void m_ReportActivityPanelBtnGoClick(::RPG::Client::IActivityPanelReportable* a1, ::RPG::Client::ActivityPanelBtnGoClickReportGuideType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IActivityPanelReportable*, ::RPG::Client::ActivityPanelBtnGoClickReportGuideType, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTACTIVITYPANELBTNGOCLICK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReportShowResidentActivityDetail = ::System::Void (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_ReportShowResidentActivityDetail { static constexpr ::std::uintptr_t rva = 0xD757AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportShowResidentActivityDetail"; using Fn = Fn_ReportShowResidentActivityDetail; };
    static ::System::Void ReportShowResidentActivityDetail(::RPG::Client::IResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTSHOWRESIDENTACTIVITYDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_REPORTSHOWRESIDENTACTIVITYDETAIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelReportHelper) == 0x10, "ActivityPanelReportHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
