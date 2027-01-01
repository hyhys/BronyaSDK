#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PowerChangeUiData.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cd/CDABMABJFII.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E6130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6E5CD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GETPOWERCHANGEUIDATA_OFFSET UNITYSDK_OFFSET(0xD6E5EA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_CURPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6E6080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_CURPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6E60A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_LASTPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6E60B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_LASTPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6E60D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_CHANGEDPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6E60E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_CHANGEDPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6E6100)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_REASON_OFFSET UNITYSDK_OFFSET(0xD6E6110)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_REASON_OFFSET UNITYSDK_OFFSET(0xD6E6120)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdlePowerChangeContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78909u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastPowerRaw_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChangedPowerRaw_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurPowerRaw_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E6130u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6E5CD0u;
    static constexpr ::std::uintptr_t kRva_GetPowerChangeUiData = 0xD6E5EA0u;
    static constexpr ::std::uintptr_t kRva_get_CurPowerRaw = 0xD6E6080u;
    static constexpr ::std::uintptr_t kRva_set_CurPowerRaw = 0xD6E60A0u;
    static constexpr ::std::uintptr_t kRva_get_LastPowerRaw = 0xD6E60B0u;
    static constexpr ::std::uintptr_t kRva_set_LastPowerRaw = 0xD6E60D0u;
    static constexpr ::std::uintptr_t kRva_get_ChangedPowerRaw = 0xD6E60E0u;
    static constexpr ::std::uintptr_t kRva_set_ChangedPowerRaw = 0xD6E6100u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xD6E6110u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xD6E6120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdlePowerChangeContext_TypeDefinitionIndex = 78909u;
#pragma pack(push, 1)
class IdlePowerChangeContext : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_LastPowerRaw_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_ChangedPowerRaw_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_CurPowerRaw_k_u_BackingField; // 0x40
    ::CDABMABJFII m_Reason_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6E5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPowerChangeUiData = ::RPG::Client::ActivityIdleLive::PowerChangeUiData (*)(void*, const ::MethodInfo*);
    struct Hook_GetPowerChangeUiData { static constexpr ::std::uintptr_t rva = 0xD6E5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPowerChangeUiData"; using Fn = Fn_GetPowerChangeUiData; };
    ::RPG::Client::ActivityIdleLive::PowerChangeUiData GetPowerChangeUiData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GETPOWERCHANGEUIDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::PowerChangeUiData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GETPOWERCHANGEUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPowerRaw = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6E6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPowerRaw"; using Fn = Fn_get_CurPowerRaw; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_CurPowerRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_CURPOWERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_CURPOWERRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPowerRaw = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_CurPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6E60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPowerRaw"; using Fn = Fn_set_CurPowerRaw; };
    ::System::Void set_CurPowerRaw(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_CURPOWERRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_CURPOWERRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastPowerRaw = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6E60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastPowerRaw"; using Fn = Fn_get_LastPowerRaw; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_LastPowerRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_LASTPOWERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_LASTPOWERRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastPowerRaw = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_LastPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6E60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastPowerRaw"; using Fn = Fn_set_LastPowerRaw; };
    ::System::Void set_LastPowerRaw(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_LASTPOWERRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_LASTPOWERRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangedPowerRaw = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangedPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6E60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangedPowerRaw"; using Fn = Fn_get_ChangedPowerRaw; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_ChangedPowerRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_CHANGEDPOWERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_CHANGEDPOWERRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangedPowerRaw = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_ChangedPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6E6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangedPowerRaw"; using Fn = Fn_set_ChangedPowerRaw; };
    ::System::Void set_ChangedPowerRaw(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_CHANGEDPOWERRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_CHANGEDPOWERRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::CDABMABJFII (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xD6E6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::CDABMABJFII get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CDABMABJFII (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::CDABMABJFII, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xD6E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::CDABMABJFII a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDABMABJFII, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLEPOWERCHANGECONTEXT_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdlePowerChangeContext) == 0x60, "IdlePowerChangeContext size mismatch");
static_assert(offsetof(IdlePowerChangeContext, m_LastPowerRaw_k_u_BackingField) == 0x10, "IdlePowerChangeContext.m_LastPowerRaw_k_u_BackingField offset mismatch");
static_assert(offsetof(IdlePowerChangeContext, m_ChangedPowerRaw_k_u_BackingField) == 0x28, "IdlePowerChangeContext.m_ChangedPowerRaw_k_u_BackingField offset mismatch");
static_assert(offsetof(IdlePowerChangeContext, m_CurPowerRaw_k_u_BackingField) == 0x40, "IdlePowerChangeContext.m_CurPowerRaw_k_u_BackingField offset mismatch");
static_assert(offsetof(IdlePowerChangeContext, m_Reason_k_u_BackingField) == 0x58, "IdlePowerChangeContext.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
