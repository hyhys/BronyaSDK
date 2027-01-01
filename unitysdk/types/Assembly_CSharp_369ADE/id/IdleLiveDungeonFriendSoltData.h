#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD696680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SETASSISTDATA_OFFSET UNITYSDK_OFFSET(0xD696D40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xD6969B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xD698280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SET_UID_OFFSET UNITYSDK_OFFSET(0xD698290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD6982A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD6982B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD698050)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonFriendSoltData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssistData = 0x10u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD696680u;
    static constexpr ::std::uintptr_t kRva_SetAssistData = 0xD696D40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD6969B0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xD698280u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xD698290u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD6982A0u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xD6982B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xD698050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonFriendSoltData_TypeDefinitionIndex = 78776u;
#pragma pack(push, 1)
class IdleLiveDungeonFriendSoltData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData* m_AssistData; // 0x10
    ::System::UInt32 m_UID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD696680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAssistData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, const ::MethodInfo*);
    struct Hook_SetAssistData { static constexpr ::std::uintptr_t rva = 0xD696D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssistData"; using Fn = Fn_SetAssistData; };
    ::System::Void SetAssistData(::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SETASSISTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SETASSISTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD6969B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xD698280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xD698290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD6982A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xD6982B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD698050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONFRIENDSOLTDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonFriendSoltData) == 0x20, "IdleLiveDungeonFriendSoltData size mismatch");
static_assert(offsetof(IdleLiveDungeonFriendSoltData, m_AssistData) == 0x10, "IdleLiveDungeonFriendSoltData.m_AssistData offset mismatch");
static_assert(offsetof(IdleLiveDungeonFriendSoltData, m_UID_k_u_BackingField) == 0x18, "IdleLiveDungeonFriendSoltData.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonFriendSoltData, m_Progress_k_u_BackingField) == 0x1C, "IdleLiveDungeonFriendSoltData.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
