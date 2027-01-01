#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityRebateTriggerType.h"

#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD790320)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD790260)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD78FEB0)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_TRIGGERID_OFFSET UNITYSDK_OFFSET(0xD790330)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_TRIGGERID_OFFSET UNITYSDK_OFFSET(0xD790340)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_TRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0xD790350)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_TRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0xD790360)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0xD790370)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_PARAM1_OFFSET UNITYSDK_OFFSET(0xD790380)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD790390)
#define RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD7903A0)

namespace RPG::Client {
namespace offsets {
struct ActivityRebateTriggerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TriggerType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Param1_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD790320u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD790260u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD78FEB0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerID = 0xD790330u;
    static constexpr ::std::uintptr_t kRva_set_TriggerID = 0xD790340u;
    static constexpr ::std::uintptr_t kRva_get_TriggerType = 0xD790350u;
    static constexpr ::std::uintptr_t kRva_set_TriggerType = 0xD790360u;
    static constexpr ::std::uintptr_t kRva_get_Param1 = 0xD790370u;
    static constexpr ::std::uintptr_t kRva_set_Param1 = 0xD790380u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD790390u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xD7903A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRebateTriggerData_TypeDefinitionIndex = 64492u;
#pragma pack(push, 1)
class ActivityRebateTriggerData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TriggerID_k_u_BackingField; // 0x10
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x14
    ::RPG::GameCore::ActivityRebateTriggerType m_TriggerType_k_u_BackingField; // 0x18
    ::System::UInt32 m_Param1_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD790320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityRebateTriggerData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD790260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityRebateTriggerData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRebateTriggerData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AAOAEMOHCEP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD78FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AAOAEMOHCEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAOAEMOHCEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerID { static constexpr ::std::uintptr_t rva = 0xD790330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerID"; using Fn = Fn_get_TriggerID; };
    ::System::UInt32 get_TriggerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_TRIGGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_TRIGGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TriggerID { static constexpr ::std::uintptr_t rva = 0xD790340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerID"; using Fn = Fn_set_TriggerID; };
    ::System::Void set_TriggerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_TRIGGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_TRIGGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerType = ::RPG::GameCore::ActivityRebateTriggerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerType { static constexpr ::std::uintptr_t rva = 0xD790350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerType"; using Fn = Fn_get_TriggerType; };
    ::RPG::GameCore::ActivityRebateTriggerType get_TriggerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_TRIGGERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRebateTriggerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_TRIGGERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerType = ::System::Void (*)(void*, ::RPG::GameCore::ActivityRebateTriggerType, const ::MethodInfo*);
    struct Hook_set_TriggerType { static constexpr ::std::uintptr_t rva = 0xD790360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerType"; using Fn = Fn_set_TriggerType; };
    ::System::Void set_TriggerType(::RPG::GameCore::ActivityRebateTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_TRIGGERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityRebateTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_TRIGGERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param1 { static constexpr ::std::uintptr_t rva = 0xD790370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param1"; using Fn = Fn_get_Param1; };
    ::System::UInt32 get_Param1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_PARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_PARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Param1 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Param1 { static constexpr ::std::uintptr_t rva = 0xD790380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param1"; using Fn = Fn_set_Param1; };
    ::System::Void set_Param1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_PARAM1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_PARAM1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD790390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xD7903A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATETRIGGERDATA_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRebateTriggerData) == 0x20, "ActivityRebateTriggerData size mismatch");
static_assert(offsetof(ActivityRebateTriggerData, m_TriggerID_k_u_BackingField) == 0x10, "ActivityRebateTriggerData.m_TriggerID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateTriggerData, m_Progress_k_u_BackingField) == 0x14, "ActivityRebateTriggerData.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateTriggerData, m_TriggerType_k_u_BackingField) == 0x18, "ActivityRebateTriggerData.m_TriggerType_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateTriggerData, m_Param1_k_u_BackingField) == 0x1C, "ActivityRebateTriggerData.m_Param1_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
