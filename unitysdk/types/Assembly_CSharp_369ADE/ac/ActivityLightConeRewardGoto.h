#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_CTOR_OFFSET UNITYSDK_OFFSET(0xD705AF0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_REQUESTRELATIVEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD705D80)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_REFRESHRELATIVEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD705BA0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD705ED0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xD705E50)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD705EE0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_MAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xD706020)
#define RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_SUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xD706030)

namespace RPG::Client {
namespace offsets {
struct ActivityLightConeRewardGoto_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainMissionIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SubMissionIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GotoID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD705AF0u;
    static constexpr ::std::uintptr_t kRva_RequestRelativeMissionData = 0xD705D80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRelativeMissionData = 0xD705BA0u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD705ED0u;
    static constexpr int kSlot_get_GotoID = 4;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xD705E50u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD705EE0u;
    static constexpr int kSlot_get_IsUnlock = 5;
    static constexpr ::std::uintptr_t kRva_get_MainMissionIDs = 0xD706020u;
    static constexpr int kSlot_get_MainMissionIDs = 6;
    static constexpr ::std::uintptr_t kRva_get_SubMissionIDs = 0xD706030u;
    static constexpr int kSlot_get_SubMissionIDs = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLightConeRewardGoto_TypeDefinitionIndex = 64261u;
#pragma pack(push, 1)
class ActivityLightConeRewardGoto : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_MainMissionIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_SubMissionIDs_k_u_BackingField; // 0x18
    ::System::UInt32 m_GotoID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD705AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRelativeMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRelativeMissionData { static constexpr ::std::uintptr_t rva = 0xD705D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelativeMissionData"; using Fn = Fn_RequestRelativeMissionData; };
    ::System::Void RequestRelativeMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_REQUESTRELATIVEMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_REQUESTRELATIVEMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshRelativeMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRelativeMissionData { static constexpr ::std::uintptr_t rva = 0xD705BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRelativeMissionData"; using Fn = Fn_m_RefreshRelativeMissionData; };
    ::System::Void m_RefreshRelativeMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_REFRESHRELATIVEMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_REFRESHRELATIVEMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD705ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GotoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xD705E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD705EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionIDs { static constexpr ::std::uintptr_t rva = 0xD706020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MainMissionIDs"; using Fn = Fn_get_MainMissionIDs; };
    ::Il2CppList<::System::UInt32>* get_MainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_MAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_MAINMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_MainMissionIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionIDs { static constexpr ::std::uintptr_t rva = 0xD706030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SubMissionIDs"; using Fn = Fn_get_SubMissionIDs; };
    ::Il2CppList<::System::UInt32>* get_SubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_SUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEREWARDGOTO_GET_SUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_SubMissionIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLightConeRewardGoto) == 0x28, "ActivityLightConeRewardGoto size mismatch");
static_assert(offsetof(ActivityLightConeRewardGoto, m_MainMissionIDs_k_u_BackingField) == 0x10, "ActivityLightConeRewardGoto.m_MainMissionIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLightConeRewardGoto, m_SubMissionIDs_k_u_BackingField) == 0x18, "ActivityLightConeRewardGoto.m_SubMissionIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLightConeRewardGoto, m_GotoID_k_u_BackingField) == 0x20, "ActivityLightConeRewardGoto.m_GotoID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
