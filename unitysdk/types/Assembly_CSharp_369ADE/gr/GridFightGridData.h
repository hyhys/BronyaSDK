#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGRIDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E9F30)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_SETMEMBER_OFFSET UNITYSDK_OFFSET(0xE4E9F90)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_ADDEFFECT_OFFSET UNITYSDK_OFFSET(0xE4E9FE0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_CLEAREFFECTS_OFFSET UNITYSDK_OFFSET(0xE4EA0C0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GETEFFECT_OFFSET UNITYSDK_OFFSET(0xE4EA160)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GETEFFECTS_OFFSET UNITYSDK_OFFSET(0xE4EA250)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_REMOVEMEMBER_OFFSET UNITYSDK_OFFSET(0xE4EA290)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GETROLE_OFFSET UNITYSDK_OFFSET(0xE4E9EC0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GETFORGE_OFFSET UNITYSDK_OFFSET(0xE4EA2E0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GETNPC_OFFSET UNITYSDK_OFFSET(0xE4EA350)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GETPROJECTION_OFFSET UNITYSDK_OFFSET(0xE4EA3C0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_PLACEMENT_OFFSET UNITYSDK_OFFSET(0xE4EA430)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONFRONT_OFFSET UNITYSDK_OFFSET(0xE4EA490)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBACK_OFFSET UNITYSDK_OFFSET(0xE4EA520)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBOARD_OFFSET UNITYSDK_OFFSET(0xE4E9C90)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBENCH_OFFSET UNITYSDK_OFFSET(0xE4EA5B0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONOVERCROWD_OFFSET UNITYSDK_OFFSET(0xE4EA640)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_PLACEMENTINDEX_OFFSET UNITYSDK_OFFSET(0xE4EA6D0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE4EA730)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE4EA740)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_HASITEM_OFFSET UNITYSDK_OFFSET(0xE4EA750)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0xE4EA7A0)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_SET_MEMBER_OFFSET UNITYSDK_OFFSET(0xE4EA7B0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Member_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Effects = 0x18u;
    static constexpr ::std::size_t kField_m_PosIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E9F30u;
    static constexpr ::std::uintptr_t kRva_SetMember = 0xE4E9F90u;
    static constexpr ::std::uintptr_t kRva_AddEffect = 0xE4E9FE0u;
    static constexpr ::std::uintptr_t kRva_ClearEffects = 0xE4EA0C0u;
    static constexpr ::std::uintptr_t kRva_GetEffect = 0xE4EA160u;
    static constexpr ::std::uintptr_t kRva_GetEffects = 0xE4EA250u;
    static constexpr ::std::uintptr_t kRva_RemoveMember = 0xE4EA290u;
    static constexpr ::std::uintptr_t kRva_GetRole = 0xE4E9EC0u;
    static constexpr ::std::uintptr_t kRva_GetForge = 0xE4EA2E0u;
    static constexpr ::std::uintptr_t kRva_GetNPC = 0xE4EA350u;
    static constexpr ::std::uintptr_t kRva_GetProjection = 0xE4EA3C0u;
    static constexpr ::std::uintptr_t kRva_get_Placement = 0xE4EA430u;
    static constexpr ::std::uintptr_t kRva_get_IsOnFront = 0xE4EA490u;
    static constexpr ::std::uintptr_t kRva_get_IsOnBack = 0xE4EA520u;
    static constexpr ::std::uintptr_t kRva_get_IsOnBoard = 0xE4E9C90u;
    static constexpr ::std::uintptr_t kRva_get_IsOnBench = 0xE4EA5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsOnOvercrowd = 0xE4EA640u;
    static constexpr ::std::uintptr_t kRva_get_PlacementIndex = 0xE4EA6D0u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE4EA730u;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE4EA740u;
    static constexpr ::std::uintptr_t kRva_get_HasItem = 0xE4EA750u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0xE4EA7A0u;
    static constexpr ::std::uintptr_t kRva_set_Member = 0xE4EA7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridData_TypeDefinitionIndex = 67562u;
#pragma pack(push, 1)
class GridFightGridData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::GridFightGridData__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::GridFightGridMember* m_Member_k_u_BackingField; // 0x10
    ::Il2CppList<::EBMFAGKJIIM*>* m_Effects; // 0x18
    ::System::UInt32 m_PosIndex_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMember = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_SetMember { static constexpr ::std::uintptr_t rva = 0xE4E9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMember"; using Fn = Fn_SetMember; };
    ::System::Boolean SetMember(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_SETMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_SETMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEffect = ::System::Void (*)(void*, ::EBMFAGKJIIM*, const ::MethodInfo*);
    struct Hook_AddEffect { static constexpr ::std::uintptr_t rva = 0xE4E9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEffect"; using Fn = Fn_AddEffect; };
    ::System::Void AddEffect(::EBMFAGKJIIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_ADDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBMFAGKJIIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_ADDEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEffects { static constexpr ::std::uintptr_t rva = 0xE4EA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEffects"; using Fn = Fn_ClearEffects; };
    ::System::Void ClearEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_CLEAREFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_CLEAREFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffect = ::EBMFAGKJIIM* (*)(void*, ::RPG::Client::GridFightGridEffectType, const ::MethodInfo*);
    struct Hook_GetEffect { static constexpr ::std::uintptr_t rva = 0xE4EA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffect"; using Fn = Fn_GetEffect; };
    ::EBMFAGKJIIM* GetEffect(::RPG::Client::GridFightGridEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GETEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBMFAGKJIIM* (*)(void*, ::RPG::Client::GridFightGridEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GETEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffects = ::Il2CppList<::EBMFAGKJIIM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffects { static constexpr ::std::uintptr_t rva = 0xE4EA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffects"; using Fn = Fn_GetEffects; };
    ::Il2CppList<::EBMFAGKJIIM*>* GetEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GETEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EBMFAGKJIIM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GETEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveMember = ::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveMember { static constexpr ::std::uintptr_t rva = 0xE4EA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMember"; using Fn = Fn_RemoveMember; };
    ::RPG::Client::GridFightGridMember* RemoveMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_REMOVEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_REMOVEMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRole { static constexpr ::std::uintptr_t rva = 0xE4E9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRole"; using Fn = Fn_GetRole; };
    ::RPG::Client::GridFightRole* GetRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GETROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GETROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetForge = ::RPG::Client::GridFightForgeItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetForge { static constexpr ::std::uintptr_t rva = 0xE4EA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetForge"; using Fn = Fn_GetForge; };
    ::RPG::Client::GridFightForgeItemData* GetForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GETFORGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GETFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNPC = ::RPG::Client::GridFightNPC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNPC { static constexpr ::std::uintptr_t rva = 0xE4EA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPC"; using Fn = Fn_GetNPC; };
    ::RPG::Client::GridFightNPC* GetNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GETNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GETNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProjection = ::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProjection { static constexpr ::std::uintptr_t rva = 0xE4EA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProjection"; using Fn = Fn_GetProjection; };
    ::RPG::Client::GridFightProjection* GetProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GETPROJECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GETPROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Placement = ::RPG::Client::GridFightPlacementType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Placement { static constexpr ::std::uintptr_t rva = 0xE4EA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Placement"; using Fn = Fn_get_Placement; };
    ::RPG::Client::GridFightPlacementType get_Placement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_PLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPlacementType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_PLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnFront = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnFront { static constexpr ::std::uintptr_t rva = 0xE4EA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnFront"; using Fn = Fn_get_IsOnFront; };
    ::System::Boolean get_IsOnFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnBack { static constexpr ::std::uintptr_t rva = 0xE4EA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnBack"; using Fn = Fn_get_IsOnBack; };
    ::System::Boolean get_IsOnBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnBoard { static constexpr ::std::uintptr_t rva = 0xE4E9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnBoard"; using Fn = Fn_get_IsOnBoard; };
    ::System::Boolean get_IsOnBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnBench = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnBench { static constexpr ::std::uintptr_t rva = 0xE4EA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnBench"; using Fn = Fn_get_IsOnBench; };
    ::System::Boolean get_IsOnBench(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBENCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONBENCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnOvercrowd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnOvercrowd { static constexpr ::std::uintptr_t rva = 0xE4EA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnOvercrowd"; using Fn = Fn_get_IsOnOvercrowd; };
    ::System::Boolean get_IsOnOvercrowd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONOVERCROWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_ISONOVERCROWD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlacementIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlacementIndex { static constexpr ::std::uintptr_t rva = 0xE4EA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlacementIndex"; using Fn = Fn_get_PlacementIndex; };
    ::System::UInt32 get_PlacementIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_PLACEMENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_PLACEMENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE4EA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE4EA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasItem { static constexpr ::std::uintptr_t rva = 0xE4EA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasItem"; using Fn = Fn_get_HasItem; };
    ::System::Boolean get_HasItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_HASITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_HASITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Member = ::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0xE4EA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::RPG::Client::GridFightGridMember* get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_MEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Member = ::System::Void (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_set_Member { static constexpr ::std::uintptr_t rva = 0xE4EA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Member"; using Fn = Fn_set_Member; };
    ::System::Void set_Member(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_SET_MEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_SET_MEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridData) == 0x28, "GridFightGridData size mismatch");
static_assert(offsetof(GridFightGridData, m_Member_k_u_BackingField) == 0x10, "GridFightGridData.m_Member_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGridData, m_Effects) == 0x18, "GridFightGridData.m_Effects offset mismatch");
static_assert(offsetof(GridFightGridData, m_PosIndex_k_u_BackingField) == 0x20, "GridFightGridData.m_PosIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
