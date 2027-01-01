#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE5F4200)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE5F3C10)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xE5F42E0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xE5F42F0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ISGRIDFIGHTONLY_OFFSET UNITYSDK_OFFSET(0xE5F4300)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ISGRIDFIGHTONLY_OFFSET UNITYSDK_OFFSET(0xE5F4310)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xE5F4320)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xE5F4330)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_DETAILPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xE5F4340)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_DETAILPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xE5F4350)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F4360)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F4370)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F4380)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F4390)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xE5F43A0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xE5F43B0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xE5F43C0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xE5F43D0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_EXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xE5F43E0)
#define RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_EXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xE5F43F0)

namespace RPG::Client {
namespace offsets {
struct GridFightRolePropertyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67249u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MiniIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DetailPropertyName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsDisplay_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsGridFightOnly_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExtraEffectID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_GetConfigImpl = 0xF890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5F4200u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE5F3C10u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xE5F42E0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0xE5F42F0u;
    static constexpr ::std::uintptr_t kRva_get_IsGridFightOnly = 0xE5F4300u;
    static constexpr ::std::uintptr_t kRva_set_IsGridFightOnly = 0xE5F4310u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0xE5F4320u;
    static constexpr ::std::uintptr_t kRva_set_PropertyName = 0xE5F4330u;
    static constexpr ::std::uintptr_t kRva_get_DetailPropertyName = 0xE5F4340u;
    static constexpr ::std::uintptr_t kRva_set_DetailPropertyName = 0xE5F4350u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE5F4360u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE5F4370u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xE5F4380u;
    static constexpr ::std::uintptr_t kRva_set_MiniIconPath = 0xE5F4390u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xE5F43A0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplay = 0xE5F43B0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xE5F43C0u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xE5F43D0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectID = 0xE5F43E0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectID = 0xE5F43F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRolePropertyConfig_TypeDefinitionIndex = 67249u;
#pragma pack(push, 1)
class GridFightRolePropertyConfig : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_MiniIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_DetailPropertyName_k_u_BackingField; // 0x20
    ::System::UInt32 m_Order_k_u_BackingField; // 0x30
    ::System::Boolean m_IsDisplay_k_u_BackingField; // 0x34
    ::System::Boolean m_IsGridFightOnly_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::GameCore::AvatarPropertyType m_PropertyType_k_u_BackingField; // 0x38
    ::System::UInt32 m_ExtraEffectID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_PropertyName_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRolePropertyConfig_TypeDefinitionIndex, 0xF890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5F4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightRolePropertyConfig* (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE5F3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightRolePropertyConfig* GetConfig(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRolePropertyConfig* (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xE5F42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0xE5F42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGridFightOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGridFightOnly { static constexpr ::std::uintptr_t rva = 0xE5F4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGridFightOnly"; using Fn = Fn_get_IsGridFightOnly; };
    ::System::Boolean get_IsGridFightOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ISGRIDFIGHTONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ISGRIDFIGHTONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGridFightOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGridFightOnly { static constexpr ::std::uintptr_t rva = 0xE5F4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGridFightOnly"; using Fn = Fn_set_IsGridFightOnly; };
    ::System::Void set_IsGridFightOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ISGRIDFIGHTONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ISGRIDFIGHTONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0xE5F4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::RPG::Client::TextID get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_PROPERTYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyName { static constexpr ::std::uintptr_t rva = 0xE5F4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyName"; using Fn = Fn_set_PropertyName; };
    ::System::Void set_PropertyName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_PROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_PROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DetailPropertyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailPropertyName { static constexpr ::std::uintptr_t rva = 0xE5F4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailPropertyName"; using Fn = Fn_get_DetailPropertyName; };
    ::RPG::Client::TextID get_DetailPropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_DETAILPROPERTYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_DETAILPROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetailPropertyName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DetailPropertyName { static constexpr ::std::uintptr_t rva = 0xE5F4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetailPropertyName"; using Fn = Fn_set_DetailPropertyName; };
    ::System::Void set_DetailPropertyName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_DETAILPROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_DETAILPROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE5F4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE5F4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xE5F4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiniIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xE5F4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiniIconPath"; using Fn = Fn_set_MiniIconPath; };
    ::System::Void set_MiniIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_MINIICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_MINIICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xE5F43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplay { static constexpr ::std::uintptr_t rva = 0xE5F43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplay"; using Fn = Fn_set_IsDisplay; };
    ::System::Void set_IsDisplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ISDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ISDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xE5F43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xE5F43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectID { static constexpr ::std::uintptr_t rva = 0xE5F43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectID"; using Fn = Fn_get_ExtraEffectID; };
    ::System::UInt32 get_ExtraEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_EXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_GET_EXTRAEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraEffectID { static constexpr ::std::uintptr_t rva = 0xE5F43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectID"; using Fn = Fn_set_ExtraEffectID; };
    ::System::Void set_ExtraEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_EXTRAEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPROPERTYCONFIG_SET_EXTRAEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRolePropertyConfig) == 0x50, "GridFightRolePropertyConfig size mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_IconPath_k_u_BackingField) == 0x10, "GridFightRolePropertyConfig.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_MiniIconPath_k_u_BackingField) == 0x18, "GridFightRolePropertyConfig.m_MiniIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_DetailPropertyName_k_u_BackingField) == 0x20, "GridFightRolePropertyConfig.m_DetailPropertyName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_Order_k_u_BackingField) == 0x30, "GridFightRolePropertyConfig.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_IsDisplay_k_u_BackingField) == 0x34, "GridFightRolePropertyConfig.m_IsDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_IsGridFightOnly_k_u_BackingField) == 0x35, "GridFightRolePropertyConfig.m_IsGridFightOnly_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_PropertyType_k_u_BackingField) == 0x38, "GridFightRolePropertyConfig.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_ExtraEffectID_k_u_BackingField) == 0x3C, "GridFightRolePropertyConfig.m_ExtraEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfig, m_PropertyName_k_u_BackingField) == 0x40, "GridFightRolePropertyConfig.m_PropertyName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
