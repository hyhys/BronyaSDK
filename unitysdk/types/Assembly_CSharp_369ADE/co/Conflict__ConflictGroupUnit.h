#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ConflictType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/Conflict__GroupUnitType.h"

#define CONFLICT_CONFLICTGROUPUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xF59AB10)
#define CONFLICT_CONFLICTGROUPUNIT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF32F950)
#define CONFLICT_CONFLICTGROUPUNIT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF32F960)
#define CONFLICT_CONFLICTGROUPUNIT_GET_OWNERMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF32F970)
#define CONFLICT_CONFLICTGROUPUNIT_SET_OWNERMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF32F980)
#define CONFLICT_CONFLICTGROUPUNIT_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xF32F990)
#define CONFLICT_CONFLICTGROUPUNIT_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xF32F9A0)
#define CONFLICT_CONFLICTGROUPUNIT_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF32F9B0)
#define CONFLICT_CONFLICTGROUPUNIT_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF32F9C0)
#define CONFLICT_CONFLICTGROUPUNIT_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xF32F9D0)
#define CONFLICT_CONFLICTGROUPUNIT_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xF32F9E0)
#define CONFLICT_CONFLICTGROUPUNIT_GET_CONFLICTTYPE_OFFSET UNITYSDK_OFFSET(0xF32F9F0)
#define CONFLICT_CONFLICTGROUPUNIT_SET_CONFLICTTYPE_OFFSET UNITYSDK_OFFSET(0xF59AAB0)
#define CONFLICT_CONFLICTGROUPUNIT_GET_PATCH_OFFSET UNITYSDK_OFFSET(0xF59AAC0)
#define CONFLICT_CONFLICTGROUPUNIT_SET_PATCH_OFFSET UNITYSDK_OFFSET(0xF59AAD0)
#define CONFLICT_CONFLICTGROUPUNIT_GET_PATCHMISSION_OFFSET UNITYSDK_OFFSET(0xF59AAE0)
#define CONFLICT_CONFLICTGROUPUNIT_SET_PATCHMISSION_OFFSET UNITYSDK_OFFSET(0xF59AAF0)
#define CONFLICT_CONFLICTGROUPUNIT_GET_CONNECTSUBMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xF59AB00)
#define CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET UNITYSDK_OFFSET(0xF59AD80)
#define CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET_2 UNITYSDK_OFFSET(0xF59B1D0)
#define CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET_3 UNITYSDK_OFFSET(0xF59B290)
#define CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET UNITYSDK_OFFSET(0xF59B350)
#define CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0xF59B430)
#define CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET_3 UNITYSDK_OFFSET(0xF59B780)
#define CONFLICT_CONFLICTGROUPUNIT_SHOW_OFFSET UNITYSDK_OFFSET(0xF59B810)
#define CONFLICT_CONFLICTGROUPUNIT_HIDE_OFFSET UNITYSDK_OFFSET(0xF59B900)
#define CONFLICT_CONFLICTGROUPUNIT_REFRESHCONNECTMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF59BA00)
#define CONFLICT_CONFLICTGROUPUNIT_TRYHIDEENTITY_OFFSET UNITYSDK_OFFSET(0xF59AEC0)
#define CONFLICT_CONFLICTGROUPUNIT_TRYSHOWENTITY_OFFSET UNITYSDK_OFFSET(0xF59B4C0)
#define CONFLICT_CONFLICTGROUPUNIT_ISENTITYSHOW_OFFSET UNITYSDK_OFFSET(0xF59BDD0)
#define CONFLICT_CONFLICTGROUPUNIT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF59BE40)

namespace offsets {
struct Conflict__ConflictGroupUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49025u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConnectSubMissionIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GroupInitConflictIDs = 0x18u;
    static constexpr ::std::size_t kField_ConflictIDs = 0x20u;
    static constexpr ::std::size_t kField_m_IncludingEntities = 0x28u;
    static constexpr ::std::size_t kField_m_Patch_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__conflictType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_NpcID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField__type_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OwnerMainMissionID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_PatchMission_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_show = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59AB10u;
    static constexpr ::std::uintptr_t kRva_get_type = 0xF32F950u;
    static constexpr ::std::uintptr_t kRva_set_type = 0xF32F960u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMainMissionID = 0xF32F970u;
    static constexpr ::std::uintptr_t kRva_set_OwnerMainMissionID = 0xF32F980u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xF32F990u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xF32F9A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF32F9B0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF32F9C0u;
    static constexpr ::std::uintptr_t kRva_get_NpcID = 0xF32F9D0u;
    static constexpr ::std::uintptr_t kRva_set_NpcID = 0xF32F9E0u;
    static constexpr ::std::uintptr_t kRva_get_conflictType = 0xF32F9F0u;
    static constexpr ::std::uintptr_t kRva_set_conflictType = 0xF59AAB0u;
    static constexpr ::std::uintptr_t kRva_get_Patch = 0xF59AAC0u;
    static constexpr ::std::uintptr_t kRva_set_Patch = 0xF59AAD0u;
    static constexpr ::std::uintptr_t kRva_get_PatchMission = 0xF59AAE0u;
    static constexpr ::std::uintptr_t kRva_set_PatchMission = 0xF59AAF0u;
    static constexpr ::std::uintptr_t kRva_get_ConnectSubMissionIDList = 0xF59AB00u;
    static constexpr ::std::uintptr_t kRva_Add = 0xF59AD80u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0xF59B1D0u;
    static constexpr ::std::uintptr_t kRva_Add_3 = 0xF59B290u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xF59B350u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0xF59B430u;
    static constexpr ::std::uintptr_t kRva_Remove_3 = 0xF59B780u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF59B810u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF59B900u;
    static constexpr ::std::uintptr_t kRva_RefreshConnectMainMissionID = 0xF59BA00u;
    static constexpr ::std::uintptr_t kRva_m_TryHideEntity = 0xF59AEC0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowEntity = 0xF59B4C0u;
    static constexpr ::std::uintptr_t kRva_m_IsEntityShow = 0xF59BDD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF59BE40u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Conflict__ConflictGroupUnit_TypeDefinitionIndex = 49025u;
#pragma pack(push, 1)
class Conflict__ConflictGroupUnit : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ConnectSubMissionIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* GroupInitConflictIDs; // 0x18
    ::Il2CppList<::System::UInt32>* ConflictIDs; // 0x20
    ::Il2CppObject* m_IncludingEntities; // 0x28
    ::RPG::GameCore::LevelGroupMainMissionIssuePatch* m_Patch_k_u_BackingField; // 0x30
    ::RPG::Client::ConflictType _conflictType_k_u_BackingField; // 0x38
    ::System::UInt32 m_NpcID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x40
    ::Conflict__GroupUnitType _type_k_u_BackingField; // 0x44
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x48
    ::System::UInt32 m_OwnerMainMissionID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_PatchMission_k_u_BackingField; // 0x50
    ::System::Boolean show; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Conflict__GroupUnitType, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Conflict__GroupUnitType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::Il2CppList<::System::UInt32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Conflict__GroupUnitType, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_type = ::Conflict__GroupUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0xF32F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::Conflict__GroupUnitType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Conflict__GroupUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::Conflict__GroupUnitType, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0xF32F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::Conflict__GroupUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Conflict__GroupUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMainMissionID { static constexpr ::std::uintptr_t rva = 0xF32F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMainMissionID"; using Fn = Fn_get_OwnerMainMissionID; };
    ::System::UInt32 get_OwnerMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_OWNERMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_OWNERMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerMainMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OwnerMainMissionID { static constexpr ::std::uintptr_t rva = 0xF32F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerMainMissionID"; using Fn = Fn_set_OwnerMainMissionID; };
    ::System::Void set_OwnerMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_OWNERMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_OWNERMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xF32F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xF32F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF32F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF32F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcID { static constexpr ::std::uintptr_t rva = 0xF32F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcID"; using Fn = Fn_get_NpcID; };
    ::System::UInt32 get_NpcID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NpcID { static constexpr ::std::uintptr_t rva = 0xF32F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcID"; using Fn = Fn_set_NpcID; };
    ::System::Void set_NpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_NPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_NPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_conflictType = ::RPG::Client::ConflictType (*)(void*, const ::MethodInfo*);
    struct Hook_get_conflictType { static constexpr ::std::uintptr_t rva = 0xF32F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_conflictType"; using Fn = Fn_get_conflictType; };
    ::RPG::Client::ConflictType get_conflictType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_CONFLICTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConflictType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_CONFLICTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_conflictType = ::System::Void (*)(void*, ::RPG::Client::ConflictType, const ::MethodInfo*);
    struct Hook_set_conflictType { static constexpr ::std::uintptr_t rva = 0xF59AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_conflictType"; using Fn = Fn_set_conflictType; };
    ::System::Void set_conflictType(::RPG::Client::ConflictType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_CONFLICTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConflictType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_CONFLICTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Patch = ::RPG::GameCore::LevelGroupMainMissionIssuePatch* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Patch { static constexpr ::std::uintptr_t rva = 0xF59AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Patch"; using Fn = Fn_get_Patch; };
    ::RPG::GameCore::LevelGroupMainMissionIssuePatch* get_Patch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_PATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupMainMissionIssuePatch* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_PATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Patch = ::System::Void (*)(void*, ::RPG::GameCore::LevelGroupMainMissionIssuePatch*, const ::MethodInfo*);
    struct Hook_set_Patch { static constexpr ::std::uintptr_t rva = 0xF59AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Patch"; using Fn = Fn_set_Patch; };
    ::System::Void set_Patch(::RPG::GameCore::LevelGroupMainMissionIssuePatch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_PATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGroupMainMissionIssuePatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_PATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PatchMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PatchMission { static constexpr ::std::uintptr_t rva = 0xF59AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PatchMission"; using Fn = Fn_get_PatchMission; };
    ::System::UInt32 get_PatchMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_PATCHMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_PATCHMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PatchMission = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PatchMission { static constexpr ::std::uintptr_t rva = 0xF59AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PatchMission"; using Fn = Fn_set_PatchMission; };
    ::System::Void set_PatchMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SET_PATCHMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SET_PATCHMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConnectSubMissionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectSubMissionIDList { static constexpr ::std::uintptr_t rva = 0xF59AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectSubMissionIDList"; using Fn = Fn_get_ConnectSubMissionIDList; };
    ::Il2CppList<::System::UInt32>* get_ConnectSubMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_GET_CONNECTSUBMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_GET_CONNECTSUBMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xF59AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0xF59B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_3 = ::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_Add_3 { static constexpr ::std::uintptr_t rva = 0xF59B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_3; };
    ::System::Void Add_3(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_ADD_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xF59B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0xF59B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Void Remove_2(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove_3 = ::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_Remove_3 { static constexpr ::std::uintptr_t rva = 0xF59B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_3; };
    ::System::Void Remove_3(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_REMOVE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF59B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, ::RPG::Client::ConflictType, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF59B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(::RPG::Client::ConflictType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConflictType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_HIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshConnectMainMissionID = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::Il2CppList<::Conflict__ConflictModel*>*, const ::MethodInfo*);
    struct Hook_RefreshConnectMainMissionID { static constexpr ::std::uintptr_t rva = 0xF59BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshConnectMainMissionID"; using Fn = Fn_RefreshConnectMainMissionID; };
    ::System::Void RefreshConnectMainMissionID(::RPG::Client::MapDef* a1, ::Il2CppList<::Conflict__ConflictModel*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_REFRESHCONNECTMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::Il2CppList<::Conflict__ConflictModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_REFRESHCONNECTMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryHideEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TryHideEntity { static constexpr ::std::uintptr_t rva = 0xF59AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryHideEntity"; using Fn = Fn_m_TryHideEntity; };
    static ::System::Void m_TryHideEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_TRYHIDEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_TRYHIDEENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryShowEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TryShowEntity { static constexpr ::std::uintptr_t rva = 0xF59B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowEntity"; using Fn = Fn_m_TryShowEntity; };
    static ::System::Void m_TryShowEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_TRYSHOWENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_TRYSHOWENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsEntityShow = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsEntityShow { static constexpr ::std::uintptr_t rva = 0xF59BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEntityShow"; using Fn = Fn_m_IsEntityShow; };
    static ::System::Boolean m_IsEntityShow(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_ISENTITYSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_ISENTITYSHOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF59BE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CONFLICTGROUPUNIT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CONFLICTGROUPUNIT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Conflict__ConflictGroupUnit) == 0x58, "Conflict__ConflictGroupUnit size mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_ConnectSubMissionIDList_k_u_BackingField) == 0x10, "Conflict__ConflictGroupUnit.m_ConnectSubMissionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, GroupInitConflictIDs) == 0x18, "Conflict__ConflictGroupUnit.GroupInitConflictIDs offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, ConflictIDs) == 0x20, "Conflict__ConflictGroupUnit.ConflictIDs offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_IncludingEntities) == 0x28, "Conflict__ConflictGroupUnit.m_IncludingEntities offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_Patch_k_u_BackingField) == 0x30, "Conflict__ConflictGroupUnit.m_Patch_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, _conflictType_k_u_BackingField) == 0x38, "Conflict__ConflictGroupUnit._conflictType_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_NpcID_k_u_BackingField) == 0x3C, "Conflict__ConflictGroupUnit.m_NpcID_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_FloorID_k_u_BackingField) == 0x40, "Conflict__ConflictGroupUnit.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, _type_k_u_BackingField) == 0x44, "Conflict__ConflictGroupUnit._type_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_GroupID_k_u_BackingField) == 0x48, "Conflict__ConflictGroupUnit.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_OwnerMainMissionID_k_u_BackingField) == 0x4C, "Conflict__ConflictGroupUnit.m_OwnerMainMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, m_PatchMission_k_u_BackingField) == 0x50, "Conflict__ConflictGroupUnit.m_PatchMission_k_u_BackingField offset mismatch");
static_assert(offsetof(Conflict__ConflictGroupUnit, show) == 0x54, "Conflict__ConflictGroupUnit.show offset mismatch");
UNITYSDK_DIAG_POP
