#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUENOUSDICEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C71E0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF3C50A0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3C5550)
#define RPG_CLIENT_ROGUENOUSDICEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF3C59D0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_SYNCSINGLEBRANCH_OFFSET UNITYSDK_OFFSET(0xF3C6300)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETROGUENOUSDICEBRANCHTAGS_OFFSET UNITYSDK_OFFSET(0xF3C63B0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHESBYGENRE_OFFSET UNITYSDK_OFFSET(0xF3C65D0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHBYID_OFFSET UNITYSDK_OFFSET(0xF3C6780)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACEDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3C6840)
#define RPG_CLIENT_ROGUENOUSDICEDATA_SYNCSURFACEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C68D0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACEDATABYITEMID_OFFSET UNITYSDK_OFFSET(0xF3C69A0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETCANEQUIPPEDSURFACESBYBRANCH_OFFSET UNITYSDK_OFFSET(0xF3C6A30)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHLIST_OFFSET UNITYSDK_OFFSET(0xF3C6D90)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACELIST_OFFSET UNITYSDK_OFFSET(0xF3C6F50)
#define RPG_CLIENT_ROGUENOUSDICEDATA_INITROGUENOUSDICESURFACES_OFFSET UNITYSDK_OFFSET(0xF3C50F0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_INITROGUENOUSBRANCHES_OFFSET UNITYSDK_OFFSET(0xF3C5330)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GET_BRANCHDICT_OFFSET UNITYSDK_OFFSET(0xF3C6F10)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GET_SURFACEDICT_OFFSET UNITYSDK_OFFSET(0xF3C70D0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_GET_ITEMIDTOSURFACEDICT_OFFSET UNITYSDK_OFFSET(0xF3C71C0)
#define RPG_CLIENT_ROGUENOUSDICEDATA_SET_ITEMIDTOSURFACEDICT_OFFSET UNITYSDK_OFFSET(0xF3C71D0)

namespace RPG::Client {
namespace offsets {
struct RogueNousDiceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70097u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BranchList = 0x10u;
    static constexpr ::std::size_t kField_m_SurfaceList = 0x18u;
    static constexpr ::std::size_t kField_m_ItemIDToSurfaceDict_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BranchDict = 0x28u;
    static constexpr ::std::size_t kField_m_SurfaceDict = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C71E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3C50A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3C5550u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3C59D0u;
    static constexpr ::std::uintptr_t kRva_SyncSingleBranch = 0xF3C6300u;
    static constexpr ::std::uintptr_t kRva_GetRogueNousDiceBranchTags = 0xF3C63B0u;
    static constexpr ::std::uintptr_t kRva_GetBranchesByGenre = 0xF3C65D0u;
    static constexpr ::std::uintptr_t kRva_GetBranchByID = 0xF3C6780u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceDataItem = 0xF3C6840u;
    static constexpr ::std::uintptr_t kRva_SyncSurfaceUnlocked = 0xF3C68D0u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceDataByItemID = 0xF3C69A0u;
    static constexpr ::std::uintptr_t kRva_GetCanEquippedSurfacesByBranch = 0xF3C6A30u;
    static constexpr ::std::uintptr_t kRva_GetBranchList = 0xF3C6D90u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceList = 0xF3C6F50u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueNousDiceSurfaces = 0xF3C50F0u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueNousBranches = 0xF3C5330u;
    static constexpr ::std::uintptr_t kRva_get_BranchDict = 0xF3C6F10u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceDict = 0xF3C70D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIDToSurfaceDict = 0xF3C71C0u;
    static constexpr ::std::uintptr_t kRva_set_ItemIDToSurfaceDict = 0xF3C71D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceData_TypeDefinitionIndex = 70097u;
#pragma pack(push, 1)
class RogueNousDiceData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::RogueNousDiceData__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* m_BranchList; // 0x10
    ::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* m_SurfaceList; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* m_ItemIDToSurfaceDict_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceBranchDataItem*>* m_BranchDict; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* m_SurfaceDict; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3C5550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MOOKMKEKMKC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3C59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MOOKMKEKMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOOKMKEKMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSingleBranch = ::System::Void (*)(void*, ::HGCIAPKELAF*, const ::MethodInfo*);
    struct Hook_SyncSingleBranch { static constexpr ::std::uintptr_t rva = 0xF3C6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSingleBranch"; using Fn = Fn_SyncSingleBranch; };
    ::System::Void SyncSingleBranch(::HGCIAPKELAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_SYNCSINGLEBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCIAPKELAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_SYNCSINGLEBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueNousDiceBranchTags = ::Il2CppList<::RPG::GameCore::RogueNousDiceBranchTagRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueNousDiceBranchTags { static constexpr ::std::uintptr_t rva = 0xF3C63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNousDiceBranchTags"; using Fn = Fn_GetRogueNousDiceBranchTags; };
    ::Il2CppList<::RPG::GameCore::RogueNousDiceBranchTagRow*>* GetRogueNousDiceBranchTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETROGUENOUSDICEBRANCHTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueNousDiceBranchTagRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETROGUENOUSDICEBRANCHTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBranchesByGenre = ::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* (*)(void*, ::RPG::GameCore::RogueNousDiceBranchTagRow*, const ::MethodInfo*);
    struct Hook_GetBranchesByGenre { static constexpr ::std::uintptr_t rva = 0xF3C65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBranchesByGenre"; using Fn = Fn_GetBranchesByGenre; };
    ::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* GetBranchesByGenre(::RPG::GameCore::RogueNousDiceBranchTagRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHESBYGENRE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* (*)(void*, ::RPG::GameCore::RogueNousDiceBranchTagRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHESBYGENRE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBranchByID = ::RPG::Client::RogueNousDiceBranchDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBranchByID { static constexpr ::std::uintptr_t rva = 0xF3C6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBranchByID"; using Fn = Fn_GetBranchByID; };
    ::RPG::Client::RogueNousDiceBranchDataItem* GetBranchByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousDiceBranchDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSurfaceDataItem = ::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSurfaceDataItem { static constexpr ::std::uintptr_t rva = 0xF3C6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceDataItem"; using Fn = Fn_GetSurfaceDataItem; };
    ::RPG::Client::RogueNousDiceSurfaceDataItem* GetSurfaceDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACEDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSurfaceUnlocked = ::System::Void (*)(void*, ::DFBBBKADPDI*, const ::MethodInfo*);
    struct Hook_SyncSurfaceUnlocked { static constexpr ::std::uintptr_t rva = 0xF3C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSurfaceUnlocked"; using Fn = Fn_SyncSurfaceUnlocked; };
    ::System::Void SyncSurfaceUnlocked(::DFBBBKADPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_SYNCSURFACEUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFBBBKADPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_SYNCSURFACEUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSurfaceDataByItemID = ::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSurfaceDataByItemID { static constexpr ::std::uintptr_t rva = 0xF3C69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceDataByItemID"; using Fn = Fn_GetSurfaceDataByItemID; };
    ::RPG::Client::RogueNousDiceSurfaceDataItem* GetSurfaceDataByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACEDATABYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACEDATABYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCanEquippedSurfacesByBranch = ::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCanEquippedSurfacesByBranch { static constexpr ::std::uintptr_t rva = 0xF3C6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanEquippedSurfacesByBranch"; using Fn = Fn_GetCanEquippedSurfacesByBranch; };
    ::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* GetCanEquippedSurfacesByBranch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETCANEQUIPPEDSURFACESBYBRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETCANEQUIPPEDSURFACESBYBRANCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBranchList = ::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBranchList { static constexpr ::std::uintptr_t rva = 0xF3C6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBranchList"; using Fn = Fn_GetBranchList; };
    ::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* GetBranchList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousDiceBranchDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETBRANCHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSurfaceList = ::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSurfaceList { static constexpr ::std::uintptr_t rva = 0xF3C6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceList"; using Fn = Fn_GetSurfaceList; };
    ::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* GetSurfaceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GETSURFACELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueNousDiceSurfaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueNousDiceSurfaces { static constexpr ::std::uintptr_t rva = 0xF3C50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueNousDiceSurfaces"; using Fn = Fn_m_InitRogueNousDiceSurfaces; };
    ::System::Void m_InitRogueNousDiceSurfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_INITROGUENOUSDICESURFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_INITROGUENOUSDICESURFACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueNousBranches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueNousBranches { static constexpr ::std::uintptr_t rva = 0xF3C5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueNousBranches"; using Fn = Fn_m_InitRogueNousBranches; };
    ::System::Void m_InitRogueNousBranches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_INITROGUENOUSBRANCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_INITROGUENOUSBRANCHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceBranchDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchDict { static constexpr ::std::uintptr_t rva = 0xF3C6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchDict"; using Fn = Fn_get_BranchDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceBranchDataItem*>* get_BranchDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GET_BRANCHDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceBranchDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GET_BRANCHDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceDict { static constexpr ::std::uintptr_t rva = 0xF3C70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceDict"; using Fn = Fn_get_SurfaceDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* get_SurfaceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GET_SURFACEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GET_SURFACEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIDToSurfaceDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIDToSurfaceDict { static constexpr ::std::uintptr_t rva = 0xF3C71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIDToSurfaceDict"; using Fn = Fn_get_ItemIDToSurfaceDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* get_ItemIDToSurfaceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_GET_ITEMIDTOSURFACEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_GET_ITEMIDTOSURFACEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIDToSurfaceDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ItemIDToSurfaceDict { static constexpr ::std::uintptr_t rva = 0xF3C71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIDToSurfaceDict"; using Fn = Fn_set_ItemIDToSurfaceDict; };
    ::System::Void set_ItemIDToSurfaceDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEDATA_SET_ITEMIDTOSURFACEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSurfaceDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEDATA_SET_ITEMIDTOSURFACEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceData) == 0x38, "RogueNousDiceData size mismatch");
static_assert(offsetof(RogueNousDiceData, m_BranchList) == 0x10, "RogueNousDiceData.m_BranchList offset mismatch");
static_assert(offsetof(RogueNousDiceData, m_SurfaceList) == 0x18, "RogueNousDiceData.m_SurfaceList offset mismatch");
static_assert(offsetof(RogueNousDiceData, m_ItemIDToSurfaceDict_k_u_BackingField) == 0x20, "RogueNousDiceData.m_ItemIDToSurfaceDict_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceData, m_BranchDict) == 0x28, "RogueNousDiceData.m_BranchDict offset mismatch");
static_assert(offsetof(RogueNousDiceData, m_SurfaceDict) == 0x30, "RogueNousDiceData.m_SurfaceDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
