#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFFARMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE0F5010)
#define RPG_CLIENT_ELFFARMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE0F0620)
#define RPG_CLIENT_ELFFARMINFO_INITFIELDDATA_OFFSET UNITYSDK_OFFSET(0xE0F0680)
#define RPG_CLIENT_ELFFARMINFO_INITFARMDATA_OFFSET UNITYSDK_OFFSET(0xE0F08E0)
#define RPG_CLIENT_ELFFARMINFO_INITSEEDDATA_OFFSET UNITYSDK_OFFSET(0xE0F0B40)
#define RPG_CLIENT_ELFFARMINFO_INITPRODUCTDATA_OFFSET UNITYSDK_OFFSET(0xE0F0DA0)
#define RPG_CLIENT_ELFFARMINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0F1120)
#define RPG_CLIENT_ELFFARMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE0F12F0)
#define RPG_CLIENT_ELFFARMINFO_SYNCCANTAKEVILLAGERREWARD_OFFSET UNITYSDK_OFFSET(0xE0F1C40)
#define RPG_CLIENT_ELFFARMINFO_SYNCFARMFIELDINFO_OFFSET UNITYSDK_OFFSET(0xE0F1750)
#define RPG_CLIENT_ELFFARMINFO_SYNCFARMMANAGERINFO_OFFSET UNITYSDK_OFFSET(0xE0F1C90)
#define RPG_CLIENT_ELFFARMINFO_GETSEEDDATA_OFFSET UNITYSDK_OFFSET(0xE0F0160)
#define RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATA_OFFSET UNITYSDK_OFFSET(0xE0F0410)
#define RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATABYITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0xE0F1CD0)
#define RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATALIST_OFFSET UNITYSDK_OFFSET(0xE0F1F70)
#define RPG_CLIENT_ELFFARMINFO_GETFARMDATA_OFFSET UNITYSDK_OFFSET(0xE0EF090)
#define RPG_CLIENT_ELFFARMINFO_GETFIELDDATA_OFFSET UNITYSDK_OFFSET(0xE0F1B90)
#define RPG_CLIENT_ELFFARMINFO_GETFARMIDBYFIELDID_OFFSET UNITYSDK_OFFSET(0xE0F20A0)
#define RPG_CLIENT_ELFFARMINFO_GETCELLDATA_OFFSET UNITYSDK_OFFSET(0xE0F22B0)
#define RPG_CLIENT_ELFFARMINFO_GETSEEDLIST_OFFSET UNITYSDK_OFFSET(0xE0F2320)
#define RPG_CLIENT_ELFFARMINFO_GETFARMLIST_OFFSET UNITYSDK_OFFSET(0xE0F2450)
#define RPG_CLIENT_ELFFARMINFO_SENDSINGLEPLANTREQUEST_OFFSET UNITYSDK_OFFSET(0xE0F2580)
#define RPG_CLIENT_ELFFARMINFO_SENDBATCHPLANTREQUEST_OFFSET UNITYSDK_OFFSET(0xE0F2760)
#define RPG_CLIENT_ELFFARMINFO_RECYCLESEED_OFFSET UNITYSDK_OFFSET(0xE0F2A00)
#define RPG_CLIENT_ELFFARMINFO_RECYCLEFIELDSEED_OFFSET UNITYSDK_OFFSET(0xE0F2BD0)
#define RPG_CLIENT_ELFFARMINFO_HARVEST_OFFSET UNITYSDK_OFFSET(0xE0F2E40)
#define RPG_CLIENT_ELFFARMINFO_HARVESTFARM_OFFSET UNITYSDK_OFFSET(0xE0F3150)
#define RPG_CLIENT_ELFFARMINFO_GETFARMERBELONGFARMDATA_OFFSET UNITYSDK_OFFSET(0xE0F3820)
#define RPG_CLIENT_ELFFARMINFO_GETPRODUCTSUNLOCKBYPROGRESS_OFFSET UNITYSDK_OFFSET(0xE0F3A20)
#define RPG_CLIENT_ELFFARMINFO_GETFIELDSUNLOCKBYPROGRESS_OFFSET UNITYSDK_OFFSET(0xE0F4010)
#define RPG_CLIENT_ELFFARMINFO_GETALLNEWUNLOCKFIELDS_OFFSET UNITYSDK_OFFSET(0xE0F42B0)
#define RPG_CLIENT_ELFFARMINFO_GETALLUNLOCKSEEDS_OFFSET UNITYSDK_OFFSET(0xE0F4530)
#define RPG_CLIENT_ELFFARMINFO_ISANYCELLEMPTY_OFFSET UNITYSDK_OFFSET(0xE0F4860)
#define RPG_CLIENT_ELFFARMINFO_ISANYPRODUCTMATURED_OFFSET UNITYSDK_OFFSET(0xE0F4BA0)
#define RPG_CLIENT_ELFFARMINFO_GET_CANTAKEVILLAGERREWARD_OFFSET UNITYSDK_OFFSET(0xE0F4EF0)
#define RPG_CLIENT_ELFFARMINFO_SET_CANTAKEVILLAGERREWARD_OFFSET UNITYSDK_OFFSET(0xE0F4F00)
#define RPG_CLIENT_ELFFARMINFO_GET_FIELDDICT_OFFSET UNITYSDK_OFFSET(0xE0F4F10)
#define RPG_CLIENT_ELFFARMINFO_GET_FARMDICT_OFFSET UNITYSDK_OFFSET(0xE0F4F50)
#define RPG_CLIENT_ELFFARMINFO_GET_SEEDDICT_OFFSET UNITYSDK_OFFSET(0xE0F4F90)
#define RPG_CLIENT_ELFFARMINFO_GET_PRODUCTDICT_OFFSET UNITYSDK_OFFSET(0xE0F4FD0)

namespace RPG::Client {
namespace offsets {
struct ElfFarmInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66307u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FarmDict = 0x10u;
    static constexpr ::std::size_t kField_m_ProductDict = 0x18u;
    static constexpr ::std::size_t kField_m_SeedDict = 0x20u;
    static constexpr ::std::size_t kField_m_FieldDict = 0x28u;
    static constexpr ::std::size_t kField_m_CanTakeVillagerReward_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0F5010u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0F0620u;
    static constexpr ::std::uintptr_t kRva_m_InitFieldData = 0xE0F0680u;
    static constexpr ::std::uintptr_t kRva_m_InitFarmData = 0xE0F08E0u;
    static constexpr ::std::uintptr_t kRva_m_InitSeedData = 0xE0F0B40u;
    static constexpr ::std::uintptr_t kRva_m_InitProductData = 0xE0F0DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0F1120u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE0F12F0u;
    static constexpr ::std::uintptr_t kRva_SyncCanTakeVillagerReward = 0xE0F1C40u;
    static constexpr ::std::uintptr_t kRva_m_SyncFarmFieldInfo = 0xE0F1750u;
    static constexpr ::std::uintptr_t kRva_m_SyncFarmManagerInfo = 0xE0F1C90u;
    static constexpr ::std::uintptr_t kRva_GetSeedData = 0xE0F0160u;
    static constexpr ::std::uintptr_t kRva_GetProductData = 0xE0F0410u;
    static constexpr ::std::uintptr_t kRva_GetProductDataByItemConfigID = 0xE0F1CD0u;
    static constexpr ::std::uintptr_t kRva_GetProductDataList = 0xE0F1F70u;
    static constexpr ::std::uintptr_t kRva_GetFarmData = 0xE0EF090u;
    static constexpr ::std::uintptr_t kRva_GetFieldData = 0xE0F1B90u;
    static constexpr ::std::uintptr_t kRva_GetFarmIDByFieldID = 0xE0F20A0u;
    static constexpr ::std::uintptr_t kRva_GetCellData = 0xE0F22B0u;
    static constexpr ::std::uintptr_t kRva_GetSeedList = 0xE0F2320u;
    static constexpr ::std::uintptr_t kRva_GetFarmList = 0xE0F2450u;
    static constexpr ::std::uintptr_t kRva_SendSinglePlantRequest = 0xE0F2580u;
    static constexpr ::std::uintptr_t kRva_SendBatchPlantRequest = 0xE0F2760u;
    static constexpr ::std::uintptr_t kRva_RecycleSeed = 0xE0F2A00u;
    static constexpr ::std::uintptr_t kRva_RecycleFieldSeed = 0xE0F2BD0u;
    static constexpr ::std::uintptr_t kRva_Harvest = 0xE0F2E40u;
    static constexpr ::std::uintptr_t kRva_HarvestFarm = 0xE0F3150u;
    static constexpr ::std::uintptr_t kRva_GetFarmerBelongFarmData = 0xE0F3820u;
    static constexpr ::std::uintptr_t kRva_GetProductsUnlockByProgress = 0xE0F3A20u;
    static constexpr ::std::uintptr_t kRva_GetFieldsUnlockByProgress = 0xE0F4010u;
    static constexpr ::std::uintptr_t kRva_GetAllNewUnlockFields = 0xE0F42B0u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockSeeds = 0xE0F4530u;
    static constexpr ::std::uintptr_t kRva_IsAnyCellEmpty = 0xE0F4860u;
    static constexpr ::std::uintptr_t kRva_IsAnyProductMatured = 0xE0F4BA0u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeVillagerReward = 0xE0F4EF0u;
    static constexpr ::std::uintptr_t kRva_set_CanTakeVillagerReward = 0xE0F4F00u;
    static constexpr ::std::uintptr_t kRva_get_FieldDict = 0xE0F4F10u;
    static constexpr ::std::uintptr_t kRva_get_FarmDict = 0xE0F4F50u;
    static constexpr ::std::uintptr_t kRva_get_SeedDict = 0xE0F4F90u;
    static constexpr ::std::uintptr_t kRva_get_ProductDict = 0xE0F4FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmInfo_TypeDefinitionIndex = 66307u;
#pragma pack(push, 1)
class ElfFarmInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmData*>* m_FarmDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmProductData*>* m_ProductDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmSeedData*>* m_SeedDict; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>* m_FieldDict; // 0x28
    ::System::Boolean m_CanTakeVillagerReward_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0F5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0F0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFieldData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFieldData { static constexpr ::std::uintptr_t rva = 0xE0F0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFieldData"; using Fn = Fn_m_InitFieldData; };
    ::System::Void m_InitFieldData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_INITFIELDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_INITFIELDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFarmData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFarmData { static constexpr ::std::uintptr_t rva = 0xE0F08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFarmData"; using Fn = Fn_m_InitFarmData; };
    ::System::Void m_InitFarmData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_INITFARMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_INITFARMDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSeedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSeedData { static constexpr ::std::uintptr_t rva = 0xE0F0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSeedData"; using Fn = Fn_m_InitSeedData; };
    ::System::Void m_InitSeedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_INITSEEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_INITSEEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitProductData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitProductData { static constexpr ::std::uintptr_t rva = 0xE0F0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProductData"; using Fn = Fn_m_InitProductData; };
    ::System::Void m_InitProductData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_INITPRODUCTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_INITPRODUCTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0F1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE0F12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OMPLEKGNLBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCanTakeVillagerReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncCanTakeVillagerReward { static constexpr ::std::uintptr_t rva = 0xE0F1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCanTakeVillagerReward"; using Fn = Fn_SyncCanTakeVillagerReward; };
    ::System::Void SyncCanTakeVillagerReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SYNCCANTAKEVILLAGERREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SYNCCANTAKEVILLAGERREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncFarmFieldInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncFarmFieldInfo { static constexpr ::std::uintptr_t rva = 0xE0F1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFarmFieldInfo"; using Fn = Fn_m_SyncFarmFieldInfo; };
    ::System::Void m_SyncFarmFieldInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SYNCFARMFIELDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SYNCFARMFIELDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncFarmManagerInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncFarmManagerInfo { static constexpr ::std::uintptr_t rva = 0xE0F1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFarmManagerInfo"; using Fn = Fn_m_SyncFarmManagerInfo; };
    ::System::Void m_SyncFarmManagerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SYNCFARMMANAGERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SYNCFARMMANAGERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSeedData = ::RPG::Client::ElfFarmSeedData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSeedData { static constexpr ::std::uintptr_t rva = 0xE0F0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeedData"; using Fn = Fn_GetSeedData; };
    ::RPG::Client::ElfFarmSeedData* GetSeedData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETSEEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmSeedData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETSEEDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductData = ::RPG::Client::ElfFarmProductData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProductData { static constexpr ::std::uintptr_t rva = 0xE0F0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductData"; using Fn = Fn_GetProductData; };
    ::RPG::Client::ElfFarmProductData* GetProductData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmProductData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductDataByItemConfigID = ::RPG::Client::ElfFarmProductData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProductDataByItemConfigID { static constexpr ::std::uintptr_t rva = 0xE0F1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductDataByItemConfigID"; using Fn = Fn_GetProductDataByItemConfigID; };
    ::RPG::Client::ElfFarmProductData* GetProductDataByItemConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATABYITEMCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmProductData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATABYITEMCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductDataList = ::Il2CppList<::RPG::Client::ElfFarmProductData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProductDataList { static constexpr ::std::uintptr_t rva = 0xE0F1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductDataList"; using Fn = Fn_GetProductDataList; };
    ::Il2CppList<::RPG::Client::ElfFarmProductData*>* GetProductDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmProductData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETPRODUCTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFarmData = ::RPG::Client::ElfFarmData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmData { static constexpr ::std::uintptr_t rva = 0xE0EF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmData"; using Fn = Fn_GetFarmData; };
    ::RPG::Client::ElfFarmData* GetFarmData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETFARMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETFARMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFieldData = ::RPG::Client::ElfFarmFieldData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFieldData { static constexpr ::std::uintptr_t rva = 0xE0F1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldData"; using Fn = Fn_GetFieldData; };
    ::RPG::Client::ElfFarmFieldData* GetFieldData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETFIELDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmFieldData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETFIELDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmIDByFieldID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmIDByFieldID { static constexpr ::std::uintptr_t rva = 0xE0F20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmIDByFieldID"; using Fn = Fn_GetFarmIDByFieldID; };
    ::System::UInt32 GetFarmIDByFieldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETFARMIDBYFIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETFARMIDBYFIELDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCellData = ::RPG::Client::ElfFarmCellData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCellData { static constexpr ::std::uintptr_t rva = 0xE0F22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellData"; using Fn = Fn_GetCellData; };
    ::RPG::Client::ElfFarmCellData* GetCellData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETCELLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmCellData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETCELLDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSeedList = ::Il2CppList<::RPG::Client::ElfFarmSeedData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeedList { static constexpr ::std::uintptr_t rva = 0xE0F2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeedList"; using Fn = Fn_GetSeedList; };
    ::Il2CppList<::RPG::Client::ElfFarmSeedData*>* GetSeedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETSEEDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmSeedData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETSEEDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFarmList = ::Il2CppList<::RPG::Client::ElfFarmData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFarmList { static constexpr ::std::uintptr_t rva = 0xE0F2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmList"; using Fn = Fn_GetFarmList; };
    ::Il2CppList<::RPG::Client::ElfFarmData*>* GetFarmList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETFARMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETFARMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendSinglePlantRequest = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendSinglePlantRequest { static constexpr ::std::uintptr_t rva = 0xE0F2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSinglePlantRequest"; using Fn = Fn_SendSinglePlantRequest; };
    ::System::Void SendSinglePlantRequest(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SENDSINGLEPLANTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SENDSINGLEPLANTREQUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendBatchPlantRequest = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendBatchPlantRequest { static constexpr ::std::uintptr_t rva = 0xE0F2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBatchPlantRequest"; using Fn = Fn_SendBatchPlantRequest; };
    ::System::Void SendBatchPlantRequest(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SENDBATCHPLANTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SENDBATCHPLANTREQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecycleSeed = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecycleSeed { static constexpr ::std::uintptr_t rva = 0xE0F2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleSeed"; using Fn = Fn_RecycleSeed; };
    ::System::Void RecycleSeed(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_RECYCLESEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_RECYCLESEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecycleFieldSeed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecycleFieldSeed { static constexpr ::std::uintptr_t rva = 0xE0F2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleFieldSeed"; using Fn = Fn_RecycleFieldSeed; };
    ::System::Void RecycleFieldSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_RECYCLEFIELDSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_RECYCLEFIELDSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Harvest = ::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*);
    struct Hook_Harvest { static constexpr ::std::uintptr_t rva = 0xE0F2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Harvest"; using Fn = Fn_Harvest; };
    ::System::Void Harvest(::RPG::Client::ElfFarmFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_HARVEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_HARVEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HarvestFarm = ::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*);
    struct Hook_HarvestFarm { static constexpr ::std::uintptr_t rva = 0xE0F3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HarvestFarm"; using Fn = Fn_HarvestFarm; };
    ::System::Void HarvestFarm(::RPG::Client::ElfFarmFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_HARVESTFARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_HARVESTFARM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmerBelongFarmData = ::RPG::Client::ElfFarmData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmerBelongFarmData { static constexpr ::std::uintptr_t rva = 0xE0F3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmerBelongFarmData"; using Fn = Fn_GetFarmerBelongFarmData; };
    ::RPG::Client::ElfFarmData* GetFarmerBelongFarmData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETFARMERBELONGFARMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETFARMERBELONGFARMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductsUnlockByProgress = ::Il2CppList<::RPG::Client::ElfFarmProductData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProductsUnlockByProgress { static constexpr ::std::uintptr_t rva = 0xE0F3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductsUnlockByProgress"; using Fn = Fn_GetProductsUnlockByProgress; };
    ::Il2CppList<::RPG::Client::ElfFarmProductData*>* GetProductsUnlockByProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETPRODUCTSUNLOCKBYPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmProductData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETPRODUCTSUNLOCKBYPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFieldsUnlockByProgress = ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFieldsUnlockByProgress { static constexpr ::std::uintptr_t rva = 0xE0F4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldsUnlockByProgress"; using Fn = Fn_GetFieldsUnlockByProgress; };
    ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* GetFieldsUnlockByProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETFIELDSUNLOCKBYPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmFieldData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETFIELDSUNLOCKBYPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllNewUnlockFields = ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNewUnlockFields { static constexpr ::std::uintptr_t rva = 0xE0F42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNewUnlockFields"; using Fn = Fn_GetAllNewUnlockFields; };
    ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* GetAllNewUnlockFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETALLNEWUNLOCKFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmFieldData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETALLNEWUNLOCKFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnlockSeeds = ::Il2CppList<::RPG::Client::ElfFarmSeedData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockSeeds { static constexpr ::std::uintptr_t rva = 0xE0F4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockSeeds"; using Fn = Fn_GetAllUnlockSeeds; };
    ::Il2CppList<::RPG::Client::ElfFarmSeedData*>* GetAllUnlockSeeds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GETALLUNLOCKSEEDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmSeedData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GETALLUNLOCKSEEDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyCellEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyCellEmpty { static constexpr ::std::uintptr_t rva = 0xE0F4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyCellEmpty"; using Fn = Fn_IsAnyCellEmpty; };
    ::System::Boolean IsAnyCellEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_ISANYCELLEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_ISANYCELLEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyProductMatured = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyProductMatured { static constexpr ::std::uintptr_t rva = 0xE0F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyProductMatured"; using Fn = Fn_IsAnyProductMatured; };
    ::System::Boolean IsAnyProductMatured(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_ISANYPRODUCTMATURED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_ISANYPRODUCTMATURED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTakeVillagerReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeVillagerReward { static constexpr ::std::uintptr_t rva = 0xE0F4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeVillagerReward"; using Fn = Fn_get_CanTakeVillagerReward; };
    ::System::Boolean get_CanTakeVillagerReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GET_CANTAKEVILLAGERREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GET_CANTAKEVILLAGERREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanTakeVillagerReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanTakeVillagerReward { static constexpr ::std::uintptr_t rva = 0xE0F4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanTakeVillagerReward"; using Fn = Fn_set_CanTakeVillagerReward; };
    ::System::Void set_CanTakeVillagerReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_SET_CANTAKEVILLAGERREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_SET_CANTAKEVILLAGERREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldDict { static constexpr ::std::uintptr_t rva = 0xE0F4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldDict"; using Fn = Fn_get_FieldDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>* get_FieldDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GET_FIELDDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GET_FIELDDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FarmDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmDict { static constexpr ::std::uintptr_t rva = 0xE0F4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmDict"; using Fn = Fn_get_FarmDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmData*>* get_FarmDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GET_FARMDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GET_FARMDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeedDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmSeedData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeedDict { static constexpr ::std::uintptr_t rva = 0xE0F4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeedDict"; using Fn = Fn_get_SeedDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmSeedData*>* get_SeedDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GET_SEEDDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmSeedData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GET_SEEDDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmProductData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductDict { static constexpr ::std::uintptr_t rva = 0xE0F4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductDict"; using Fn = Fn_get_ProductDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmProductData*>* get_ProductDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMINFO_GET_PRODUCTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmProductData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMINFO_GET_PRODUCTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmInfo) == 0x38, "ElfFarmInfo size mismatch");
static_assert(offsetof(ElfFarmInfo, m_FarmDict) == 0x10, "ElfFarmInfo.m_FarmDict offset mismatch");
static_assert(offsetof(ElfFarmInfo, m_ProductDict) == 0x18, "ElfFarmInfo.m_ProductDict offset mismatch");
static_assert(offsetof(ElfFarmInfo, m_SeedDict) == 0x20, "ElfFarmInfo.m_SeedDict offset mismatch");
static_assert(offsetof(ElfFarmInfo, m_FieldDict) == 0x28, "ElfFarmInfo.m_FieldDict offset mismatch");
static_assert(offsetof(ElfFarmInfo, m_CanTakeVillagerReward_k_u_BackingField) == 0x30, "ElfFarmInfo.m_CanTakeVillagerReward_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
