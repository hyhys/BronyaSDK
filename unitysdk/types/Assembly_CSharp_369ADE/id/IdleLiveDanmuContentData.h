#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DanmuType.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6904A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD690400)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD690410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_GET_FLYSPEED_OFFSET UNITYSDK_OFFSET(0xD690420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SET_FLYSPEED_OFFSET UNITYSDK_OFFSET(0xD690430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SETSPEED_OFFSET UNITYSDK_OFFSET(0xD690440)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDanmuContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FlySpeed_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6904A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD690400u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD690410u;
    static constexpr ::std::uintptr_t kRva_get_FlySpeed = 0xD690420u;
    static constexpr ::std::uintptr_t kRva_set_FlySpeed = 0xD690430u;
    static constexpr ::std::uintptr_t kRva_SetSpeed = 0xD690440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDanmuContentData_TypeDefinitionIndex = 78918u;
#pragma pack(push, 1)
class IdleLiveDanmuContentData : public ::Il2CppObject {
public:
    ::System::Single m_FlySpeed_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::DanmuType m_Type_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::ActivityIdleLive::DanmuType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD690400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::ActivityIdleLive::DanmuType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::DanmuType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::DanmuType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD690410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::ActivityIdleLive::DanmuType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::DanmuType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlySpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlySpeed { static constexpr ::std::uintptr_t rva = 0xD690420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlySpeed"; using Fn = Fn_get_FlySpeed; };
    ::System::Single get_FlySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_GET_FLYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_GET_FLYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlySpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FlySpeed { static constexpr ::std::uintptr_t rva = 0xD690430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlySpeed"; using Fn = Fn_set_FlySpeed; };
    ::System::Void set_FlySpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SET_FLYSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SET_FLYSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSpeed { static constexpr ::std::uintptr_t rva = 0xD690440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeed"; using Fn = Fn_SetSpeed; };
    ::System::Void SetSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SETSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUCONTENTDATA_SETSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDanmuContentData) == 0x18, "IdleLiveDanmuContentData size mismatch");
static_assert(offsetof(IdleLiveDanmuContentData, m_FlySpeed_k_u_BackingField) == 0x10, "IdleLiveDanmuContentData.m_FlySpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDanmuContentData, m_Type_k_u_BackingField) == 0x14, "IdleLiveDanmuContentData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
