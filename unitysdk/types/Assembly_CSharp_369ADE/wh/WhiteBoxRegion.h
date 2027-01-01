#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sh/ShapeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD458A0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0xFD43920)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0xFD43930)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_REGIONNAME_OFFSET UNITYSDK_OFFSET(0xFD43940)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_REGIONNAME_OFFSET UNITYSDK_OFFSET(0xFD43950)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD43960)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xFD43970)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xFD43980)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0xFD43990)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xFD43E40)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xFD43E60)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0xFD44010)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_DEPTH_OFFSET UNITYSDK_OFFSET(0xFD44020)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_POLYGON_OFFSET UNITYSDK_OFFSET(0xFD44030)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_POLYGON_OFFSET UNITYSDK_OFFSET(0xFD44040)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xFD441D0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xFD441E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_HASCHILDREGIONS_OFFSET UNITYSDK_OFFSET(0xFD441F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DIRECTCHILDREGIONS_OFFSET UNITYSDK_OFFSET(0xFD44370)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CLAMPWORLDPOINT_OFFSET UNITYSDK_OFFSET(0xFD3FBA0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_TRYGETSURFACENORMAL_OFFSET UNITYSDK_OFFSET(0xFD446E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_JHBMJFNOKJN_OFFSET UNITYSDK_OFFSET(0xFD44420)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_AIKKPCDHAID_OFFSET UNITYSDK_OFFSET(0xFD44CA0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ILILHJGADEI_OFFSET UNITYSDK_OFFSET(0xFD44D50)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_AKKEGEBPLNK_OFFSET UNITYSDK_OFFSET(0xFD43B20)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_REBUILDMESH_OFFSET UNITYSDK_OFFSET(0xFD43C70)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_REFRESHCOLLISION_OFFSET UNITYSDK_OFFSET(0xFD45060)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CMMHMHGBFCA_OFFSET UNITYSDK_OFFSET(0xFD44E70)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_MPONLMENEGO_OFFSET UNITYSDK_OFFSET(0xFD45110)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CPJANCJKPNG_OFFSET UNITYSDK_OFFSET(0xFD44ED0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ADBNBHOCLNO_OFFSET UNITYSDK_OFFSET(0xFD45260)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_NCJKIABLGMD_OFFSET UNITYSDK_OFFSET(0xFD45400)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD45460)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD455F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFD45670)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD45800)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50881u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__regionId = 0x18u;
    static constexpr ::std::size_t kField__regionName = 0x20u;
    static constexpr ::std::size_t kField__description = 0x28u;
    static constexpr ::std::size_t kField__shape = 0x30u;
    static constexpr ::std::size_t kField__size = 0x34u;
    static constexpr ::std::size_t kField__depth = 0x40u;
    static constexpr ::std::size_t kField__polygon = 0x48u;
    static constexpr ::std::size_t kField__type = 0x50u;
    static constexpr ::std::size_t kField_JJEOBACJEEO = 0x58u;
    static constexpr ::std::size_t kField_HJBCPLNDNFK = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD458A0u;
    static constexpr ::std::uintptr_t kRva_get_RegionId = 0xFD43920u;
    static constexpr ::std::uintptr_t kRva_set_RegionId = 0xFD43930u;
    static constexpr ::std::uintptr_t kRva_get_RegionName = 0xFD43940u;
    static constexpr ::std::uintptr_t kRva_set_RegionName = 0xFD43950u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xFD43960u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xFD43970u;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0xFD43980u;
    static constexpr ::std::uintptr_t kRva_set_Shape = 0xFD43990u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xFD43E40u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0xFD43E60u;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0xFD44010u;
    static constexpr ::std::uintptr_t kRva_set_Depth = 0xFD44020u;
    static constexpr ::std::uintptr_t kRva_get_Polygon = 0xFD44030u;
    static constexpr ::std::uintptr_t kRva_set_Polygon = 0xFD44040u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xFD441D0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xFD441E0u;
    static constexpr ::std::uintptr_t kRva_get_HasChildRegions = 0xFD441F0u;
    static constexpr ::std::uintptr_t kRva_get_DirectChildRegions = 0xFD44370u;
    static constexpr ::std::uintptr_t kRva_ClampWorldPoint = 0xFD3FBA0u;
    static constexpr ::std::uintptr_t kRva_TryGetSurfaceNormal = 0xFD446E0u;
    static constexpr ::std::uintptr_t kRva_JHBMJFNOKJN = 0xFD44420u;
    static constexpr ::std::uintptr_t kRva_AIKKPCDHAID = 0xFD44CA0u;
    static constexpr ::std::uintptr_t kRva_ILILHJGADEI = 0xFD44D50u;
    static constexpr ::std::uintptr_t kRva_AKKEGEBPLNK = 0xFD43B20u;
    static constexpr ::std::uintptr_t kRva_RebuildMesh = 0xFD43C70u;
    static constexpr ::std::uintptr_t kRva_RefreshCollision = 0xFD45060u;
    static constexpr ::std::uintptr_t kRva_CMMHMHGBFCA = 0xFD44E70u;
    static constexpr ::std::uintptr_t kRva_MPONLMENEGO = 0xFD45110u;
    static constexpr ::std::uintptr_t kRva_CPJANCJKPNG = 0xFD44ED0u;
    static constexpr ::std::uintptr_t kRva_ADBNBHOCLNO = 0xFD45260u;
    static constexpr ::std::uintptr_t kRva_NCJKIABLGMD = 0xFD45400u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD45460u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD455F0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xFD45670u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD45800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxRegion_TypeDefinitionIndex = 50881u;
#pragma pack(push, 1)
class WhiteBoxRegion : public ::UnityEngine::MonoBehaviour {
public:
    using _get_DirectChildRegions_d_u_35 = ::RPGTools::LDWhiteBox::WhiteBoxRegion___get_DirectChildRegions_d_u_35;
    ::System::String* _regionId; // 0x18
    ::System::String* _regionName; // 0x20
    ::System::String* _description; // 0x28
    ::RPGTools::LDWhiteBox::ShapeType _shape; // 0x30
    ::UnityEngine::Vector3 _size; // 0x34
    ::System::Int32 _depth; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::UnityEngine::Vector2>* _polygon; // 0x48
    ::RPGTools::LDWhiteBox::RegionType _type; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Mesh* JJEOBACJEEO; // 0x58
    ::UnityEngine::Mesh* HJBCPLNDNFK; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD458A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionId { static constexpr ::std::uintptr_t rva = 0xFD43920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionId"; using Fn = Fn_get_RegionId; };
    ::System::String* get_RegionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_REGIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_REGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegionId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RegionId { static constexpr ::std::uintptr_t rva = 0xFD43930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegionId"; using Fn = Fn_set_RegionId; };
    ::System::Void set_RegionId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_REGIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_REGIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionName { static constexpr ::std::uintptr_t rva = 0xFD43940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionName"; using Fn = Fn_get_RegionName; };
    ::System::String* get_RegionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_REGIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_REGIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RegionName { static constexpr ::std::uintptr_t rva = 0xFD43950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegionName"; using Fn = Fn_set_RegionName; };
    ::System::Void set_RegionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_REGIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_REGIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xFD43960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xFD43970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shape = ::RPGTools::LDWhiteBox::ShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0xFD43980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::RPGTools::LDWhiteBox::ShapeType get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::ShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shape = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::ShapeType, const ::MethodInfo*);
    struct Hook_set_Shape { static constexpr ::std::uintptr_t rva = 0xFD43990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shape"; using Fn = Fn_set_Shape; };
    ::System::Void set_Shape(::RPGTools::LDWhiteBox::ShapeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::ShapeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xFD43E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::UnityEngine::Vector3 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0xFD43E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0xFD44010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Depth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Depth { static constexpr ::std::uintptr_t rva = 0xFD44020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Depth"; using Fn = Fn_set_Depth; };
    ::System::Void set_Depth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_DEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_DEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Polygon = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Polygon { static constexpr ::std::uintptr_t rva = 0xFD44030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Polygon"; using Fn = Fn_get_Polygon; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_Polygon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_POLYGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_POLYGON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Polygon = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_set_Polygon { static constexpr ::std::uintptr_t rva = 0xFD44040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Polygon"; using Fn = Fn_set_Polygon; };
    ::System::Void set_Polygon(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_POLYGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_POLYGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPGTools::LDWhiteBox::RegionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xFD441D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPGTools::LDWhiteBox::RegionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::RegionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::RegionType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xFD441E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPGTools::LDWhiteBox::RegionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::RegionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasChildRegions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChildRegions { static constexpr ::std::uintptr_t rva = 0xFD441F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasChildRegions"; using Fn = Fn_get_HasChildRegions; };
    ::System::Boolean get_HasChildRegions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_HASCHILDREGIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_HASCHILDREGIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectChildRegions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectChildRegions { static constexpr ::std::uintptr_t rva = 0xFD44370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectChildRegions"; using Fn = Fn_get_DirectChildRegions; };
    ::Il2CppObject* get_DirectChildRegions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DIRECTCHILDREGIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_GET_DIRECTCHILDREGIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampWorldPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClampWorldPoint { static constexpr ::std::uintptr_t rva = 0xFD3FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampWorldPoint"; using Fn = Fn_ClampWorldPoint; };
    ::UnityEngine::Vector3 ClampWorldPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CLAMPWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CLAMPWORLDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSurfaceNormal = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TryGetSurfaceNormal { static constexpr ::std::uintptr_t rva = 0xFD446E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSurfaceNormal"; using Fn = Fn_TryGetSurfaceNormal; };
    ::System::Boolean TryGetSurfaceNormal(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_TRYGETSURFACENORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_TRYGETSURFACENORMAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHBMJFNOKJN = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JHBMJFNOKJN { static constexpr ::std::uintptr_t rva = 0xFD44420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBMJFNOKJN"; using Fn = Fn_JHBMJFNOKJN; };
    ::UnityEngine::Vector3 JHBMJFNOKJN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_JHBMJFNOKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_JHBMJFNOKJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIKKPCDHAID = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AIKKPCDHAID { static constexpr ::std::uintptr_t rva = 0xFD44CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKKPCDHAID"; using Fn = Fn_AIKKPCDHAID; };
    ::UnityEngine::Vector3 AIKKPCDHAID(::System::Single a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_AIKKPCDHAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_AIKKPCDHAID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILILHJGADEI = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ILILHJGADEI { static constexpr ::std::uintptr_t rva = 0xFD44D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILILHJGADEI"; using Fn = Fn_ILILHJGADEI; };
    ::UnityEngine::Vector3 ILILHJGADEI(::System::Single a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ILILHJGADEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ILILHJGADEI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKKEGEBPLNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKKEGEBPLNK { static constexpr ::std::uintptr_t rva = 0xFD43B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKEGEBPLNK"; using Fn = Fn_AKKEGEBPLNK; };
    ::System::Void AKKEGEBPLNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_AKKEGEBPLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_AKKEGEBPLNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildMesh { static constexpr ::std::uintptr_t rva = 0xFD43C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildMesh"; using Fn = Fn_RebuildMesh; };
    ::System::Void RebuildMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_REBUILDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_REBUILDMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCollision = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCollision { static constexpr ::std::uintptr_t rva = 0xFD45060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCollision"; using Fn = Fn_RefreshCollision; };
    ::System::Void RefreshCollision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_REFRESHCOLLISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_REFRESHCOLLISION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMHMHGBFCA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMMHMHGBFCA { static constexpr ::std::uintptr_t rva = 0xFD44E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHMHGBFCA"; using Fn = Fn_CMMHMHGBFCA; };
    ::System::Boolean CMMHMHGBFCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CMMHMHGBFCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CMMHMHGBFCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPONLMENEGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPONLMENEGO { static constexpr ::std::uintptr_t rva = 0xFD45110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPONLMENEGO"; using Fn = Fn_MPONLMENEGO; };
    ::System::Void MPONLMENEGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_MPONLMENEGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_MPONLMENEGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPJANCJKPNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPJANCJKPNG { static constexpr ::std::uintptr_t rva = 0xFD44ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJANCJKPNG"; using Fn = Fn_CPJANCJKPNG; };
    ::System::Void CPJANCJKPNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CPJANCJKPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_CPJANCJKPNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBNBHOCLNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADBNBHOCLNO { static constexpr ::std::uintptr_t rva = 0xFD45260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBNBHOCLNO"; using Fn = Fn_ADBNBHOCLNO; };
    ::System::Void ADBNBHOCLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ADBNBHOCLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ADBNBHOCLNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCJKIABLGMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCJKIABLGMD { static constexpr ::std::uintptr_t rva = 0xFD45400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCJKIABLGMD"; using Fn = Fn_NCJKIABLGMD; };
    ::System::Void NCJKIABLGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_NCJKIABLGMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_NCJKIABLGMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD45460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD455F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xFD45670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD45800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxRegion) == 0x68, "WhiteBoxRegion size mismatch");
static_assert(offsetof(WhiteBoxRegion, _regionId) == 0x18, "WhiteBoxRegion._regionId offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _regionName) == 0x20, "WhiteBoxRegion._regionName offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _description) == 0x28, "WhiteBoxRegion._description offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _shape) == 0x30, "WhiteBoxRegion._shape offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _size) == 0x34, "WhiteBoxRegion._size offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _depth) == 0x40, "WhiteBoxRegion._depth offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _polygon) == 0x48, "WhiteBoxRegion._polygon offset mismatch");
static_assert(offsetof(WhiteBoxRegion, _type) == 0x50, "WhiteBoxRegion._type offset mismatch");
static_assert(offsetof(WhiteBoxRegion, JJEOBACJEEO) == 0x58, "WhiteBoxRegion.JJEOBACJEEO offset mismatch");
static_assert(offsetof(WhiteBoxRegion, HJBCPLNDNFK) == 0x60, "WhiteBoxRegion.HJBCPLNDNFK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
