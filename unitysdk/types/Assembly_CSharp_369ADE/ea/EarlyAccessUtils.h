#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSSWITCHDIALOG_OFFSET UNITYSDK_OFFSET(0xE064890)
#define RPG_CLIENT_EARLYACCESSUTILS_ISNEEDSWITCHCONTENT_OFFSET UNITYSDK_OFFSET(0xE064D80)
#define RPG_CLIENT_EARLYACCESSUTILS_ISMISSIONINCANUNLOCKEARLYACCESSCONTENT_OFFSET UNITYSDK_OFFSET(0xE064FF0)
#define RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSBLOCKERRORTIPS_OFFSET UNITYSDK_OFFSET(0xE064D20)
#define RPG_CLIENT_EARLYACCESSUTILS_COLLECTPRECONDITIONMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xE05F150)
#define RPG_CLIENT_EARLYACCESSUTILS_ISMAINMISSIONREALFINISHED_OFFSET UNITYSDK_OFFSET(0xE0653B0)
#define RPG_CLIENT_EARLYACCESSUTILS_ISSUBMISSIONREALFINISHED_OFFSET UNITYSDK_OFFSET(0xE065420)
#define RPG_CLIENT_EARLYACCESSUTILS_ISCONTENTRELEASEDFORMAINMISSION_OFFSET UNITYSDK_OFFSET(0xE0654A0)
#define RPG_CLIENT_EARLYACCESSUTILS_RESOLVEMAINMISSIONIDFROMSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE0652C0)
#define RPG_CLIENT_EARLYACCESSUTILS_REPORTSWITCHDIALOGBUTTON_OFFSET UNITYSDK_OFFSET(0xE065620)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowEarlyAccessSwitchDialog = 0xE064890u;
    static constexpr ::std::uintptr_t kRva_IsNeedSwitchContent = 0xE064D80u;
    static constexpr ::std::uintptr_t kRva_IsMissionInCanUnlockEarlyAccessContent = 0xE064FF0u;
    static constexpr ::std::uintptr_t kRva_ShowEarlyAccessBlockErrorTips = 0xE064D20u;
    static constexpr ::std::uintptr_t kRva_CollectPreConditionMainMissions = 0xE05F150u;
    static constexpr ::std::uintptr_t kRva_m_IsMainMissionRealFinished = 0xE0653B0u;
    static constexpr ::std::uintptr_t kRva_m_IsSubMissionRealFinished = 0xE065420u;
    static constexpr ::std::uintptr_t kRva_m_IsContentReleasedForMainMission = 0xE0654A0u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMainMissionIDFromSubMission = 0xE0652C0u;
    static constexpr ::std::uintptr_t kRva_ReportSwitchDialogButton = 0xE065620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessUtils_TypeDefinitionIndex = 66278u;
#pragma pack(push, 1)
class EarlyAccessUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::EarlyAccessUtils__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowEarlyAccessSwitchDialog = ::System::Void (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowEarlyAccessSwitchDialog { static constexpr ::std::uintptr_t rva = 0xE064890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEarlyAccessSwitchDialog"; using Fn = Fn_ShowEarlyAccessSwitchDialog; };
    static ::System::Void ShowEarlyAccessSwitchDialog(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSSWITCHDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSSWITCHDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNeedSwitchContent = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNeedSwitchContent { static constexpr ::std::uintptr_t rva = 0xE064D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedSwitchContent"; using Fn = Fn_IsNeedSwitchContent; };
    static ::System::Boolean IsNeedSwitchContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_ISNEEDSWITCHCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_ISNEEDSWITCHCONTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMissionInCanUnlockEarlyAccessContent = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMissionInCanUnlockEarlyAccessContent { static constexpr ::std::uintptr_t rva = 0xE064FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionInCanUnlockEarlyAccessContent"; using Fn = Fn_IsMissionInCanUnlockEarlyAccessContent; };
    static ::System::Boolean IsMissionInCanUnlockEarlyAccessContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_ISMISSIONINCANUNLOCKEARLYACCESSCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_ISMISSIONINCANUNLOCKEARLYACCESSCONTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowEarlyAccessBlockErrorTips = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowEarlyAccessBlockErrorTips { static constexpr ::std::uintptr_t rva = 0xE064D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEarlyAccessBlockErrorTips"; using Fn = Fn_ShowEarlyAccessBlockErrorTips; };
    static ::System::Void ShowEarlyAccessBlockErrorTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSBLOCKERRORTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSBLOCKERRORTIPS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CollectPreConditionMainMissions = ::System::Void (*)(::RPG::Client::ConditionChecker*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CollectPreConditionMainMissions { static constexpr ::std::uintptr_t rva = 0xE05F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectPreConditionMainMissions"; using Fn = Fn_CollectPreConditionMainMissions; };
    static ::System::Void CollectPreConditionMainMissions(::RPG::Client::ConditionChecker* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_COLLECTPRECONDITIONMAINMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ConditionChecker*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_COLLECTPRECONDITIONMAINMISSIONS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsMainMissionRealFinished = ::System::Boolean (*)(::RPG::Client::MissionModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMainMissionRealFinished { static constexpr ::std::uintptr_t rva = 0xE0653B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainMissionRealFinished"; using Fn = Fn_m_IsMainMissionRealFinished; };
    static ::System::Boolean m_IsMainMissionRealFinished(::RPG::Client::MissionModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_ISMAINMISSIONREALFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MissionModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_ISMAINMISSIONREALFINISHED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsSubMissionRealFinished = ::System::Boolean (*)(::RPG::Client::MissionModule*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsSubMissionRealFinished { static constexpr ::std::uintptr_t rva = 0xE065420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSubMissionRealFinished"; using Fn = Fn_m_IsSubMissionRealFinished; };
    static ::System::Boolean m_IsSubMissionRealFinished(::RPG::Client::MissionModule* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_ISSUBMISSIONREALFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MissionModule*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_ISSUBMISSIONREALFINISHED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsContentReleasedForMainMission = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsContentReleasedForMainMission { static constexpr ::std::uintptr_t rva = 0xE0654A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsContentReleasedForMainMission"; using Fn = Fn_m_IsContentReleasedForMainMission; };
    static ::System::Boolean m_IsContentReleasedForMainMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_ISCONTENTRELEASEDFORMAINMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_ISCONTENTRELEASEDFORMAINMISSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ResolveMainMissionIDFromSubMission = ::System::UInt32 (*)(::RPG::Client::MissionModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ResolveMainMissionIDFromSubMission { static constexpr ::std::uintptr_t rva = 0xE0652C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMainMissionIDFromSubMission"; using Fn = Fn_m_ResolveMainMissionIDFromSubMission; };
    static ::System::UInt32 m_ResolveMainMissionIDFromSubMission(::RPG::Client::MissionModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_RESOLVEMAINMISSIONIDFROMSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::MissionModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_RESOLVEMAINMISSIONIDFROMSUBMISSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportSwitchDialogButton = ::System::Void (*)(::System::UInt32, ::System::Boolean, ::System::Guid, const ::MethodInfo*);
    struct Hook_ReportSwitchDialogButton { static constexpr ::std::uintptr_t rva = 0xE065620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportSwitchDialogButton"; using Fn = Fn_ReportSwitchDialogButton; };
    static ::System::Void ReportSwitchDialogButton(::System::UInt32 a1, ::System::Boolean a2, ::System::Guid a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSUTILS_REPORTSWITCHDIALOGBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSUTILS_REPORTSWITCHDIALOGBUTTON_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessUtils) == 0x10, "EarlyAccessUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
