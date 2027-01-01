#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PathNodePoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_CTOR_OFFSET UNITYSDK_OFFSET(0xFD42740)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_OWNERREGION_OFFSET UNITYSDK_OFFSET(0xFD40050)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_OWNERREGION_OFFSET UNITYSDK_OFFSET(0xFD40060)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_PATHID_OFFSET UNITYSDK_OFFSET(0xFD40070)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_PATHID_OFFSET UNITYSDK_OFFSET(0xFD40080)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xFD40090)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xFD400A0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_PATHNAME_OFFSET UNITYSDK_OFFSET(0xFD40170)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_PATHNAME_OFFSET UNITYSDK_OFFSET(0xFD40180)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD40190)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD401A0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTA_OFFSET UNITYSDK_OFFSET(0xFD401B0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTB_OFFSET UNITYSDK_OFFSET(0xFD401C0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTAQUALIFIEDID_OFFSET UNITYSDK_OFFSET(0xFD401D0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTBQUALIFIEDID_OFFSET UNITYSDK_OFFSET(0xFD401E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_MIDDLENODES_OFFSET UNITYSDK_OFFSET(0xFD401F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xFD40130)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTA_OFFSET UNITYSDK_OFFSET(0xFD40200)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTA_OFFSET_2 UNITYSDK_OFFSET(0xFD402F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTB_OFFSET UNITYSDK_OFFSET(0xFD404C0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTB_OFFSET_2 UNITYSDK_OFFSET(0xFD405B0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETDRAFTENDPOINTA_OFFSET UNITYSDK_OFFSET(0xFD40710)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETDRAFTENDPOINTB_OFFSET UNITYSDK_OFFSET(0xFD407A0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_MAKEDRAFTENDPOINTSPERSISTENT_OFFSET UNITYSDK_OFFSET(0xFD40830)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_CREATELOOSEENDPOINT_OFFSET UNITYSDK_OFFSET(0xFD40A60)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ISLOOSEENDPOINT_OFFSET UNITYSDK_OFFSET(0xFD40C90)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_FOFFGAIAJLP_OFFSET UNITYSDK_OFFSET(0xFD408B0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_REBUILDIFDIRTY_OFFSET UNITYSDK_OFFSET(0xFD40E70)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_COLLECTKNOTS_OFFSET UNITYSDK_OFFSET(0xFD41070)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_EMBKGGMEOIG_OFFSET UNITYSDK_OFFSET(0xFD41D90)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_PHOMNHMKCKP_OFFSET UNITYSDK_OFFSET(0xFD41920)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_BPNDNFOJEMP_OFFSET UNITYSDK_OFFSET(0xFD41A50)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_NKPLGLFCFDJ_OFFSET UNITYSDK_OFFSET(0xFD42020)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD422C0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_REFRESHCOLLISIONSTATE_OFFSET UNITYSDK_OFFSET(0xFD42390)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD425E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFD42660)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD426E0)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50877u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__pathId = 0x18u;
    static constexpr ::std::size_t kField__width = 0x20u;
    static constexpr ::std::size_t kField__pathName = 0x28u;
    static constexpr ::std::size_t kField__description = 0x30u;
    static constexpr ::std::size_t kField__middleNodes = 0x38u;
    static constexpr ::std::size_t kField__endpointA = 0x40u;
    static constexpr ::std::size_t kField__endpointB = 0x48u;
    static constexpr ::std::size_t kField__endpointAId = 0x50u;
    static constexpr ::std::size_t kField__endpointBId = 0x58u;
    static constexpr ::std::size_t kField__ownerRegion = 0x60u;
    static constexpr ::std::size_t kField_JJEOBACJEEO = 0x68u;
    static constexpr ::std::size_t kField_LINBEGOFFLB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD42740u;
    static constexpr ::std::uintptr_t kRva_get_OwnerRegion = 0xFD40050u;
    static constexpr ::std::uintptr_t kRva_set_OwnerRegion = 0xFD40060u;
    static constexpr ::std::uintptr_t kRva_get_PathId = 0xFD40070u;
    static constexpr ::std::uintptr_t kRva_set_PathId = 0xFD40080u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0xFD40090u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0xFD400A0u;
    static constexpr ::std::uintptr_t kRva_get_PathName = 0xFD40170u;
    static constexpr ::std::uintptr_t kRva_set_PathName = 0xFD40180u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xFD40190u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xFD401A0u;
    static constexpr ::std::uintptr_t kRva_get_EndpointA = 0xFD401B0u;
    static constexpr ::std::uintptr_t kRva_get_EndpointB = 0xFD401C0u;
    static constexpr ::std::uintptr_t kRva_get_EndpointAQualifiedId = 0xFD401D0u;
    static constexpr ::std::uintptr_t kRva_get_EndpointBQualifiedId = 0xFD401E0u;
    static constexpr ::std::uintptr_t kRva_get_MiddleNodes = 0xFD401F0u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xFD40130u;
    static constexpr ::std::uintptr_t kRva_SetEndpointA = 0xFD40200u;
    static constexpr ::std::uintptr_t kRva_SetEndpointA_2 = 0xFD402F0u;
    static constexpr ::std::uintptr_t kRva_SetEndpointB = 0xFD404C0u;
    static constexpr ::std::uintptr_t kRva_SetEndpointB_2 = 0xFD405B0u;
    static constexpr ::std::uintptr_t kRva_SetDraftEndpointA = 0xFD40710u;
    static constexpr ::std::uintptr_t kRva_SetDraftEndpointB = 0xFD407A0u;
    static constexpr ::std::uintptr_t kRva_MakeDraftEndpointsPersistent = 0xFD40830u;
    static constexpr ::std::uintptr_t kRva_CreateLooseEndpoint = 0xFD40A60u;
    static constexpr ::std::uintptr_t kRva_IsLooseEndpoint = 0xFD40C90u;
    static constexpr ::std::uintptr_t kRva_FOFFGAIAJLP = 0xFD408B0u;
    static constexpr ::std::uintptr_t kRva_RebuildIfDirty = 0xFD40E70u;
    static constexpr ::std::uintptr_t kRva_CollectKnots = 0xFD41070u;
    static constexpr ::std::uintptr_t kRva_EMBKGGMEOIG = 0xFD41D90u;
    static constexpr ::std::uintptr_t kRva_PHOMNHMKCKP = 0xFD41920u;
    static constexpr ::std::uintptr_t kRva_BPNDNFOJEMP = 0xFD41A50u;
    static constexpr ::std::uintptr_t kRva_NKPLGLFCFDJ = 0xFD42020u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD422C0u;
    static constexpr ::std::uintptr_t kRva_RefreshCollisionState = 0xFD42390u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD425E0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xFD42660u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD426E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxPath_TypeDefinitionIndex = 50877u;
#pragma pack(push, 1)
class WhiteBoxPath : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* _pathId; // 0x18
    ::System::Single _width; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* _pathName; // 0x28
    ::System::String* _description; // 0x30
    ::Il2CppList<::RPGTools::LDWhiteBox::PathNodePoint>* _middleNodes; // 0x38
    ::UnityEngine::Transform* _endpointA; // 0x40
    ::UnityEngine::Transform* _endpointB; // 0x48
    ::System::String* _endpointAId; // 0x50
    ::System::String* _endpointBId; // 0x58
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* _ownerRegion; // 0x60
    ::UnityEngine::Mesh* JJEOBACJEEO; // 0x68
    ::System::Boolean LINBEGOFFLB; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD42740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerRegion = ::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerRegion { static constexpr ::std::uintptr_t rva = 0xFD40050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerRegion"; using Fn = Fn_get_OwnerRegion; };
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* get_OwnerRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_OWNERREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_OWNERREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerRegion = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, const ::MethodInfo*);
    struct Hook_set_OwnerRegion { static constexpr ::std::uintptr_t rva = 0xFD40060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerRegion"; using Fn = Fn_set_OwnerRegion; };
    ::System::Void set_OwnerRegion(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_OWNERREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_OWNERREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PathId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathId { static constexpr ::std::uintptr_t rva = 0xFD40070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathId"; using Fn = Fn_get_PathId; };
    ::System::String* get_PathId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_PATHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_PATHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PathId { static constexpr ::std::uintptr_t rva = 0xFD40080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathId"; using Fn = Fn_set_PathId; };
    ::System::Void set_PathId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_PATHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_PATHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0xFD40090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0xFD400A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PathName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathName { static constexpr ::std::uintptr_t rva = 0xFD40170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathName"; using Fn = Fn_get_PathName; };
    ::System::String* get_PathName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_PATHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_PATHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PathName { static constexpr ::std::uintptr_t rva = 0xFD40180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathName"; using Fn = Fn_set_PathName; };
    ::System::Void set_PathName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_PATHNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_PATHNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xFD40190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xFD401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndpointA = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndpointA { static constexpr ::std::uintptr_t rva = 0xFD401B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndpointA"; using Fn = Fn_get_EndpointA; };
    ::UnityEngine::Transform* get_EndpointA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndpointB = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndpointB { static constexpr ::std::uintptr_t rva = 0xFD401C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndpointB"; using Fn = Fn_get_EndpointB; };
    ::UnityEngine::Transform* get_EndpointB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndpointAQualifiedId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndpointAQualifiedId { static constexpr ::std::uintptr_t rva = 0xFD401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndpointAQualifiedId"; using Fn = Fn_get_EndpointAQualifiedId; };
    ::System::String* get_EndpointAQualifiedId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTAQUALIFIEDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTAQUALIFIEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndpointBQualifiedId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndpointBQualifiedId { static constexpr ::std::uintptr_t rva = 0xFD401E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndpointBQualifiedId"; using Fn = Fn_get_EndpointBQualifiedId; };
    ::System::String* get_EndpointBQualifiedId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTBQUALIFIEDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_ENDPOINTBQUALIFIEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiddleNodes = ::Il2CppList<::RPGTools::LDWhiteBox::PathNodePoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiddleNodes { static constexpr ::std::uintptr_t rva = 0xFD401F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiddleNodes"; using Fn = Fn_get_MiddleNodes; };
    ::Il2CppList<::RPGTools::LDWhiteBox::PathNodePoint>* get_MiddleNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_MIDDLENODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPGTools::LDWhiteBox::PathNodePoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_GET_MIDDLENODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xFD40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEndpointA = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, const ::MethodInfo*);
    struct Hook_SetEndpointA { static constexpr ::std::uintptr_t rva = 0xFD40200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndpointA"; using Fn = Fn_SetEndpointA; };
    ::System::Void SetEndpointA(::RPGTools::LDWhiteBox::WhiteBoxConnector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndpointA_2 = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRouteNode*, const ::MethodInfo*);
    struct Hook_SetEndpointA_2 { static constexpr ::std::uintptr_t rva = 0xFD402F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndpointA"; using Fn = Fn_SetEndpointA_2; };
    ::System::Void SetEndpointA_2(::RPGTools::LDWhiteBox::WhiteBoxRouteNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRouteNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndpointB = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, const ::MethodInfo*);
    struct Hook_SetEndpointB { static constexpr ::std::uintptr_t rva = 0xFD404C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndpointB"; using Fn = Fn_SetEndpointB; };
    ::System::Void SetEndpointB(::RPGTools::LDWhiteBox::WhiteBoxConnector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndpointB_2 = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRouteNode*, const ::MethodInfo*);
    struct Hook_SetEndpointB_2 { static constexpr ::std::uintptr_t rva = 0xFD405B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndpointB"; using Fn = Fn_SetEndpointB_2; };
    ::System::Void SetEndpointB_2(::RPGTools::LDWhiteBox::WhiteBoxRouteNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRouteNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETENDPOINTB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDraftEndpointA = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetDraftEndpointA { static constexpr ::std::uintptr_t rva = 0xFD40710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraftEndpointA"; using Fn = Fn_SetDraftEndpointA; };
    ::System::Void SetDraftEndpointA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETDRAFTENDPOINTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETDRAFTENDPOINTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDraftEndpointB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetDraftEndpointB { static constexpr ::std::uintptr_t rva = 0xFD407A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraftEndpointB"; using Fn = Fn_SetDraftEndpointB; };
    ::System::Void SetDraftEndpointB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETDRAFTENDPOINTB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_SETDRAFTENDPOINTB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeDraftEndpointsPersistent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MakeDraftEndpointsPersistent { static constexpr ::std::uintptr_t rva = 0xFD40830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDraftEndpointsPersistent"; using Fn = Fn_MakeDraftEndpointsPersistent; };
    ::System::Void MakeDraftEndpointsPersistent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_MAKEDRAFTENDPOINTSPERSISTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_MAKEDRAFTENDPOINTSPERSISTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLooseEndpoint = ::UnityEngine::Transform* (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreateLooseEndpoint { static constexpr ::std::uintptr_t rva = 0xFD40A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLooseEndpoint"; using Fn = Fn_CreateLooseEndpoint; };
    ::UnityEngine::Transform* CreateLooseEndpoint(::System::Boolean a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_CREATELOOSEENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_CREATELOOSEENDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLooseEndpoint = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsLooseEndpoint { static constexpr ::std::uintptr_t rva = 0xFD40C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLooseEndpoint"; using Fn = Fn_IsLooseEndpoint; };
    ::System::Boolean IsLooseEndpoint(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ISLOOSEENDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ISLOOSEENDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOFFGAIAJLP = ::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_FOFFGAIAJLP { static constexpr ::std::uintptr_t rva = 0xFD408B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFFGAIAJLP"; using Fn = Fn_FOFFGAIAJLP; };
    static ::System::Void FOFFGAIAJLP(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_FOFFGAIAJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_FOFFGAIAJLP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RebuildIfDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildIfDirty { static constexpr ::std::uintptr_t rva = 0xFD40E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildIfDirty"; using Fn = Fn_RebuildIfDirty; };
    ::System::Void RebuildIfDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_REBUILDIFDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_REBUILDIFDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectKnots = ::Il2CppList<::NJOOOHDMEJC>* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectKnots { static constexpr ::std::uintptr_t rva = 0xFD41070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectKnots"; using Fn = Fn_CollectKnots; };
    ::Il2CppList<::NJOOOHDMEJC>* CollectKnots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_COLLECTKNOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NJOOOHDMEJC>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_COLLECTKNOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMBKGGMEOIG = ::System::Void (*)(::Il2CppList<::NJOOOHDMEJC>*, const ::MethodInfo*);
    struct Hook_EMBKGGMEOIG { static constexpr ::std::uintptr_t rva = 0xFD41D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBKGGMEOIG"; using Fn = Fn_EMBKGGMEOIG; };
    static ::System::Void EMBKGGMEOIG(::Il2CppList<::NJOOOHDMEJC>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_EMBKGGMEOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::NJOOOHDMEJC>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_EMBKGGMEOIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHOMNHMKCKP = ::System::Void (*)(::NJOOOHDMEJC*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::RPGTools::LDWhiteBox::PathNodePoint, const ::MethodInfo*);
    struct Hook_PHOMNHMKCKP { static constexpr ::std::uintptr_t rva = 0xFD41920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOMNHMKCKP"; using Fn = Fn_PHOMNHMKCKP; };
    static ::System::Void PHOMNHMKCKP(::NJOOOHDMEJC* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::System::Int32 a3, ::RPGTools::LDWhiteBox::PathNodePoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_PHOMNHMKCKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NJOOOHDMEJC*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::RPGTools::LDWhiteBox::PathNodePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_PHOMNHMKCKP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPNDNFOJEMP = ::System::Void (*)(void*, ::NJOOOHDMEJC*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPNDNFOJEMP { static constexpr ::std::uintptr_t rva = 0xFD41A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNDNFOJEMP"; using Fn = Fn_BPNDNFOJEMP; };
    ::System::Void BPNDNFOJEMP(::NJOOOHDMEJC* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_BPNDNFOJEMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJOOOHDMEJC*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_BPNDNFOJEMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKPLGLFCFDJ = ::UnityEngine::Vector3 (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, const ::MethodInfo*);
    struct Hook_NKPLGLFCFDJ { static constexpr ::std::uintptr_t rva = 0xFD42020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPLGLFCFDJ"; using Fn = Fn_NKPLGLFCFDJ; };
    ::UnityEngine::Vector3 NKPLGLFCFDJ(::RPGTools::LDWhiteBox::WhiteBoxConnector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_NKPLGLFCFDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxConnector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_NKPLGLFCFDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD422C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCollisionState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCollisionState { static constexpr ::std::uintptr_t rva = 0xFD42390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCollisionState"; using Fn = Fn_RefreshCollisionState; };
    ::System::Void RefreshCollisionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_REFRESHCOLLISIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_REFRESHCOLLISIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD425E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xFD42660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD426E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPATH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxPath) == 0x78, "WhiteBoxPath size mismatch");
static_assert(offsetof(WhiteBoxPath, _pathId) == 0x18, "WhiteBoxPath._pathId offset mismatch");
static_assert(offsetof(WhiteBoxPath, _width) == 0x20, "WhiteBoxPath._width offset mismatch");
static_assert(offsetof(WhiteBoxPath, _pathName) == 0x28, "WhiteBoxPath._pathName offset mismatch");
static_assert(offsetof(WhiteBoxPath, _description) == 0x30, "WhiteBoxPath._description offset mismatch");
static_assert(offsetof(WhiteBoxPath, _middleNodes) == 0x38, "WhiteBoxPath._middleNodes offset mismatch");
static_assert(offsetof(WhiteBoxPath, _endpointA) == 0x40, "WhiteBoxPath._endpointA offset mismatch");
static_assert(offsetof(WhiteBoxPath, _endpointB) == 0x48, "WhiteBoxPath._endpointB offset mismatch");
static_assert(offsetof(WhiteBoxPath, _endpointAId) == 0x50, "WhiteBoxPath._endpointAId offset mismatch");
static_assert(offsetof(WhiteBoxPath, _endpointBId) == 0x58, "WhiteBoxPath._endpointBId offset mismatch");
static_assert(offsetof(WhiteBoxPath, _ownerRegion) == 0x60, "WhiteBoxPath._ownerRegion offset mismatch");
static_assert(offsetof(WhiteBoxPath, JJEOBACJEEO) == 0x68, "WhiteBoxPath.JJEOBACJEEO offset mismatch");
static_assert(offsetof(WhiteBoxPath, LINBEGOFFLB) == 0x70, "WhiteBoxPath.LINBEGOFFLB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
