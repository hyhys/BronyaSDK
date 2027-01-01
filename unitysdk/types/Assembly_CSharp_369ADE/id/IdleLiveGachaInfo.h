#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD6AB5B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_DOGACHA_OFFSET UNITYSDK_OFFSET(0xD6AB990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6ABA60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xD6AD0B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_GET_CURGACHADATA_OFFSET UNITYSDK_OFFSET(0xD6AD120)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_SET_CURGACHADATA_OFFSET UNITYSDK_OFFSET(0xD6AD130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_GET_GACHAPOWERCHANGECONTEXT_OFFSET UNITYSDK_OFFSET(0xD6AD140)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_SET_GACHAPOWERCHANGECONTEXT_OFFSET UNITYSDK_OFFSET(0xD6AD150)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurGachaData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GachaPowerChangeContext_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AD160u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6AB5B0u;
    static constexpr ::std::uintptr_t kRva_DoGacha = 0xD6AB990u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6ABA60u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0xD6AD0B0u;
    static constexpr ::std::uintptr_t kRva_get_CurGachaData = 0xD6AD120u;
    static constexpr ::std::uintptr_t kRva_set_CurGachaData = 0xD6AD130u;
    static constexpr ::std::uintptr_t kRva_get_GachaPowerChangeContext = 0xD6AD140u;
    static constexpr ::std::uintptr_t kRva_set_GachaPowerChangeContext = 0xD6AD150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaInfo_TypeDefinitionIndex = 78822u;
#pragma pack(push, 1)
class IdleLiveGachaInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData* m_CurGachaData_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdlePowerChangeContext* m_GachaPowerChangeContext_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6AB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoGacha = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DoGacha { static constexpr ::std::uintptr_t rva = 0xD6AB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoGacha"; using Fn = Fn_DoGacha; };
    ::System::Void DoGacha(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_DOGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_DOGACHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NILCAHCBKAI*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6ABA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NILCAHCBKAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NILCAHCBKAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::PFPHKOAFPCJ*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0xD6AD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::PFPHKOAFPCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFPHKOAFPCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGachaData = ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGachaData { static constexpr ::std::uintptr_t rva = 0xD6AD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGachaData"; using Fn = Fn_get_CurGachaData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData* get_CurGachaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_GET_CURGACHADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_GET_CURGACHADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurGachaData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData*, const ::MethodInfo*);
    struct Hook_set_CurGachaData { static constexpr ::std::uintptr_t rva = 0xD6AD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurGachaData"; using Fn = Fn_set_CurGachaData; };
    ::System::Void set_CurGachaData(::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_SET_CURGACHADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_SET_CURGACHADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaPowerChangeContext = ::RPG::Client::ActivityIdleLive::IdlePowerChangeContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaPowerChangeContext { static constexpr ::std::uintptr_t rva = 0xD6AD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaPowerChangeContext"; using Fn = Fn_get_GachaPowerChangeContext; };
    ::RPG::Client::ActivityIdleLive::IdlePowerChangeContext* get_GachaPowerChangeContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_GET_GACHAPOWERCHANGECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdlePowerChangeContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_GET_GACHAPOWERCHANGECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaPowerChangeContext = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdlePowerChangeContext*, const ::MethodInfo*);
    struct Hook_set_GachaPowerChangeContext { static constexpr ::std::uintptr_t rva = 0xD6AD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaPowerChangeContext"; using Fn = Fn_set_GachaPowerChangeContext; };
    ::System::Void set_GachaPowerChangeContext(::RPG::Client::ActivityIdleLive::IdlePowerChangeContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_SET_GACHAPOWERCHANGECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdlePowerChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAINFO_SET_GACHAPOWERCHANGECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaInfo) == 0x20, "IdleLiveGachaInfo size mismatch");
static_assert(offsetof(IdleLiveGachaInfo, m_CurGachaData_k_u_BackingField) == 0x10, "IdleLiveGachaInfo.m_CurGachaData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaInfo, m_GachaPowerChangeContext_k_u_BackingField) == 0x18, "IdleLiveGachaInfo.m_GachaPowerChangeContext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
