#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFFARMFIELDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0EB7E0)
#define RPG_CLIENT_ELFFARMFIELDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0EB6F0)
#define RPG_CLIENT_ELFFARMFIELDDATA_CREATECELLS_OFFSET UNITYSDK_OFFSET(0xE0EB7F0)
#define RPG_CLIENT_ELFFARMFIELDDATA_GETCELLDATA_OFFSET UNITYSDK_OFFSET(0xE0EBB30)
#define RPG_CLIENT_ELFFARMFIELDDATA_GETAVAILABLECELLDATALIST_OFFSET UNITYSDK_OFFSET(0xE0EBC90)
#define RPG_CLIENT_ELFFARMFIELDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE0EBFE0)
#define RPG_CLIENT_ELFFARMFIELDDATA_ISALLCELLMATURED_OFFSET UNITYSDK_OFFSET(0xE0EC030)
#define RPG_CLIENT_ELFFARMFIELDDATA_ISANYCELLMATURED_OFFSET UNITYSDK_OFFSET(0xE0EC150)
#define RPG_CLIENT_ELFFARMFIELDDATA_HASUNMATUREDCELL_OFFSET UNITYSDK_OFFSET(0xE0EC290)
#define RPG_CLIENT_ELFFARMFIELDDATA_HASEMPTYCELL_OFFSET UNITYSDK_OFFSET(0xE0EC3C0)
#define RPG_CLIENT_ELFFARMFIELDDATA_ISUNLOCKBEFORESPECIFICPROGRESS_OFFSET UNITYSDK_OFFSET(0xE0EC4E0)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0EC780)
#define RPG_CLIENT_ELFFARMFIELDDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE0EC790)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE0EC720)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_CELLIDARRAY_OFFSET UNITYSDK_OFFSET(0xE0EB9F0)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_BIGCROPSCELLID_OFFSET UNITYSDK_OFFSET(0xE0EBA90)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_BIGCROPSREPLACECELLIDLIST_OFFSET UNITYSDK_OFFSET(0xE0EBF40)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xE0EC7A0)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xE0EC840)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_PROPGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xE0EC8E0)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_PROPCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0xE0EC980)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE0ECA20)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0xE0ECC30)
#define RPG_CLIENT_ELFFARMFIELDDATA_SET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0xE0ECC40)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_CELLDATALIST_OFFSET UNITYSDK_OFFSET(0xE0ECC50)
#define RPG_CLIENT_ELFFARMFIELDDATA_SET_CELLDATALIST_OFFSET UNITYSDK_OFFSET(0xE0ECC60)
#define RPG_CLIENT_ELFFARMFIELDDATA_GET_HUGECELLDATA_OFFSET UNITYSDK_OFFSET(0xE0ECC70)
#define RPG_CLIENT_ELFFARMFIELDDATA_SET_HUGECELLDATA_OFFSET UNITYSDK_OFFSET(0xE0ECC80)

namespace RPG::Client {
namespace offsets {
struct ElfFarmFieldData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66305u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HugeCellData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CellDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPurchased_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0EB7E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0EB6F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCells = 0xE0EB7F0u;
    static constexpr ::std::uintptr_t kRva_GetCellData = 0xE0EBB30u;
    static constexpr ::std::uintptr_t kRva_GetAvailableCellDataList = 0xE0EBC90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE0EBFE0u;
    static constexpr ::std::uintptr_t kRva_IsAllCellMatured = 0xE0EC030u;
    static constexpr ::std::uintptr_t kRva_IsAnyCellMatured = 0xE0EC150u;
    static constexpr ::std::uintptr_t kRva_HasUnMaturedCell = 0xE0EC290u;
    static constexpr ::std::uintptr_t kRva_HasEmptyCell = 0xE0EC3C0u;
    static constexpr ::std::uintptr_t kRva_IsUnlockBeforeSpecificProgress = 0xE0EC4E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0EC780u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE0EC790u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE0EC720u;
    static constexpr ::std::uintptr_t kRva_get_u_CellIDArray = 0xE0EB9F0u;
    static constexpr ::std::uintptr_t kRva_get_BigCropsCellID = 0xE0EBA90u;
    static constexpr ::std::uintptr_t kRva_get_BigCropsReplaceCellIDList = 0xE0EBF40u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xE0EC7A0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDList = 0xE0EC840u;
    static constexpr ::std::uintptr_t kRva_get_PropGroupIDList = 0xE0EC8E0u;
    static constexpr ::std::uintptr_t kRva_get_PropConfigIDList = 0xE0EC980u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE0ECA20u;
    static constexpr ::std::uintptr_t kRva_get_IsPurchased = 0xE0ECC30u;
    static constexpr ::std::uintptr_t kRva_set_IsPurchased = 0xE0ECC40u;
    static constexpr ::std::uintptr_t kRva_get_CellDataList = 0xE0ECC50u;
    static constexpr ::std::uintptr_t kRva_set_CellDataList = 0xE0ECC60u;
    static constexpr ::std::uintptr_t kRva_get_HugeCellData = 0xE0ECC70u;
    static constexpr ::std::uintptr_t kRva_set_HugeCellData = 0xE0ECC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmFieldData_TypeDefinitionIndex = 66305u;
#pragma pack(push, 1)
class ElfFarmFieldData : public ::Il2CppObject {
public:
    ::RPG::Client::ElfFarmCellData* m_HugeCellData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ElfFarmCellData*>* m_CellDataList_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsPurchased_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0EB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfFarmFieldData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0EB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfFarmFieldData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmFieldData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateCells = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCells { static constexpr ::std::uintptr_t rva = 0xE0EB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCells"; using Fn = Fn_m_CreateCells; };
    ::System::Void m_CreateCells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_CREATECELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_CREATECELLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellData = ::RPG::Client::ElfFarmCellData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCellData { static constexpr ::std::uintptr_t rva = 0xE0EBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellData"; using Fn = Fn_GetCellData; };
    ::RPG::Client::ElfFarmCellData* GetCellData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GETCELLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmCellData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GETCELLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableCellDataList = ::Il2CppList<::RPG::Client::ElfFarmCellData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableCellDataList { static constexpr ::std::uintptr_t rva = 0xE0EBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableCellDataList"; using Fn = Fn_GetAvailableCellDataList; };
    ::Il2CppList<::RPG::Client::ElfFarmCellData*>* GetAvailableCellDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GETAVAILABLECELLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmCellData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GETAVAILABLECELLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE0EBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllCellMatured = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllCellMatured { static constexpr ::std::uintptr_t rva = 0xE0EC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllCellMatured"; using Fn = Fn_IsAllCellMatured; };
    ::System::Boolean IsAllCellMatured(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_ISALLCELLMATURED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_ISALLCELLMATURED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyCellMatured = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyCellMatured { static constexpr ::std::uintptr_t rva = 0xE0EC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyCellMatured"; using Fn = Fn_IsAnyCellMatured; };
    ::System::Boolean IsAnyCellMatured(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_ISANYCELLMATURED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_ISANYCELLMATURED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUnMaturedCell = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnMaturedCell { static constexpr ::std::uintptr_t rva = 0xE0EC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnMaturedCell"; using Fn = Fn_HasUnMaturedCell; };
    ::System::Boolean HasUnMaturedCell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_HASUNMATUREDCELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_HASUNMATUREDCELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasEmptyCell = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEmptyCell { static constexpr ::std::uintptr_t rva = 0xE0EC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEmptyCell"; using Fn = Fn_HasEmptyCell; };
    ::System::Boolean HasEmptyCell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_HASEMPTYCELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_HASEMPTYCELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlockBeforeSpecificProgress = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlockBeforeSpecificProgress { static constexpr ::std::uintptr_t rva = 0xE0EC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockBeforeSpecificProgress"; using Fn = Fn_IsUnlockBeforeSpecificProgress; };
    ::System::Boolean IsUnlockBeforeSpecificProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_ISUNLOCKBEFORESPECIFICPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_ISUNLOCKBEFORESPECIFICPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0EC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE0EC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantFieldConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE0EC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantFieldConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantFieldConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CellIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CellIDArray { static constexpr ::std::uintptr_t rva = 0xE0EB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CellIDArray"; using Fn = Fn_get_u_CellIDArray; };
    ::Il2CppArray<::System::UInt32>* get_u_CellIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_CELLIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_CELLIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigCropsCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigCropsCellID { static constexpr ::std::uintptr_t rva = 0xE0EBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigCropsCellID"; using Fn = Fn_get_BigCropsCellID; };
    ::System::UInt32 get_BigCropsCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_BIGCROPSCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_BIGCROPSCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigCropsReplaceCellIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigCropsReplaceCellIDList { static constexpr ::std::uintptr_t rva = 0xE0EBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigCropsReplaceCellIDList"; using Fn = Fn_get_BigCropsReplaceCellIDList; };
    ::Il2CppArray<::System::UInt32>* get_BigCropsReplaceCellIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_BIGCROPSREPLACECELLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_BIGCROPSREPLACECELLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xE0EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDList { static constexpr ::std::uintptr_t rva = 0xE0EC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDList"; using Fn = Fn_get_UnlockIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_UNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_UNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropGroupIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropGroupIDList { static constexpr ::std::uintptr_t rva = 0xE0EC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropGroupIDList"; using Fn = Fn_get_PropGroupIDList; };
    ::Il2CppArray<::System::UInt32>* get_PropGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_PROPGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_PROPGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropConfigIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropConfigIDList { static constexpr ::std::uintptr_t rva = 0xE0EC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropConfigIDList"; using Fn = Fn_get_PropConfigIDList; };
    ::Il2CppArray<::System::UInt32>* get_PropConfigIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_PROPCONFIGIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_PROPCONFIGIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE0ECA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPurchased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPurchased { static constexpr ::std::uintptr_t rva = 0xE0ECC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPurchased"; using Fn = Fn_get_IsPurchased; };
    ::System::Boolean get_IsPurchased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_ISPURCHASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_ISPURCHASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPurchased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPurchased { static constexpr ::std::uintptr_t rva = 0xE0ECC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPurchased"; using Fn = Fn_set_IsPurchased; };
    ::System::Void set_IsPurchased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_SET_ISPURCHASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_SET_ISPURCHASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellDataList = ::Il2CppList<::RPG::Client::ElfFarmCellData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellDataList { static constexpr ::std::uintptr_t rva = 0xE0ECC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellDataList"; using Fn = Fn_get_CellDataList; };
    ::Il2CppList<::RPG::Client::ElfFarmCellData*>* get_CellDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_CELLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmCellData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_CELLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfFarmCellData*>*, const ::MethodInfo*);
    struct Hook_set_CellDataList { static constexpr ::std::uintptr_t rva = 0xE0ECC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellDataList"; using Fn = Fn_set_CellDataList; };
    ::System::Void set_CellDataList(::Il2CppList<::RPG::Client::ElfFarmCellData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_SET_CELLDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfFarmCellData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_SET_CELLDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HugeCellData = ::RPG::Client::ElfFarmCellData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HugeCellData { static constexpr ::std::uintptr_t rva = 0xE0ECC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HugeCellData"; using Fn = Fn_get_HugeCellData; };
    ::RPG::Client::ElfFarmCellData* get_HugeCellData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_GET_HUGECELLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmCellData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_GET_HUGECELLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HugeCellData = ::System::Void (*)(void*, ::RPG::Client::ElfFarmCellData*, const ::MethodInfo*);
    struct Hook_set_HugeCellData { static constexpr ::std::uintptr_t rva = 0xE0ECC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HugeCellData"; using Fn = Fn_set_HugeCellData; };
    ::System::Void set_HugeCellData(::RPG::Client::ElfFarmCellData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMFIELDDATA_SET_HUGECELLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmCellData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMFIELDDATA_SET_HUGECELLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmFieldData) == 0x28, "ElfFarmFieldData size mismatch");
static_assert(offsetof(ElfFarmFieldData, m_HugeCellData_k_u_BackingField) == 0x10, "ElfFarmFieldData.m_HugeCellData_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmFieldData, m_CellDataList_k_u_BackingField) == 0x18, "ElfFarmFieldData.m_CellDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmFieldData, m_ID_k_u_BackingField) == 0x20, "ElfFarmFieldData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmFieldData, m_IsPurchased_k_u_BackingField) == 0x24, "ElfFarmFieldData.m_IsPurchased_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
