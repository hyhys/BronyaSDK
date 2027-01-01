#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD47630)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_ROUTENODEID_OFFSET UNITYSDK_OFFSET(0xFD46120)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_ROUTENODEID_OFFSET UNITYSDK_OFFSET(0xFD46130)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xFD46140)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xFD46150)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_ROUTENODENAME_OFFSET UNITYSDK_OFFSET(0xFD463E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_ROUTENODENAME_OFFSET UNITYSDK_OFFSET(0xFD463F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD46400)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD46410)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DEGREE_OFFSET UNITYSDK_OFFSET(0xFD46420)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_CONNECTIVITY_OFFSET UNITYSDK_OFFSET(0xFD46B50)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_VIEWHIDDEN_OFFSET UNITYSDK_OFFSET(0xFD46C40)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_VIEWHIDDEN_OFFSET UNITYSDK_OFFSET(0xFD46C50)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_QUALIFIEDID_OFFSET UNITYSDK_OFFSET(0xFD40450)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_OWNERREGION_OFFSET UNITYSDK_OFFSET(0xFD46C60)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD46E10)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD46F40)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFD46FC0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_REFRESHCOLLISION_OFFSET UNITYSDK_OFFSET(0xFD46EA0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CMMHMHGBFCA_OFFSET UNITYSDK_OFFSET(0xFD46200)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_AOEAMLIMKFF_OFFSET UNITYSDK_OFFSET(0xFD47010)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CPJANCJKPNG_OFFSET UNITYSDK_OFFSET(0xFD46260)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ADBNBHOCLNO_OFFSET UNITYSDK_OFFSET(0xFD47170)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_NCJKIABLGMD_OFFSET UNITYSDK_OFFSET(0xFD47310)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD47370)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xFD473F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DISCCOLOR_OFFSET UNITYSDK_OFFSET(0xFD47590)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_LOKKCILDNIK_OFFSET UNITYSDK_OFFSET(0xFD46430)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_JLMOOCHDONG_OFFSET UNITYSDK_OFFSET(0xFD46BE0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_HJAOLOOHAAF_OFFSET UNITYSDK_OFFSET(0xFD47520)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxRouteNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50886u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__routeNodeId = 0x18u;
    static constexpr ::std::size_t kField__radius = 0x20u;
    static constexpr ::std::size_t kField__routeNodeName = 0x28u;
    static constexpr ::std::size_t kField__description = 0x30u;
    static constexpr ::std::size_t kField__viewHidden = 0x38u;
    static constexpr ::std::size_t kField_HJBCPLNDNFK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD47630u;
    static constexpr ::std::uintptr_t kRva_get_RouteNodeId = 0xFD46120u;
    static constexpr ::std::uintptr_t kRva_set_RouteNodeId = 0xFD46130u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xFD46140u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0xFD46150u;
    static constexpr ::std::uintptr_t kRva_get_RouteNodeName = 0xFD463E0u;
    static constexpr ::std::uintptr_t kRva_set_RouteNodeName = 0xFD463F0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xFD46400u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xFD46410u;
    static constexpr ::std::uintptr_t kRva_get_Degree = 0xFD46420u;
    static constexpr ::std::uintptr_t kRva_get_Connectivity = 0xFD46B50u;
    static constexpr ::std::uintptr_t kRva_get_ViewHidden = 0xFD46C40u;
    static constexpr ::std::uintptr_t kRva_set_ViewHidden = 0xFD46C50u;
    static constexpr ::std::uintptr_t kRva_get_QualifiedId = 0xFD40450u;
    static constexpr ::std::uintptr_t kRva_get_OwnerRegion = 0xFD46C60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD46E10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD46F40u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xFD46FC0u;
    static constexpr ::std::uintptr_t kRva_RefreshCollision = 0xFD46EA0u;
    static constexpr ::std::uintptr_t kRva_CMMHMHGBFCA = 0xFD46200u;
    static constexpr ::std::uintptr_t kRva_AOEAMLIMKFF = 0xFD47010u;
    static constexpr ::std::uintptr_t kRva_CPJANCJKPNG = 0xFD46260u;
    static constexpr ::std::uintptr_t kRva_ADBNBHOCLNO = 0xFD47170u;
    static constexpr ::std::uintptr_t kRva_NCJKIABLGMD = 0xFD47310u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD47370u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xFD473F0u;
    static constexpr ::std::uintptr_t kRva_get_DiscColor = 0xFD47590u;
    static constexpr ::std::uintptr_t kRva_LOKKCILDNIK = 0xFD46430u;
    static constexpr ::std::uintptr_t kRva_JLMOOCHDONG = 0xFD46BE0u;
    static constexpr ::std::uintptr_t kRva_HJAOLOOHAAF = 0xFD47520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxRouteNode_TypeDefinitionIndex = 50886u;
#pragma pack(push, 1)
class WhiteBoxRouteNode : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* _routeNodeId; // 0x18
    ::System::Single _radius; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* _routeNodeName; // 0x28
    ::System::String* _description; // 0x30
    ::System::Boolean _viewHidden; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Mesh* HJBCPLNDNFK; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD47630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteNodeId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteNodeId { static constexpr ::std::uintptr_t rva = 0xFD46120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteNodeId"; using Fn = Fn_get_RouteNodeId; };
    ::System::String* get_RouteNodeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_ROUTENODEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_ROUTENODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteNodeId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RouteNodeId { static constexpr ::std::uintptr_t rva = 0xFD46130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteNodeId"; using Fn = Fn_set_RouteNodeId; };
    ::System::Void set_RouteNodeId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_ROUTENODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_ROUTENODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xFD46140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0xFD46150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteNodeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteNodeName { static constexpr ::std::uintptr_t rva = 0xFD463E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteNodeName"; using Fn = Fn_get_RouteNodeName; };
    ::System::String* get_RouteNodeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_ROUTENODENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_ROUTENODENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteNodeName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RouteNodeName { static constexpr ::std::uintptr_t rva = 0xFD463F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteNodeName"; using Fn = Fn_set_RouteNodeName; };
    ::System::Void set_RouteNodeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_ROUTENODENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_ROUTENODENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xFD46400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xFD46410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Degree = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Degree { static constexpr ::std::uintptr_t rva = 0xFD46420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Degree"; using Fn = Fn_get_Degree; };
    ::System::Int32 get_Degree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DEGREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DEGREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Connectivity = ::RPGTools::LDWhiteBox::RouteNodeConnectivity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connectivity { static constexpr ::std::uintptr_t rva = 0xFD46B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connectivity"; using Fn = Fn_get_Connectivity; };
    ::RPGTools::LDWhiteBox::RouteNodeConnectivity get_Connectivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_CONNECTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::RouteNodeConnectivity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_CONNECTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewHidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewHidden { static constexpr ::std::uintptr_t rva = 0xFD46C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewHidden"; using Fn = Fn_get_ViewHidden; };
    ::System::Boolean get_ViewHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_VIEWHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_VIEWHIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewHidden = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ViewHidden { static constexpr ::std::uintptr_t rva = 0xFD46C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewHidden"; using Fn = Fn_set_ViewHidden; };
    ::System::Void set_ViewHidden(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_VIEWHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_SET_VIEWHIDDEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QualifiedId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QualifiedId { static constexpr ::std::uintptr_t rva = 0xFD40450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QualifiedId"; using Fn = Fn_get_QualifiedId; };
    ::System::String* get_QualifiedId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_QUALIFIEDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_QUALIFIEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerRegion = ::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerRegion { static constexpr ::std::uintptr_t rva = 0xFD46C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerRegion"; using Fn = Fn_get_OwnerRegion; };
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* get_OwnerRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_OWNERREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_OWNERREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD46E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD46F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xFD46FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCollision = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCollision { static constexpr ::std::uintptr_t rva = 0xFD46EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCollision"; using Fn = Fn_RefreshCollision; };
    ::System::Void RefreshCollision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_REFRESHCOLLISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_REFRESHCOLLISION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMHMHGBFCA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMMHMHGBFCA { static constexpr ::std::uintptr_t rva = 0xFD46200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHMHGBFCA"; using Fn = Fn_CMMHMHGBFCA; };
    ::System::Boolean CMMHMHGBFCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CMMHMHGBFCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CMMHMHGBFCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOEAMLIMKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOEAMLIMKFF { static constexpr ::std::uintptr_t rva = 0xFD47010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEAMLIMKFF"; using Fn = Fn_AOEAMLIMKFF; };
    ::System::Void AOEAMLIMKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_AOEAMLIMKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_AOEAMLIMKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPJANCJKPNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPJANCJKPNG { static constexpr ::std::uintptr_t rva = 0xFD46260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJANCJKPNG"; using Fn = Fn_CPJANCJKPNG; };
    ::System::Void CPJANCJKPNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CPJANCJKPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_CPJANCJKPNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBNBHOCLNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADBNBHOCLNO { static constexpr ::std::uintptr_t rva = 0xFD47170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBNBHOCLNO"; using Fn = Fn_ADBNBHOCLNO; };
    ::System::Void ADBNBHOCLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ADBNBHOCLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ADBNBHOCLNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCJKIABLGMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCJKIABLGMD { static constexpr ::std::uintptr_t rva = 0xFD47310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCJKIABLGMD"; using Fn = Fn_NCJKIABLGMD; };
    ::System::Void NCJKIABLGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_NCJKIABLGMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_NCJKIABLGMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD47370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xFD473F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiscColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscColor { static constexpr ::std::uintptr_t rva = 0xFD47590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiscColor"; using Fn = Fn_get_DiscColor; };
    ::UnityEngine::Color get_DiscColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DISCCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_GET_DISCCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOKKCILDNIK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LOKKCILDNIK { static constexpr ::std::uintptr_t rva = 0xFD46430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKKCILDNIK"; using Fn = Fn_LOKKCILDNIK; };
    ::System::Int32 LOKKCILDNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_LOKKCILDNIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_LOKKCILDNIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLMOOCHDONG = ::RPGTools::LDWhiteBox::RouteNodeConnectivity (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JLMOOCHDONG { static constexpr ::std::uintptr_t rva = 0xFD46BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMOOCHDONG"; using Fn = Fn_JLMOOCHDONG; };
    static ::RPGTools::LDWhiteBox::RouteNodeConnectivity JLMOOCHDONG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_JLMOOCHDONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::RouteNodeConnectivity (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_JLMOOCHDONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJAOLOOHAAF = ::UnityEngine::Color (*)(::RPGTools::LDWhiteBox::RouteNodeConnectivity, const ::MethodInfo*);
    struct Hook_HJAOLOOHAAF { static constexpr ::std::uintptr_t rva = 0xFD47520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAOLOOHAAF"; using Fn = Fn_HJAOLOOHAAF; };
    static ::UnityEngine::Color HJAOLOOHAAF(::RPGTools::LDWhiteBox::RouteNodeConnectivity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_HJAOLOOHAAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::RPGTools::LDWhiteBox::RouteNodeConnectivity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXROUTENODE_HJAOLOOHAAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxRouteNode) == 0x48, "WhiteBoxRouteNode size mismatch");
static_assert(offsetof(WhiteBoxRouteNode, _routeNodeId) == 0x18, "WhiteBoxRouteNode._routeNodeId offset mismatch");
static_assert(offsetof(WhiteBoxRouteNode, _radius) == 0x20, "WhiteBoxRouteNode._radius offset mismatch");
static_assert(offsetof(WhiteBoxRouteNode, _routeNodeName) == 0x28, "WhiteBoxRouteNode._routeNodeName offset mismatch");
static_assert(offsetof(WhiteBoxRouteNode, _description) == 0x30, "WhiteBoxRouteNode._description offset mismatch");
static_assert(offsetof(WhiteBoxRouteNode, _viewHidden) == 0x38, "WhiteBoxRouteNode._viewHidden offset mismatch");
static_assert(offsetof(WhiteBoxRouteNode, HJBCPLNDNFK) == 0x40, "WhiteBoxRouteNode.HJBCPLNDNFK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
