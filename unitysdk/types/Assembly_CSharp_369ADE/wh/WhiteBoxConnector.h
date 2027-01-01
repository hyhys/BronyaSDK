#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD40010)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTORID_OFFSET UNITYSDK_OFFSET(0xFD3F710)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTORID_OFFSET UNITYSDK_OFFSET(0xFD3F720)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xFD3F730)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xFD3F750)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xFD3F760)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xFD3F770)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xFD3F780)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xFD3F790)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTEDPATHID_OFFSET UNITYSDK_OFFSET(0xFD3F7A0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTEDPATHID_OFFSET UNITYSDK_OFFSET(0xFD3F7B0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xFD3F7C0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xFD3F810)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTORNAME_OFFSET UNITYSDK_OFFSET(0xFD3F870)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTORNAME_OFFSET UNITYSDK_OFFSET(0xFD3F880)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD3F890)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD3F8A0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_VIEWHIDDEN_OFFSET UNITYSDK_OFFSET(0xFD3F8B0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_VIEWHIDDEN_OFFSET UNITYSDK_OFFSET(0xFD3F8C0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_QUALIFIEDID_OFFSET UNITYSDK_OFFSET(0xFD3F8D0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CLAMPINTOOWNERREGION_OFFSET UNITYSDK_OFFSET(0xFD3F970)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CLAMPWORLDPOSITIONINTOOWNERREGION_OFFSET UNITYSDK_OFFSET(0xFD3FAD0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD3FD00)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD3FD80)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xFD3FE00)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxConnector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50873u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__connectorId = 0x18u;
    static constexpr ::std::size_t kField__direction = 0x20u;
    static constexpr ::std::size_t kField__width = 0x2Cu;
    static constexpr ::std::size_t kField__height = 0x30u;
    static constexpr ::std::size_t kField__connectorName = 0x38u;
    static constexpr ::std::size_t kField__description = 0x40u;
    static constexpr ::std::size_t kField__viewHidden = 0x48u;
    static constexpr ::std::size_t kField_m_ConnectedPathId_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD40010u;
    static constexpr ::std::uintptr_t kRva_get_ConnectorId = 0xFD3F710u;
    static constexpr ::std::uintptr_t kRva_set_ConnectorId = 0xFD3F720u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xFD3F730u;
    static constexpr ::std::uintptr_t kRva_set_Direction = 0xFD3F750u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0xFD3F760u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0xFD3F770u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xFD3F780u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0xFD3F790u;
    static constexpr ::std::uintptr_t kRva_get_ConnectedPathId = 0xFD3F7A0u;
    static constexpr ::std::uintptr_t kRva_set_ConnectedPathId = 0xFD3F7B0u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xFD3F7C0u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0xFD3F810u;
    static constexpr ::std::uintptr_t kRva_get_ConnectorName = 0xFD3F870u;
    static constexpr ::std::uintptr_t kRva_set_ConnectorName = 0xFD3F880u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xFD3F890u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xFD3F8A0u;
    static constexpr ::std::uintptr_t kRva_get_ViewHidden = 0xFD3F8B0u;
    static constexpr ::std::uintptr_t kRva_set_ViewHidden = 0xFD3F8C0u;
    static constexpr ::std::uintptr_t kRva_get_QualifiedId = 0xFD3F8D0u;
    static constexpr ::std::uintptr_t kRva_ClampIntoOwnerRegion = 0xFD3F970u;
    static constexpr ::std::uintptr_t kRva_ClampWorldPositionIntoOwnerRegion = 0xFD3FAD0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD3FD00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD3FD80u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xFD3FE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxConnector_TypeDefinitionIndex = 50873u;
#pragma pack(push, 1)
class WhiteBoxConnector : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* _connectorId; // 0x18
    ::UnityEngine::Vector3 _direction; // 0x20
    ::System::Single _width; // 0x2C
    ::System::Single _height; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* _connectorName; // 0x38
    ::System::String* _description; // 0x40
    ::System::Boolean _viewHidden; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* m_ConnectedPathId_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD40010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectorId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectorId { static constexpr ::std::uintptr_t rva = 0xFD3F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectorId"; using Fn = Fn_get_ConnectorId; };
    ::System::String* get_ConnectorId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTORID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectorId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectorId { static constexpr ::std::uintptr_t rva = 0xFD3F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectorId"; using Fn = Fn_set_ConnectorId; };
    ::System::Void set_ConnectorId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Direction = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xFD3F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::UnityEngine::Vector3 get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Direction = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Direction { static constexpr ::std::uintptr_t rva = 0xFD3F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Direction"; using Fn = Fn_set_Direction; };
    ::System::Void set_Direction(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0xFD3F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0xFD3F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xFD3F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0xFD3F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConnectedPathId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectedPathId { static constexpr ::std::uintptr_t rva = 0xFD3F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectedPathId"; using Fn = Fn_get_ConnectedPathId; };
    ::System::String* get_ConnectedPathId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTEDPATHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTEDPATHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectedPathId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectedPathId { static constexpr ::std::uintptr_t rva = 0xFD3F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectedPathId"; using Fn = Fn_set_ConnectedPathId; };
    ::System::Void set_ConnectedPathId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTEDPATHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTEDPATHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xFD3F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0xFD3F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConnectorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectorName { static constexpr ::std::uintptr_t rva = 0xFD3F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectorName"; using Fn = Fn_get_ConnectorName; };
    ::System::String* get_ConnectorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_CONNECTORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectorName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectorName { static constexpr ::std::uintptr_t rva = 0xFD3F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectorName"; using Fn = Fn_set_ConnectorName; };
    ::System::Void set_ConnectorName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_CONNECTORNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xFD3F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xFD3F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewHidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewHidden { static constexpr ::std::uintptr_t rva = 0xFD3F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewHidden"; using Fn = Fn_get_ViewHidden; };
    ::System::Boolean get_ViewHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_VIEWHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_VIEWHIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewHidden = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ViewHidden { static constexpr ::std::uintptr_t rva = 0xFD3F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewHidden"; using Fn = Fn_set_ViewHidden; };
    ::System::Void set_ViewHidden(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_VIEWHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_SET_VIEWHIDDEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QualifiedId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QualifiedId { static constexpr ::std::uintptr_t rva = 0xFD3F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QualifiedId"; using Fn = Fn_get_QualifiedId; };
    ::System::String* get_QualifiedId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_QUALIFIEDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_GET_QUALIFIEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampIntoOwnerRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClampIntoOwnerRegion { static constexpr ::std::uintptr_t rva = 0xFD3F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampIntoOwnerRegion"; using Fn = Fn_ClampIntoOwnerRegion; };
    ::System::Void ClampIntoOwnerRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CLAMPINTOOWNERREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CLAMPINTOOWNERREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampWorldPositionIntoOwnerRegion = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClampWorldPositionIntoOwnerRegion { static constexpr ::std::uintptr_t rva = 0xFD3FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampWorldPositionIntoOwnerRegion"; using Fn = Fn_ClampWorldPositionIntoOwnerRegion; };
    ::UnityEngine::Vector3 ClampWorldPositionIntoOwnerRegion(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CLAMPWORLDPOSITIONINTOOWNERREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_CLAMPWORLDPOSITIONINTOOWNERREGION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD3FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD3FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xFD3FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXCONNECTOR_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxConnector) == 0x58, "WhiteBoxConnector size mismatch");
static_assert(offsetof(WhiteBoxConnector, _connectorId) == 0x18, "WhiteBoxConnector._connectorId offset mismatch");
static_assert(offsetof(WhiteBoxConnector, _direction) == 0x20, "WhiteBoxConnector._direction offset mismatch");
static_assert(offsetof(WhiteBoxConnector, _width) == 0x2C, "WhiteBoxConnector._width offset mismatch");
static_assert(offsetof(WhiteBoxConnector, _height) == 0x30, "WhiteBoxConnector._height offset mismatch");
static_assert(offsetof(WhiteBoxConnector, _connectorName) == 0x38, "WhiteBoxConnector._connectorName offset mismatch");
static_assert(offsetof(WhiteBoxConnector, _description) == 0x40, "WhiteBoxConnector._description offset mismatch");
static_assert(offsetof(WhiteBoxConnector, _viewHidden) == 0x48, "WhiteBoxConnector._viewHidden offset mismatch");
static_assert(offsetof(WhiteBoxConnector, m_ConnectedPathId_k_u_BackingField) == 0x50, "WhiteBoxConnector.m_ConnectedPathId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
