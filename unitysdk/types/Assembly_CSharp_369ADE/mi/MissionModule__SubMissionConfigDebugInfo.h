#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_SHOULDLOG_OFFSET UNITYSDK_OFFSET(0xEB2FE30)
#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDINITATTEMPT_OFFSET UNITYSDK_OFFSET(0xEB31FA0)
#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDINITSUCCESS_OFFSET UNITYSDK_OFFSET(0xEB320C0)
#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDDISCARD_OFFSET UNITYSDK_OFFSET(0xEB336A0)
#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_BUILDCACHEDNULLLOG_OFFSET UNITYSDK_OFFSET(0xEB2FE80)
#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_BUILDNULLLOG_OFFSET UNITYSDK_OFFSET(0xEB301E0)
#define RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEB4C4F0)

namespace RPG::Client {
namespace offsets {
struct MissionModule__SubMissionConfigDebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69270u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_InitAttemptCount = 0x151D0u;
    static constexpr ::std::uint32_t kStatic_s_LastDiscardHadConfig = 0x151D4u;
    static constexpr ::std::uint32_t kStatic_s_LastAttemptHadConfig = 0x151D5u;
    static constexpr ::std::uint32_t kStatic_s_LastDiscardModuleHash = 0x151D8u;
    static constexpr ::std::uint32_t kStatic_s_InitSuccessCount = 0x151DCu;
    static constexpr ::std::uint32_t kStatic_s_LastSuccessModuleHash = 0x151E0u;
    static constexpr ::std::uint32_t kStatic_s_LastSuccessRowHash = 0x151E4u;
    static constexpr ::std::uint32_t kStatic_s_LastAttemptRowHash = 0x151E8u;
    static constexpr ::std::uint32_t kStatic_s_LastAttemptModuleHash = 0x151ECu;
    static constexpr ::std::uint32_t kStatic_s_DiscardCount = 0x151F0u;
    static constexpr ::std::uint32_t kStatic_s_LastDiscardRowHash = 0x151F4u;
    static constexpr ::std::uintptr_t kRva_ShouldLog = 0xEB2FE30u;
    static constexpr ::std::uintptr_t kRva_RecordInitAttempt = 0xEB31FA0u;
    static constexpr ::std::uintptr_t kRva_RecordInitSuccess = 0xEB320C0u;
    static constexpr ::std::uintptr_t kRva_RecordDiscard = 0xEB336A0u;
    static constexpr ::std::uintptr_t kRva_BuildCachedNullLog = 0xEB2FE80u;
    static constexpr ::std::uintptr_t kRva_BuildNullLog = 0xEB301E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEB4C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex = 69270u;
#pragma pack(push, 1)
struct MissionModule__SubMissionConfigDebugInfo {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_InitAttemptCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_LastDiscardHadConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151D4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_LastAttemptHadConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151D5u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastDiscardModuleHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_InitSuccessCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastSuccessModuleHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastSuccessRowHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastAttemptRowHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastAttemptModuleHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_DiscardCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastDiscardRowHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MissionModule__SubMissionConfigDebugInfo_TypeDefinitionIndex, 0x151F4u));
    }
    using Fn_ShouldLog = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ShouldLog { static constexpr ::std::uintptr_t rva = 0xEB2FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldLog"; using Fn = Fn_ShouldLog; };
    static ::System::Boolean ShouldLog(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_SHOULDLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_SHOULDLOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordInitAttempt = ::System::Void (*)(::RPG::Client::MissionModule*, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*);
    struct Hook_RecordInitAttempt { static constexpr ::std::uintptr_t rva = 0xEB31FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordInitAttempt"; using Fn = Fn_RecordInitAttempt; };
    static ::System::Void RecordInitAttempt(::RPG::Client::MissionModule* a1, ::RPG::GameCore::SubMissionRow* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDINITATTEMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MissionModule*, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDINITATTEMPT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RecordInitSuccess = ::System::Void (*)(::RPG::Client::MissionModule*, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*);
    struct Hook_RecordInitSuccess { static constexpr ::std::uintptr_t rva = 0xEB320C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordInitSuccess"; using Fn = Fn_RecordInitSuccess; };
    static ::System::Void RecordInitSuccess(::RPG::Client::MissionModule* a1, ::RPG::GameCore::SubMissionRow* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDINITSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MissionModule*, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDINITSUCCESS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RecordDiscard = ::System::Void (*)(::RPG::Client::MissionModule*, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*);
    struct Hook_RecordDiscard { static constexpr ::std::uintptr_t rva = 0xEB336A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDiscard"; using Fn = Fn_RecordDiscard; };
    static ::System::Void RecordDiscard(::RPG::Client::MissionModule* a1, ::RPG::GameCore::SubMissionRow* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDDISCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MissionModule*, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_RECORDDISCARD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildCachedNullLog = ::System::String* (*)(::RPG::Client::MissionModule*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*);
    struct Hook_BuildCachedNullLog { static constexpr ::std::uintptr_t rva = 0xEB2FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCachedNullLog"; using Fn = Fn_BuildCachedNullLog; };
    static ::System::String* BuildCachedNullLog(::RPG::Client::MissionModule* a1, ::System::UInt32 a2, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_BUILDCACHEDNULLLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::MissionModule*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_BUILDCACHEDNULLLOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildNullLog = ::System::String* (*)(::RPG::Client::MissionModule*, ::System::UInt32, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*);
    struct Hook_BuildNullLog { static constexpr ::std::uintptr_t rva = 0xEB301E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNullLog"; using Fn = Fn_BuildNullLog; };
    static ::System::String* BuildNullLog(::RPG::Client::MissionModule* a1, ::System::UInt32 a2, ::RPG::GameCore::SubMissionRow* a3, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_BUILDNULLLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::MissionModule*, ::System::UInt32, ::RPG::GameCore::SubMissionRow*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionInfoConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_BUILDNULLLOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEB4C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    static ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_SUBMISSIONCONFIGDEBUGINFO_GETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__SubMissionConfigDebugInfo) == 0x1, "MissionModule__SubMissionConfigDebugInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
