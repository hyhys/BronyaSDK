#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD67EEC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xD67EB50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GETFORMATVALUE_OFFSET UNITYSDK_OFFSET(0xD67EED0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xD67F110)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD67F160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD67F180)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xD67F190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYDESC_OFFSET UNITYSDK_OFFSET(0xD67F1F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_FORMATVALUE_OFFSET UNITYSDK_OFFSET(0xD67F250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xD67F2A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD67F2F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xD67F340)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD67F390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD67F3A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarPropertyItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78688u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_Config_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67EEC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD67EB50u;
    static constexpr ::std::uintptr_t kRva_m_GetFormatValue = 0xD67EED0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xD67F110u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xD67F160u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xD67F180u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0xD67F190u;
    static constexpr ::std::uintptr_t kRva_get_PropertyDesc = 0xD67F1F0u;
    static constexpr ::std::uintptr_t kRva_get_FormatValue = 0xD67F250u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xD67F2A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD67F2F0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xD67F340u;
    static constexpr ::std::uintptr_t kRva_get_u_Config = 0xD67F390u;
    static constexpr ::std::uintptr_t kRva_set_u_Config = 0xD67F3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarPropertyItem_TypeDefinitionIndex = 78688u;
#pragma pack(push, 1)
class IdleLiveAvatarPropertyItem : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_Value_k_u_BackingField; // 0x10
    ::GIGBMMLNGHM* u_u_Config_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD67EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* Create(::RPG::GameCore::IdleLiveAvatarPropertyType a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetFormatValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFormatValue { static constexpr ::std::uintptr_t rva = 0xD67EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFormatValue"; using Fn = Fn_m_GetFormatValue; };
    ::System::String* m_GetFormatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GETFORMATVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GETFORMATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xD67F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::IdleLiveAvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xD67F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xD67F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0xD67F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::RPG::Client::TextID get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyDesc { static constexpr ::std::uintptr_t rva = 0xD67F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyDesc"; using Fn = Fn_get_PropertyDesc; };
    ::RPG::Client::TextID get_PropertyDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_PROPERTYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormatValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatValue { static constexpr ::std::uintptr_t rva = 0xD67F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormatValue"; using Fn = Fn_get_FormatValue; };
    ::System::String* get_FormatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_FORMATVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_FORMATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xD67F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD67F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xD67F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Config = ::GIGBMMLNGHM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Config { static constexpr ::std::uintptr_t rva = 0xD67F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Config"; using Fn = Fn_get_u_Config; };
    ::GIGBMMLNGHM* get_u_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIGBMMLNGHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Config = ::System::Void (*)(void*, ::GIGBMMLNGHM*, const ::MethodInfo*);
    struct Hook_set_u_Config { static constexpr ::std::uintptr_t rva = 0xD67F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Config"; using Fn = Fn_set_u_Config; };
    ::System::Void set_u_Config(::GIGBMMLNGHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIGBMMLNGHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROPERTYITEM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarPropertyItem) == 0x30, "IdleLiveAvatarPropertyItem size mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyItem, m_Value_k_u_BackingField) == 0x10, "IdleLiveAvatarPropertyItem.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyItem, u_u_Config_k_u_BackingField) == 0x28, "IdleLiveAvatarPropertyItem.u_u_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
