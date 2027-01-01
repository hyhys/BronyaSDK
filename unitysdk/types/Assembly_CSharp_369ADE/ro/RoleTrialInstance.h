#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROLETRIALINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF48F4C0)
#define RPG_CLIENT_ROLETRIALINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF48F630)
#define RPG_CLIENT_ROLETRIALINSTANCE_LEAVEROLETRIAL_OFFSET UNITYSDK_OFFSET(0xF48F6D0)
#define RPG_CLIENT_ROLETRIALINSTANCE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF48F580)
#define RPG_CLIENT_ROLETRIALINSTANCE_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF48F690)
#define RPG_CLIENT_ROLETRIALINSTANCE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF48F5C0)
#define RPG_CLIENT_ROLETRIALINSTANCE_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF48F710)
#define RPG_CLIENT_ROLETRIALINSTANCE_GET_CANCHANGELINEUPLEADER_OFFSET UNITYSDK_OFFSET(0xF48F7C0)
#define RPG_CLIENT_ROLETRIALINSTANCE_SET_CANCHANGELINEUPLEADER_OFFSET UNITYSDK_OFFSET(0xF48F800)

namespace RPG::Client {
namespace offsets {
struct RoleTrialInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_CanChangeLineupLeader = 0x18u;
    static constexpr ::std::size_t kField_IsFirstEnterTrial = 0x19u;
    static constexpr ::std::size_t kField_StageID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48F4C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF48F630u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LeaveRoleTrial = 0xF48F6D0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF48F580u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xF48F690u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF48F5C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF48F710u;
    static constexpr ::std::uintptr_t kRva_get_CanChangeLineupLeader = 0xF48F7C0u;
    static constexpr ::std::uintptr_t kRva_set_CanChangeLineupLeader = 0xF48F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoleTrialInstance_TypeDefinitionIndex = 71030u;
#pragma pack(push, 1)
class RoleTrialInstance : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarDemoConfigRow* m_Row; // 0x10
    ::System::Boolean m_CanChangeLineupLeader; // 0x18
    ::System::Boolean IsFirstEnterTrial; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 StageID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF48F630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LeaveRoleTrial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveRoleTrial { static constexpr ::std::uintptr_t rva = 0xF48F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveRoleTrial"; using Fn = Fn_LeaveRoleTrial; };
    ::System::Void LeaveRoleTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_LEAVEROLETRIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_LEAVEROLETRIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF48F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF48F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AvatarDemoConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF48F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AvatarDemoConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarDemoConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF48F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanChangeLineupLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanChangeLineupLeader { static constexpr ::std::uintptr_t rva = 0xF48F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanChangeLineupLeader"; using Fn = Fn_get_CanChangeLineupLeader; };
    ::System::Boolean get_CanChangeLineupLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_GET_CANCHANGELINEUPLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_GET_CANCHANGELINEUPLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanChangeLineupLeader = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanChangeLineupLeader { static constexpr ::std::uintptr_t rva = 0xF48F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanChangeLineupLeader"; using Fn = Fn_set_CanChangeLineupLeader; };
    ::System::Void set_CanChangeLineupLeader(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALINSTANCE_SET_CANCHANGELINEUPLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALINSTANCE_SET_CANCHANGELINEUPLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoleTrialInstance) == 0x20, "RoleTrialInstance size mismatch");
static_assert(offsetof(RoleTrialInstance, m_Row) == 0x10, "RoleTrialInstance.m_Row offset mismatch");
static_assert(offsetof(RoleTrialInstance, m_CanChangeLineupLeader) == 0x18, "RoleTrialInstance.m_CanChangeLineupLeader offset mismatch");
static_assert(offsetof(RoleTrialInstance, IsFirstEnterTrial) == 0x19, "RoleTrialInstance.IsFirstEnterTrial offset mismatch");
static_assert(offsetof(RoleTrialInstance, StageID) == 0x1C, "RoleTrialInstance.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
