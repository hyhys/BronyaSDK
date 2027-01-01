#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD646620)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GETSTATCONFIG_OFFSET UNITYSDK_OFFSET(0xD646640)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD6466A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_SET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD6466B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GET_STATTYPE_OFFSET UNITYSDK_OFFSET(0xD6466C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_SET_STATTYPE_OFFSET UNITYSDK_OFFSET(0xD6466D0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenStatusChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79051u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChangeValue_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD646620u;
    static constexpr ::std::uintptr_t kRva_GetStatConfig = 0xD646640u;
    static constexpr ::std::uintptr_t kRva_get_ChangeValue = 0xD6466A0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeValue = 0xD6466B0u;
    static constexpr ::std::uintptr_t kRva_get_StatType = 0xD6466C0u;
    static constexpr ::std::uintptr_t kRva_set_StatType = 0xD6466D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenStatusChangeInfo_TypeDefinitionIndex = 79051u;
#pragma pack(push, 1)
class ActivityHipplenStatusChangeInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::HipplenStatType m_StatType_k_u_BackingField; // 0x10
    ::System::Int32 m_ChangeValue_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ANHJKLLEKKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD646620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ANHJKLLEKKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANHJKLLEKKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatConfig = ::RPG::GameCore::ActivityHipplenStatConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatConfig { static constexpr ::std::uintptr_t rva = 0xD646640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatConfig"; using Fn = Fn_GetStatConfig; };
    ::RPG::GameCore::ActivityHipplenStatConfigRow* GetStatConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GETSTATCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenStatConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GETSTATCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeValue { static constexpr ::std::uintptr_t rva = 0xD6466A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeValue"; using Fn = Fn_get_ChangeValue; };
    ::System::Int32 get_ChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GET_CHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GET_CHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChangeValue { static constexpr ::std::uintptr_t rva = 0xD6466B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeValue"; using Fn = Fn_set_ChangeValue; };
    ::System::Void set_ChangeValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_SET_CHANGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_SET_CHANGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatType = ::RPG::GameCore::HipplenStatType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatType { static constexpr ::std::uintptr_t rva = 0xD6466C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatType"; using Fn = Fn_get_StatType; };
    ::RPG::GameCore::HipplenStatType get_StatType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GET_STATTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenStatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_GET_STATTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatType = ::System::Void (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_set_StatType { static constexpr ::std::uintptr_t rva = 0xD6466D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatType"; using Fn = Fn_set_StatType; };
    ::System::Void set_StatType(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_SET_STATTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSTATUSCHANGEINFO_SET_STATTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenStatusChangeInfo) == 0x18, "ActivityHipplenStatusChangeInfo size mismatch");
static_assert(offsetof(ActivityHipplenStatusChangeInfo, m_StatType_k_u_BackingField) == 0x10, "ActivityHipplenStatusChangeInfo.m_StatType_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenStatusChangeInfo, m_ChangeValue_k_u_BackingField) == 0x14, "ActivityHipplenStatusChangeInfo.m_ChangeValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
