#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/so/SoldierPropertyChangeType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gl/GLBAOKOHKCF.h"

#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB8460)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_SOLDIER_OFFSET UNITYSDK_OFFSET(0xDCB8480)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_SOLDIER_OFFSET UNITYSDK_OFFSET(0xDCB8490)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xDCB84A0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xDCB84B0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_CHANGEDVALUE_OFFSET UNITYSDK_OFFSET(0xDCB84C0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_CHANGEDVALUE_OFFSET UNITYSDK_OFFSET(0xDCB84D0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0xDCB84E0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0xDCB84F0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_ISUP_OFFSET UNITYSDK_OFFSET(0xDCB8500)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_FORMAT_OFFSET UNITYSDK_OFFSET(0xDCB85D0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SoldierPropertyChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79820u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Soldier_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChangedValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB8460u;
    static constexpr ::std::uintptr_t kRva_get_Soldier = 0xDCB8480u;
    static constexpr ::std::uintptr_t kRva_set_Soldier = 0xDCB8490u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xDCB84A0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0xDCB84B0u;
    static constexpr ::std::uintptr_t kRva_get_ChangedValue = 0xDCB84C0u;
    static constexpr ::std::uintptr_t kRva_set_ChangedValue = 0xDCB84D0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeType = 0xDCB84E0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeType = 0xDCB84F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUp = 0xDCB8500u;
    static constexpr ::std::uintptr_t kRva_Format = 0xDCB85D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoldierPropertyChangeData_TypeDefinitionIndex = 79820u;
#pragma pack(push, 1)
class SoldierPropertyChangeData : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::Soldier* m_Soldier_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_ChangedValue_k_u_BackingField; // 0x18
    ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType m_ChangeType_k_u_BackingField; // 0x20
    ::GLBAOKOHKCF m_PropertyType_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType, ::GLBAOKOHKCF, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::Soldier* a1, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType a2, ::GLBAOKOHKCF a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType, ::GLBAOKOHKCF, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Soldier = ::RPG::Client::ChenLingBattle::Soldier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Soldier { static constexpr ::std::uintptr_t rva = 0xDCB8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Soldier"; using Fn = Fn_get_Soldier; };
    ::RPG::Client::ChenLingBattle::Soldier* get_Soldier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_SOLDIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Soldier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_SOLDIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Soldier = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*);
    struct Hook_set_Soldier { static constexpr ::std::uintptr_t rva = 0xDCB8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Soldier"; using Fn = Fn_set_Soldier; };
    ::System::Void set_Soldier(::RPG::Client::ChenLingBattle::Soldier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_SOLDIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_SOLDIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::GLBAOKOHKCF (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xDCB84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::GLBAOKOHKCF get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLBAOKOHKCF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0xDCB84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangedValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangedValue { static constexpr ::std::uintptr_t rva = 0xDCB84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangedValue"; using Fn = Fn_get_ChangedValue; };
    ::RPG::GameCore::FixPoint get_ChangedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_CHANGEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_CHANGEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangedValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ChangedValue { static constexpr ::std::uintptr_t rva = 0xDCB84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangedValue"; using Fn = Fn_set_ChangedValue; };
    ::System::Void set_ChangedValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_CHANGEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_CHANGEDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeType = ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeType { static constexpr ::std::uintptr_t rva = 0xDCB84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeType"; using Fn = Fn_get_ChangeType; };
    ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType get_ChangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_CHANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SoldierPropertyChangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_CHANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeType = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType, const ::MethodInfo*);
    struct Hook_set_ChangeType { static constexpr ::std::uintptr_t rva = 0xDCB84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeType"; using Fn = Fn_set_ChangeType; };
    ::System::Void set_ChangeType(::RPG::Client::ChenLingBattle::SoldierPropertyChangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_CHANGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_SET_CHANGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUp { static constexpr ::std::uintptr_t rva = 0xDCB8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUp"; using Fn = Fn_get_IsUp; };
    ::System::Boolean get_IsUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_ISUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_GET_ISUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0xDCB85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    ::System::String* Format(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROPERTYCHANGEDATA_FORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoldierPropertyChangeData) == 0x28, "SoldierPropertyChangeData size mismatch");
static_assert(offsetof(SoldierPropertyChangeData, m_Soldier_k_u_BackingField) == 0x10, "SoldierPropertyChangeData.m_Soldier_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierPropertyChangeData, m_ChangedValue_k_u_BackingField) == 0x18, "SoldierPropertyChangeData.m_ChangedValue_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierPropertyChangeData, m_ChangeType_k_u_BackingField) == 0x20, "SoldierPropertyChangeData.m_ChangeType_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierPropertyChangeData, m_PropertyType_k_u_BackingField) == 0x24, "SoldierPropertyChangeData.m_PropertyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
