#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASURECHALLENGETARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF783130)
#define RPG_CLIENT_TREASURECHALLENGETARGET_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF782E40)
#define RPG_CLIENT_TREASURECHALLENGETARGET_SET_ROW_OFFSET UNITYSDK_OFFSET(0xF782E50)
#define RPG_CLIENT_TREASURECHALLENGETARGET_GET_PROGRESSOFTARGETS_OFFSET UNITYSDK_OFFSET(0xF782E60)
#define RPG_CLIENT_TREASURECHALLENGETARGET_SET_PROGRESSOFTARGETS_OFFSET UNITYSDK_OFFSET(0xF782E70)
#define RPG_CLIENT_TREASURECHALLENGETARGET_GET_TARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xF782E80)
#define RPG_CLIENT_TREASURECHALLENGETARGET_SET_TARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xF782E90)
#define RPG_CLIENT_TREASURECHALLENGETARGET_GET_FINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF782EA0)
#define RPG_CLIENT_TREASURECHALLENGETARGET_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF7830D0)
#define RPG_CLIENT_TREASURECHALLENGETARGET_SETTARGETSPROGRESS_OFFSET UNITYSDK_OFFSET(0xF783350)
#define RPG_CLIENT_TREASURECHALLENGETARGET_TRYSETTARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xF783470)
#define RPG_CLIENT_TREASURECHALLENGETARGET_TRYUPDATETARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xF7833D0)
#define RPG_CLIENT_TREASURECHALLENGETARGET_INITTARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xF783240)

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69918u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetStatus_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressOfTargets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF783130u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF782E40u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xF782E50u;
    static constexpr ::std::uintptr_t kRva_get_ProgressOfTargets = 0xF782E60u;
    static constexpr ::std::uintptr_t kRva_set_ProgressOfTargets = 0xF782E70u;
    static constexpr ::std::uintptr_t kRva_get_TargetStatus = 0xF782E80u;
    static constexpr ::std::uintptr_t kRva_set_TargetStatus = 0xF782E90u;
    static constexpr ::std::uintptr_t kRva_get_FinishedCount = 0xF782EA0u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xF7830D0u;
    static constexpr ::std::uintptr_t kRva_SetTargetsProgress = 0xF783350u;
    static constexpr ::std::uintptr_t kRva_TrySetTargetStatus = 0xF783470u;
    static constexpr ::std::uintptr_t kRva_TryUpdateTargetProgress = 0xF7833D0u;
    static constexpr ::std::uintptr_t kRva_InitTargetStatus = 0xF783240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureChallengeTarget_TypeDefinitionIndex = 69918u;
#pragma pack(push, 1)
class TreasureChallengeTarget : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TreasureChallengeTarget__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* m_TargetStatus_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ProgressOfTargets_k_u_BackingField; // 0x18
    ::RPG::GameCore::RaidConfigRow* m_Row_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF783130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RaidConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF782E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RaidConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xF782E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::RaidConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressOfTargets = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressOfTargets { static constexpr ::std::uintptr_t rva = 0xF782E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressOfTargets"; using Fn = Fn_get_ProgressOfTargets; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ProgressOfTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_GET_PROGRESSOFTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_GET_PROGRESSOFTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressOfTargets = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ProgressOfTargets { static constexpr ::std::uintptr_t rva = 0xF782E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressOfTargets"; using Fn = Fn_set_ProgressOfTargets; };
    ::System::Void set_ProgressOfTargets(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_SET_PROGRESSOFTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_SET_PROGRESSOFTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetStatus = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetStatus { static constexpr ::std::uintptr_t rva = 0xF782E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetStatus"; using Fn = Fn_get_TargetStatus; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* get_TargetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_GET_TARGETSTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_GET_TARGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetStatus = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>*, const ::MethodInfo*);
    struct Hook_set_TargetStatus { static constexpr ::std::uintptr_t rva = 0xF782E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetStatus"; using Fn = Fn_set_TargetStatus; };
    ::System::Void set_TargetStatus(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_SET_TARGETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_SET_TARGETSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedCount { static constexpr ::std::uintptr_t rva = 0xF782EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedCount"; using Fn = Fn_get_FinishedCount; };
    ::System::Int32 get_FinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_GET_FINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_GET_FINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xF7830D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetsProgress = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTargetsProgress { static constexpr ::std::uintptr_t rva = 0xF783350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetsProgress"; using Fn = Fn_SetTargetsProgress; };
    ::System::Void SetTargetsProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_SETTARGETSPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_SETTARGETSPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySetTargetStatus = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus, const ::MethodInfo*);
    struct Hook_TrySetTargetStatus { static constexpr ::std::uintptr_t rva = 0xF783470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetTargetStatus"; using Fn = Fn_TrySetTargetStatus; };
    ::System::Void TrySetTargetStatus(::System::UInt32 a1, ::RPG::Client::TreasureChallengeTargetStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_TRYSETTARGETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureChallengeTargetStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_TRYSETTARGETSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryUpdateTargetProgress = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryUpdateTargetProgress { static constexpr ::std::uintptr_t rva = 0xF7833D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateTargetProgress"; using Fn = Fn_TryUpdateTargetProgress; };
    ::System::Void TryUpdateTargetProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_TRYUPDATETARGETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_TRYUPDATETARGETPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitTargetStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitTargetStatus { static constexpr ::std::uintptr_t rva = 0xF783240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTargetStatus"; using Fn = Fn_InitTargetStatus; };
    ::System::Void InitTargetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGETARGET_INITTARGETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGETARGET_INITTARGETSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureChallengeTarget) == 0x28, "TreasureChallengeTarget size mismatch");
static_assert(offsetof(TreasureChallengeTarget, m_TargetStatus_k_u_BackingField) == 0x10, "TreasureChallengeTarget.m_TargetStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeTarget, m_ProgressOfTargets_k_u_BackingField) == 0x18, "TreasureChallengeTarget.m_ProgressOfTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureChallengeTarget, m_Row_k_u_BackingField) == 0x20, "TreasureChallengeTarget.m_Row_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
