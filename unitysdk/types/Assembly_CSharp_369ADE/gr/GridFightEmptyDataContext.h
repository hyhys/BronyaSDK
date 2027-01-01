#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE453350)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE453360)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE452040)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_TEAMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4520A0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ITEMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4520E0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_TRAITREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE452120)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLEBYUID_OFFSET UNITYSDK_OFFSET(0xE452160)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLESBYID_OFFSET UNITYSDK_OFFSET(0xE4521B0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETFORGEBYUID_OFFSET UNITYSDK_OFFSET(0xE452240)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETNPCBYUID_OFFSET UNITYSDK_OFFSET(0xE452290)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETPROJBYUID_OFFSET UNITYSDK_OFFSET(0xE4522E0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETPROJBYID_OFFSET UNITYSDK_OFFSET(0xE452330)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_ISROLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE452380)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLROLES_OFFSET UNITYSDK_OFFSET(0xE4523D0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLFORGES_OFFSET UNITYSDK_OFFSET(0xE452460)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLNPCS_OFFSET UNITYSDK_OFFSET(0xE4524F0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLPROJECTIONS_OFFSET UNITYSDK_OFFSET(0xE452580)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLMEMBERS_OFFSET UNITYSDK_OFFSET(0xE452610)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETMEMBERSBYTRAITID_OFFSET UNITYSDK_OFFSET(0xE4526A0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETMEMBERBYPOS_OFFSET UNITYSDK_OFFSET(0xE452730)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_UNLOCKEDEXPERTIDS_OFFSET UNITYSDK_OFFSET(0xE452780)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETEQUIPBYUID_OFFSET UNITYSDK_OFFSET(0xE4527F0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETEQUIPSBYID_OFFSET UNITYSDK_OFFSET(0xE452840)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETCONSUMABLEBYID_OFFSET UNITYSDK_OFFSET(0xE4528D0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xE452920)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLCONSUMABLES_OFFSET UNITYSDK_OFFSET(0xE4529B0)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE452A40)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE452A90)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETHEROSHOWIDBYTRAITID_OFFSET UNITYSDK_OFFSET(0xE452B20)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLESBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE452D30)

namespace RPG::Client {
namespace offsets {
struct GridFightEmptyDataContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67250u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x1A630u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x1A638u;
    static constexpr ::std::uint32_t kStatic_m_HeroIDBySeasonID = 0x1A640u;
    static constexpr ::std::uint32_t kStatic_m_TraitShowHeroIdByTraitID = 0x1A648u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE453350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE453360u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE452040u;
    static constexpr ::std::uintptr_t kRva_get_TeamRepository = 0xE4520A0u;
    static constexpr int kSlot_get_TeamRepository = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemRepository = 0xE4520E0u;
    static constexpr int kSlot_get_ItemRepository = 5;
    static constexpr ::std::uintptr_t kRva_get_TraitRepository = 0xE452120u;
    static constexpr int kSlot_get_TraitRepository = 6;
    static constexpr ::std::uintptr_t kRva_GetRoleByUID = 0xE452160u;
    static constexpr int kSlot_GetRoleByUID = 7;
    static constexpr ::std::uintptr_t kRva_GetRolesByID = 0xE4521B0u;
    static constexpr int kSlot_GetRolesByID = 8;
    static constexpr ::std::uintptr_t kRva_GetForgeByUID = 0xE452240u;
    static constexpr int kSlot_GetForgeByUID = 9;
    static constexpr ::std::uintptr_t kRva_GetNPCByUID = 0xE452290u;
    static constexpr int kSlot_GetNPCByUID = 10;
    static constexpr ::std::uintptr_t kRva_GetProjByUID = 0xE4522E0u;
    static constexpr int kSlot_GetProjByUID = 11;
    static constexpr ::std::uintptr_t kRva_GetProjByID = 0xE452330u;
    static constexpr int kSlot_GetProjByID = 12;
    static constexpr ::std::uintptr_t kRva_IsRoleUnlock = 0xE452380u;
    static constexpr int kSlot_IsRoleUnlock = 20;
    static constexpr ::std::uintptr_t kRva_get_AllRoles = 0xE4523D0u;
    static constexpr int kSlot_get_AllRoles = 13;
    static constexpr ::std::uintptr_t kRva_get_AllForges = 0xE452460u;
    static constexpr int kSlot_get_AllForges = 14;
    static constexpr ::std::uintptr_t kRva_get_AllNPCs = 0xE4524F0u;
    static constexpr int kSlot_get_AllNPCs = 15;
    static constexpr ::std::uintptr_t kRva_get_AllProjections = 0xE452580u;
    static constexpr int kSlot_get_AllProjections = 16;
    static constexpr ::std::uintptr_t kRva_get_AllMembers = 0xE452610u;
    static constexpr int kSlot_get_AllMembers = 17;
    static constexpr ::std::uintptr_t kRva_GetMembersByTraitID = 0xE4526A0u;
    static constexpr int kSlot_GetMembersByTraitID = 18;
    static constexpr ::std::uintptr_t kRva_GetMemberByPos = 0xE452730u;
    static constexpr int kSlot_GetMemberByPos = 19;
    static constexpr ::std::uintptr_t kRva_get_UnlockedExpertIDs = 0xE452780u;
    static constexpr ::std::uintptr_t kRva_GetEquipByUID = 0xE4527F0u;
    static constexpr int kSlot_GetEquipByUID = 21;
    static constexpr ::std::uintptr_t kRva_GetEquipsByID = 0xE452840u;
    static constexpr int kSlot_GetEquipsByID = 22;
    static constexpr ::std::uintptr_t kRva_GetConsumableByID = 0xE4528D0u;
    static constexpr int kSlot_GetConsumableByID = 23;
    static constexpr ::std::uintptr_t kRva_get_AllEquips = 0xE452920u;
    static constexpr int kSlot_get_AllEquips = 24;
    static constexpr ::std::uintptr_t kRva_get_AllConsumables = 0xE4529B0u;
    static constexpr int kSlot_get_AllConsumables = 25;
    static constexpr ::std::uintptr_t kRva_GetTraitByID = 0xE452A40u;
    static constexpr int kSlot_GetTraitByID = 26;
    static constexpr ::std::uintptr_t kRva_get_AllTraits = 0xE452A90u;
    static constexpr int kSlot_get_AllTraits = 27;
    static constexpr ::std::uintptr_t kRva_GetHeroShowIDByTraitID = 0xE452B20u;
    static constexpr ::std::uintptr_t kRva_GetRolesByTrait = 0xE452D30u;
    static constexpr int kSlot_GetRolesByTrait = 28;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEmptyDataContext_TypeDefinitionIndex = 67250u;
#pragma pack(push, 1)
class GridFightEmptyDataContext : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightEmptyDataContext** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEmptyDataContext**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEmptyDataContext_TypeDefinitionIndex, 0x1A630u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightEmptyDataContext** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEmptyDataContext**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEmptyDataContext_TypeDefinitionIndex, 0x1A638u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_m_HeroIDBySeasonID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEmptyDataContext_TypeDefinitionIndex, 0x1A640u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_m_TraitShowHeroIdByTraitID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEmptyDataContext_TypeDefinitionIndex, 0x1A648u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE453350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE453360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::GridFightEmptyDataContext* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE452040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::GridFightEmptyDataContext* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEmptyDataContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TeamRepository = ::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamRepository { static constexpr ::std::uintptr_t rva = 0xE4520A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TeamRepository"; using Fn = Fn_get_TeamRepository; };
    ::HEJJDLPNKMH* get_TeamRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_TEAMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_TEAMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEJJDLPNKMH* CallVirtual_get_TeamRepository() {
        return ::unitysdk::invoke_virtual<::HEJJDLPNKMH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ItemRepository = ::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRepository { static constexpr ::std::uintptr_t rva = 0xE4520E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemRepository"; using Fn = Fn_get_ItemRepository; };
    ::HAGHIKLEKGO* get_ItemRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ITEMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ITEMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HAGHIKLEKGO* CallVirtual_get_ItemRepository() {
        return ::unitysdk::invoke_virtual<::HAGHIKLEKGO*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TraitRepository = ::OBDNIEDPENN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRepository { static constexpr ::std::uintptr_t rva = 0xE452120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TraitRepository"; using Fn = Fn_get_TraitRepository; };
    ::OBDNIEDPENN* get_TraitRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_TRAITREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBDNIEDPENN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_TRAITREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBDNIEDPENN* CallVirtual_get_TraitRepository() {
        return ::unitysdk::invoke_virtual<::OBDNIEDPENN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRoleByUID = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleByUID { static constexpr ::std::uintptr_t rva = 0xE452160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRoleByUID"; using Fn = Fn_GetRoleByUID; };
    ::RPG::Client::GridFightRole* GetRoleByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRole* CallVirtual_GetRoleByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRole*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetRolesByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByID { static constexpr ::std::uintptr_t rva = 0xE4521B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRolesByID"; using Fn = Fn_GetRolesByID; };
    ::Il2CppObject* GetRolesByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLESBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLESBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetForgeByUID = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetForgeByUID { static constexpr ::std::uintptr_t rva = 0xE452240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetForgeByUID"; using Fn = Fn_GetForgeByUID; };
    ::RPG::Client::GridFightForgeItemData* GetForgeByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETFORGEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETFORGEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightForgeItemData* CallVirtual_GetForgeByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightForgeItemData*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetNPCByUID = ::RPG::Client::GridFightNPC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNPCByUID { static constexpr ::std::uintptr_t rva = 0xE452290u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetNPCByUID"; using Fn = Fn_GetNPCByUID; };
    ::RPG::Client::GridFightNPC* GetNPCByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETNPCBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETNPCBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightNPC* CallVirtual_GetNPCByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightNPC*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetProjByUID = ::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProjByUID { static constexpr ::std::uintptr_t rva = 0xE4522E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetProjByUID"; using Fn = Fn_GetProjByUID; };
    ::RPG::Client::GridFightProjection* GetProjByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETPROJBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETPROJBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightProjection* CallVirtual_GetProjByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightProjection*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetProjByID = ::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProjByID { static constexpr ::std::uintptr_t rva = 0xE452330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetProjByID"; using Fn = Fn_GetProjByID; };
    ::RPG::Client::GridFightProjection* GetProjByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETPROJBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETPROJBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightProjection* CallVirtual_GetProjByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightProjection*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_IsRoleUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleUnlock { static constexpr ::std::uintptr_t rva = 0xE452380u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsRoleUnlock"; using Fn = Fn_IsRoleUnlock; };
    ::System::Boolean IsRoleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_ISROLEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_ISROLEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRoleUnlock(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_AllRoles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRoles { static constexpr ::std::uintptr_t rva = 0xE4523D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AllRoles"; using Fn = Fn_get_AllRoles; };
    ::Il2CppObject* get_AllRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllRoles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_AllForges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllForges { static constexpr ::std::uintptr_t rva = 0xE452460u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AllForges"; using Fn = Fn_get_AllForges; };
    ::Il2CppObject* get_AllForges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLFORGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLFORGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllForges() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AllNPCs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllNPCs { static constexpr ::std::uintptr_t rva = 0xE4524F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AllNPCs"; using Fn = Fn_get_AllNPCs; };
    ::Il2CppObject* get_AllNPCs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLNPCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLNPCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllNPCs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_AllProjections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllProjections { static constexpr ::std::uintptr_t rva = 0xE452580u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AllProjections"; using Fn = Fn_get_AllProjections; };
    ::Il2CppObject* get_AllProjections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLPROJECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLPROJECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllProjections() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_AllMembers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMembers { static constexpr ::std::uintptr_t rva = 0xE452610u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_AllMembers"; using Fn = Fn_get_AllMembers; };
    ::Il2CppObject* get_AllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllMembers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetMembersByTraitID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMembersByTraitID { static constexpr ::std::uintptr_t rva = 0xE4526A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetMembersByTraitID"; using Fn = Fn_GetMembersByTraitID; };
    ::Il2CppObject* GetMembersByTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETMEMBERSBYTRAITID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETMEMBERSBYTRAITID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMembersByTraitID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetMemberByPos = ::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberByPos { static constexpr ::std::uintptr_t rva = 0xE452730u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMemberByPos"; using Fn = Fn_GetMemberByPos; };
    ::RPG::Client::GridFightGridMember* GetMemberByPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETMEMBERBYPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETMEMBERBYPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMember* CallVirtual_GetMemberByPos(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMember*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_UnlockedExpertIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedExpertIDs { static constexpr ::std::uintptr_t rva = 0xE452780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedExpertIDs"; using Fn = Fn_get_UnlockedExpertIDs; };
    ::Il2CppObject* get_UnlockedExpertIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_UNLOCKEDEXPERTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_UNLOCKEDEXPERTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipByUID = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipByUID { static constexpr ::std::uintptr_t rva = 0xE4527F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetEquipByUID"; using Fn = Fn_GetEquipByUID; };
    ::RPG::Client::GridFightEquipItemData* GetEquipByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETEQUIPBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETEQUIPBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_GetEquipByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetEquipsByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipsByID { static constexpr ::std::uintptr_t rva = 0xE452840u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetEquipsByID"; using Fn = Fn_GetEquipsByID; };
    ::Il2CppObject* GetEquipsByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETEQUIPSBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETEQUIPSBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEquipsByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetConsumableByID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConsumableByID { static constexpr ::std::uintptr_t rva = 0xE4528D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetConsumableByID"; using Fn = Fn_GetConsumableByID; };
    ::RPG::Client::GridFightConsumableItemData* GetConsumableByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETCONSUMABLEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETCONSUMABLEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightConsumableItemData* CallVirtual_GetConsumableByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightConsumableItemData*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_AllEquips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEquips { static constexpr ::std::uintptr_t rva = 0xE452920u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AllEquips"; using Fn = Fn_get_AllEquips; };
    ::Il2CppObject* get_AllEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllEquips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_AllConsumables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllConsumables { static constexpr ::std::uintptr_t rva = 0xE4529B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_AllConsumables"; using Fn = Fn_get_AllConsumables; };
    ::Il2CppObject* get_AllConsumables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLCONSUMABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLCONSUMABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllConsumables() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_GetTraitByID = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE452A40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetTraitByID"; using Fn = Fn_GetTraitByID; };
    ::RPG::Client::GridFightTrait* GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTrait* CallVirtual_GetTraitByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrait*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_AllTraits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTraits { static constexpr ::std::uintptr_t rva = 0xE452A90u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_AllTraits"; using Fn = Fn_get_AllTraits; };
    ::Il2CppObject* get_AllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GET_ALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllTraits() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetHeroShowIDByTraitID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeroShowIDByTraitID { static constexpr ::std::uintptr_t rva = 0xE452B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeroShowIDByTraitID"; using Fn = Fn_GetHeroShowIDByTraitID; };
    static ::System::UInt32 GetHeroShowIDByTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETHEROSHOWIDBYTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETHEROSHOWIDBYTRAITID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRolesByTrait = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByTrait { static constexpr ::std::uintptr_t rva = 0xE452D30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetRolesByTrait"; using Fn = Fn_GetRolesByTrait; };
    ::Il2CppObject* GetRolesByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLESBYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_GETROLESBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByTrait(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEmptyDataContext) == 0x10, "GridFightEmptyDataContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
