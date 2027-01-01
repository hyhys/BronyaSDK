#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xE658AB0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_ADD_OFFSET UNITYSDK_OFFSET(0xE658AC0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE658CF0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xE658D90)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xE658DA0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_ADDVALUE_OFFSET UNITYSDK_OFFSET(0xE658DB0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_SET_ADDVALUE_OFFSET UNITYSDK_OFFSET(0xE658DC0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_FORMATVALUE_OFFSET UNITYSDK_OFFSET(0xE658DD0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeBoughtProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68472u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AddValue_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE658AB0u;
    static constexpr ::std::uintptr_t kRva_Add = 0xE658AC0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE658CF0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xE658D90u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0xE658DA0u;
    static constexpr ::std::uintptr_t kRva_get_AddValue = 0xE658DB0u;
    static constexpr ::std::uintptr_t kRva_set_AddValue = 0xE658DC0u;
    static constexpr ::std::uintptr_t kRva_get_FormatValue = 0xE658DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeBoughtProperty_TypeDefinitionIndex = 68472u;
#pragma pack(push, 1)
class GridFightTrailblazeBoughtProperty : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarPropertyType m_PropertyType_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint m_AddValue_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE658AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xE658AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightRolePropertyConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE658CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightRolePropertyConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRolePropertyConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xE658D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0xE658DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddValue { static constexpr ::std::uintptr_t rva = 0xE658DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddValue"; using Fn = Fn_get_AddValue; };
    ::RPG::GameCore::FixPoint get_AddValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_ADDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_ADDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_AddValue { static constexpr ::std::uintptr_t rva = 0xE658DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddValue"; using Fn = Fn_set_AddValue; };
    ::System::Void set_AddValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_SET_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_SET_ADDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FormatValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatValue { static constexpr ::std::uintptr_t rva = 0xE658DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormatValue"; using Fn = Fn_get_FormatValue; };
    ::System::String* get_FormatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_FORMATVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTPROPERTY_GET_FORMATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeBoughtProperty) == 0x20, "GridFightTrailblazeBoughtProperty size mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtProperty, m_PropertyType_k_u_BackingField) == 0x10, "GridFightTrailblazeBoughtProperty.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtProperty, m_AddValue_k_u_BackingField) == 0x18, "GridFightTrailblazeBoughtProperty.m_AddValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
