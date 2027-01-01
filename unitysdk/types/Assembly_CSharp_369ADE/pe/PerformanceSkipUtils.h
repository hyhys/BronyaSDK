#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_PERFORMANCESKIPUTILS_SHOWPERFORMANCESKIPDIALOG_OFFSET UNITYSDK_OFFSET(0xEEB32D0)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_SHOWOLDPERFORMANCESKIPDIALOG_OFFSET UNITYSDK_OFFSET(0xEEB3920)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_REPORTPERFORMANCESKIPDIALOG_OFFSET UNITYSDK_OFFSET(0xEEB4270)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_CHECKOVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0xEEB3D30)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_GETACTORICONPATHLIST_OFFSET UNITYSDK_OFFSET(0xEEB3E80)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_ISCONTENTEXIST_OFFSET UNITYSDK_OFFSET(0xEEB3E10)

namespace RPG::Client {
namespace offsets {
struct PerformanceSkipUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowPerformanceSkipDialog = 0xEEB32D0u;
    static constexpr ::std::uintptr_t kRva_ShowOldPerformanceSkipDialog = 0xEEB3920u;
    static constexpr ::std::uintptr_t kRva_ReportPerformanceSkipDialog = 0xEEB4270u;
    static constexpr ::std::uintptr_t kRva_m_CheckOverrideConfig = 0xEEB3D30u;
    static constexpr ::std::uintptr_t kRva_m_GetActorIconPathList = 0xEEB3E80u;
    static constexpr ::std::uintptr_t kRva_m_IsContentExist = 0xEEB3E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSkipUtils_TypeDefinitionIndex = 63280u;
#pragma pack(push, 1)
class PerformanceSkipUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::PerformanceSkipUtils__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::RPG::Client::PerformanceSkipUtils__u_u_c_u_DisplayClass0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowPerformanceSkipDialog = ::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowPerformanceSkipDialog { static constexpr ::std::uintptr_t rva = 0xEEB32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPerformanceSkipDialog"; using Fn = Fn_ShowPerformanceSkipDialog; };
    static ::System::Boolean ShowPerformanceSkipDialog(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_SHOWPERFORMANCESKIPDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_SHOWPERFORMANCESKIPDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOldPerformanceSkipDialog = ::RPG::Client::LuaUIController* (*)(::Il2CppObject*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowOldPerformanceSkipDialog { static constexpr ::std::uintptr_t rva = 0xEEB3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOldPerformanceSkipDialog"; using Fn = Fn_ShowOldPerformanceSkipDialog; };
    static ::RPG::Client::LuaUIController* ShowOldPerformanceSkipDialog(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_SHOWOLDPERFORMANCESKIPDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::Il2CppObject*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_SHOWOLDPERFORMANCESKIPDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportPerformanceSkipDialog = ::System::Void (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::Boolean, ::System::Guid, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportPerformanceSkipDialog { static constexpr ::std::uintptr_t rva = 0xEEB4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPerformanceSkipDialog"; using Fn = Fn_ReportPerformanceSkipDialog; };
    static ::System::Void ReportPerformanceSkipDialog(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Guid a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_REPORTPERFORMANCESKIPDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::Boolean, ::System::Guid, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_REPORTPERFORMANCESKIPDIALOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CheckOverrideConfig = ::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::Boolean*, ::Il2CppArray<::System::String*>**, ::RPG::Client::TextID*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_CheckOverrideConfig { static constexpr ::std::uintptr_t rva = 0xEEB3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckOverrideConfig"; using Fn = Fn_m_CheckOverrideConfig; };
    static ::System::Boolean m_CheckOverrideConfig(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, ::System::Boolean* a3, ::Il2CppArray<::System::String*>** a4, ::RPG::Client::TextID* a5, ::System::Boolean* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_CHECKOVERRIDECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::Boolean*, ::Il2CppArray<::System::String*>**, ::RPG::Client::TextID*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_CHECKOVERRIDECONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_GetActorIconPathList = ::Il2CppList<::RPG::GameCore::FilePath*>* (*)(::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetActorIconPathList { static constexpr ::std::uintptr_t rva = 0xEEB3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActorIconPathList"; using Fn = Fn_m_GetActorIconPathList; };
    static ::Il2CppList<::RPG::GameCore::FilePath*>* m_GetActorIconPathList(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_GETACTORICONPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FilePath*>* (*)(::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_GETACTORICONPATHLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsContentExist = ::System::Boolean (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_IsContentExist { static constexpr ::std::uintptr_t rva = 0xEEB3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsContentExist"; using Fn = Fn_m_IsContentExist; };
    static ::System::Boolean m_IsContentExist(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_ISCONTENTEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_ISCONTENTEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSkipUtils) == 0x10, "PerformanceSkipUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
