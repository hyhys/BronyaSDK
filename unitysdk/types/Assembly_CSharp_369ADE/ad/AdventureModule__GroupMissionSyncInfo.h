#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD840E20)
#define RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xD840CD0)
#define RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_ONALLOC_OFFSET UNITYSDK_OFFSET(0xD840D60)
#define RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xD840DB0)
#define RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xD840E00)
#define RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xD840E10)

namespace RPG::Client {
namespace offsets {
struct AdventureModule__GroupMissionSyncInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64599u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeactiveMissionCustomValueKey = 0x10u;
    static constexpr ::std::size_t kField_DeactivatedMissions = 0x28u;
    static constexpr ::std::size_t kField_ActivatedMissions = 0x30u;
    static constexpr ::std::size_t kField_ActiveMissionCustomValueKey = 0x38u;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD840E20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD840CD0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xD840D60u;
    static constexpr int kSlot_OnAlloc = 5;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xD840DB0u;
    static constexpr int kSlot_OnRecycle = 6;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0xD840E00u;
    static constexpr int kSlot_get_ReferenceState = 4;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0xD840E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModule__GroupMissionSyncInfo_TypeDefinitionIndex = 64599u;
#pragma pack(push, 1)
class AdventureModule__GroupMissionSyncInfo : public ::Il2CppObject {
public:
    ::std::uint8_t DeactiveMissionCustomValueKey[0x18]; // 0x10 (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.String>>)
    ::Il2CppList<::System::UInt32>* DeactivatedMissions; // 0x28
    ::Il2CppList<::System::UInt32>* ActivatedMissions; // 0x30
    ::std::uint8_t ActiveMissionCustomValueKey[0x18]; // 0x38 (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.String>>)
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD840E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD840CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xD840D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xD840DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0xD840E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0xD840E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_GROUPMISSIONSYNCINFO_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModule__GroupMissionSyncInfo) == 0x58, "AdventureModule__GroupMissionSyncInfo size mismatch");
static_assert(offsetof(AdventureModule__GroupMissionSyncInfo, DeactiveMissionCustomValueKey) == 0x10, "AdventureModule__GroupMissionSyncInfo.DeactiveMissionCustomValueKey offset mismatch");
static_assert(offsetof(AdventureModule__GroupMissionSyncInfo, DeactivatedMissions) == 0x28, "AdventureModule__GroupMissionSyncInfo.DeactivatedMissions offset mismatch");
static_assert(offsetof(AdventureModule__GroupMissionSyncInfo, ActivatedMissions) == 0x30, "AdventureModule__GroupMissionSyncInfo.ActivatedMissions offset mismatch");
static_assert(offsetof(AdventureModule__GroupMissionSyncInfo, ActiveMissionCustomValueKey) == 0x38, "AdventureModule__GroupMissionSyncInfo.ActiveMissionCustomValueKey offset mismatch");
static_assert(offsetof(AdventureModule__GroupMissionSyncInfo, m_ReferenceState_k_u_BackingField) == 0x50, "AdventureModule__GroupMissionSyncInfo.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
