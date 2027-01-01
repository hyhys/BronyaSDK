#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE430780)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE42FD50)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CHECKCANROLEUPDATE_OFFSET UNITYSDK_OFFSET(0xE430790)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE430950)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xE430960)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_CANROLEUPDATE_OFFSET UNITYSDK_OFFSET(0xE430970)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE4309C0)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISREFERENCED_OFFSET UNITYSDK_OFFSET(0xE430A20)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISTRAITTRACKED_OFFSET UNITYSDK_OFFSET(0xE430BA0)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISMULTIRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE430D70)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE430DD0)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xE430DE0)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_EQUIPLIST_OFFSET UNITYSDK_OFFSET(0xE430DF0)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_EQUIPLIST_OFFSET UNITYSDK_OFFSET(0xE430E00)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_TOPDROP_OFFSET UNITYSDK_OFFSET(0xE430E10)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_TOPDROP_OFFSET UNITYSDK_OFFSET(0xE430E20)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_BOTTOMDROPLIST_OFFSET UNITYSDK_OFFSET(0xE430E30)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_BOTTOMDROPLIST_OFFSET UNITYSDK_OFFSET(0xE430E40)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CHECKCANROLEUPDATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE430E50)

namespace RPG::Client {
namespace offsets {
struct GridFightDraftItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67263u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BottomDropList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TopDrop_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquipList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OwnerAction = 0x30u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE430780u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE42FD50u;
    static constexpr ::std::uintptr_t kRva_m_CheckCanRoleUpdate = 0xE430790u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xE430950u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xE430960u;
    static constexpr ::std::uintptr_t kRva_get_CanRoleUpdate = 0xE430970u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommend = 0xE4309C0u;
    static constexpr ::std::uintptr_t kRva_get_IsReferenced = 0xE430A20u;
    static constexpr ::std::uintptr_t kRva_get_IsTraitTracked = 0xE430BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsMultiRecommend = 0xE430D70u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE430DD0u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0xE430DE0u;
    static constexpr ::std::uintptr_t kRva_get_EquipList = 0xE430DF0u;
    static constexpr ::std::uintptr_t kRva_set_EquipList = 0xE430E00u;
    static constexpr ::std::uintptr_t kRva_get_TopDrop = 0xE430E10u;
    static constexpr ::std::uintptr_t kRva_set_TopDrop = 0xE430E20u;
    static constexpr ::std::uintptr_t kRva_get_BottomDropList = 0xE430E30u;
    static constexpr ::std::uintptr_t kRva_set_BottomDropList = 0xE430E40u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckCanRoleUpdate_b_u_1_0 = 0xE430E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDraftItemData_TypeDefinitionIndex = 67263u;
#pragma pack(push, 1)
class GridFightDraftItemData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightDraftItemData__u_u_c;
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_BottomDropList_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightBonusDropData* m_TopDrop_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_EquipList_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightDraftSelectAction* m_OwnerAction; // 0x30
    ::System::Int32 m_Index_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE430780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightDraftItemData* (*)(::NBGDEFLFLMI*, ::System::Int32, ::RPG::Client::GridFightDraftSelectAction*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE42FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightDraftItemData* Create(::NBGDEFLFLMI* a1, ::System::Int32 a2, ::RPG::Client::GridFightDraftSelectAction* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightDraftItemData* (*)(::NBGDEFLFLMI*, ::System::Int32, ::RPG::Client::GridFightDraftSelectAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CheckCanRoleUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCanRoleUpdate { static constexpr ::std::uintptr_t rva = 0xE430790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCanRoleUpdate"; using Fn = Fn_m_CheckCanRoleUpdate; };
    ::System::Boolean m_CheckCanRoleUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CHECKCANROLEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CHECKCANROLEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xE430950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xE430960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRoleUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRoleUpdate { static constexpr ::std::uintptr_t rva = 0xE430970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRoleUpdate"; using Fn = Fn_get_CanRoleUpdate; };
    ::System::Boolean get_CanRoleUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_CANROLEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_CANROLEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommend { static constexpr ::std::uintptr_t rva = 0xE4309C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommend"; using Fn = Fn_get_IsRecommend; };
    ::System::Boolean get_IsRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReferenced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReferenced { static constexpr ::std::uintptr_t rva = 0xE430A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReferenced"; using Fn = Fn_get_IsReferenced; };
    ::System::Boolean get_IsReferenced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISREFERENCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISREFERENCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTraitTracked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTraitTracked { static constexpr ::std::uintptr_t rva = 0xE430BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTraitTracked"; using Fn = Fn_get_IsTraitTracked; };
    ::System::Boolean get_IsTraitTracked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISTRAITTRACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISTRAITTRACKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMultiRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiRecommend { static constexpr ::std::uintptr_t rva = 0xE430D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiRecommend"; using Fn = Fn_get_IsMultiRecommend; };
    ::System::Boolean get_IsMultiRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISMULTIRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ISMULTIRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE430DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0xE430DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipList = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipList { static constexpr ::std::uintptr_t rva = 0xE430DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipList"; using Fn = Fn_get_EquipList; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_EquipList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_EQUIPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_EQUIPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*);
    struct Hook_set_EquipList { static constexpr ::std::uintptr_t rva = 0xE430E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipList"; using Fn = Fn_set_EquipList; };
    ::System::Void set_EquipList(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_EQUIPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_EQUIPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopDrop = ::RPG::Client::GridFightBonusDropData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopDrop { static constexpr ::std::uintptr_t rva = 0xE430E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopDrop"; using Fn = Fn_get_TopDrop; };
    ::RPG::Client::GridFightBonusDropData* get_TopDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_TOPDROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusDropData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_TOPDROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopDrop = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_set_TopDrop { static constexpr ::std::uintptr_t rva = 0xE430E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopDrop"; using Fn = Fn_set_TopDrop; };
    ::System::Void set_TopDrop(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_TOPDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_TOPDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BottomDropList = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BottomDropList { static constexpr ::std::uintptr_t rva = 0xE430E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BottomDropList"; using Fn = Fn_get_BottomDropList; };
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* get_BottomDropList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_BOTTOMDROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_GET_BOTTOMDROPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BottomDropList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*);
    struct Hook_set_BottomDropList { static constexpr ::std::uintptr_t rva = 0xE430E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BottomDropList"; using Fn = Fn_set_BottomDropList; };
    ::System::Void set_BottomDropList(::Il2CppList<::RPG::Client::GridFightBonusDropData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_BOTTOMDROPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_SET_BOTTOMDROPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckCanRoleUpdate_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightDraftItemData*, const ::MethodInfo*);
    struct Hook_u_u_CheckCanRoleUpdate_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE430E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckCanRoleUpdate>b__1_0"; using Fn = Fn_u_u_CheckCanRoleUpdate_b_u_1_0; };
    ::System::Boolean u_u_CheckCanRoleUpdate_b_u_1_0(::RPG::Client::GridFightDraftItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CHECKCANROLEUPDATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightDraftItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_CHECKCANROLEUPDATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDraftItemData) == 0x40, "GridFightDraftItemData size mismatch");
static_assert(offsetof(GridFightDraftItemData, m_Role_k_u_BackingField) == 0x10, "GridFightDraftItemData.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftItemData, m_BottomDropList_k_u_BackingField) == 0x18, "GridFightDraftItemData.m_BottomDropList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftItemData, m_TopDrop_k_u_BackingField) == 0x20, "GridFightDraftItemData.m_TopDrop_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftItemData, m_EquipList_k_u_BackingField) == 0x28, "GridFightDraftItemData.m_EquipList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftItemData, m_OwnerAction) == 0x30, "GridFightDraftItemData.m_OwnerAction offset mismatch");
static_assert(offsetof(GridFightDraftItemData, m_Index_k_u_BackingField) == 0x38, "GridFightDraftItemData.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
