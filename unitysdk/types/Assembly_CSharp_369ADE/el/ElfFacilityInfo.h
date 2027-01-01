#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFFACILITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E9D70)
#define RPG_CLIENT_ELFFACILITYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE0E7C30)
#define RPG_CLIENT_ELFFACILITYINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0E7EA0)
#define RPG_CLIENT_ELFFACILITYINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE0E7F40)
#define RPG_CLIENT_ELFFACILITYINFO_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE0E8080)
#define RPG_CLIENT_ELFFACILITYINFO_GETFACILITY_OFFSET UNITYSDK_OFFSET(0xE0E8480)
#define RPG_CLIENT_ELFFACILITYINFO_ISFACILITYPURCHASED_OFFSET UNITYSDK_OFFSET(0xE0E8570)
#define RPG_CLIENT_ELFFACILITYINFO_GETPLATFORMDATA_OFFSET UNITYSDK_OFFSET(0xE0E86B0)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDFACILITYDATA_OFFSET UNITYSDK_OFFSET(0xE0E88A0)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLNEWUNLOCKFACILITYDATA_OFFSET UNITYSDK_OFFSET(0xE0E8B50)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDTABLECOUNT_OFFSET UNITYSDK_OFFSET(0xE0E8E10)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDTABLEDATA_OFFSET UNITYSDK_OFFSET(0xE0E9060)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLUNPURCHASEDTABLEDATA_OFFSET UNITYSDK_OFFSET(0xE0E9320)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDDEVICESDATA_OFFSET UNITYSDK_OFFSET(0xE0E95E0)
#define RPG_CLIENT_ELFFACILITYINFO_GETDRINKMACHINEDATA_OFFSET UNITYSDK_OFFSET(0xE0E98B0)
#define RPG_CLIENT_ELFFACILITYINFO_GETALLUNPURCHASEDDEVICESDATA_OFFSET UNITYSDK_OFFSET(0xE0E9AA0)

namespace RPG::Client {
namespace offsets {
struct ElfFacilityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66301u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FacilityMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E9D70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0E7C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0E7EA0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE0E7F40u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE0E8080u;
    static constexpr ::std::uintptr_t kRva_GetFacility = 0xE0E8480u;
    static constexpr ::std::uintptr_t kRva_IsFacilityPurchased = 0xE0E8570u;
    static constexpr ::std::uintptr_t kRva_GetPlatformData = 0xE0E86B0u;
    static constexpr ::std::uintptr_t kRva_GetAllPurchasedFacilityData = 0xE0E88A0u;
    static constexpr ::std::uintptr_t kRva_GetAllNewUnlockFacilityData = 0xE0E8B50u;
    static constexpr ::std::uintptr_t kRva_GetAllPurchasedTableCount = 0xE0E8E10u;
    static constexpr ::std::uintptr_t kRva_GetAllPurchasedTableData = 0xE0E9060u;
    static constexpr ::std::uintptr_t kRva_GetAllUnPurchasedTableData = 0xE0E9320u;
    static constexpr ::std::uintptr_t kRva_GetAllPurchasedDevicesData = 0xE0E95E0u;
    static constexpr ::std::uintptr_t kRva_GetDrinkMachineData = 0xE0E98B0u;
    static constexpr ::std::uintptr_t kRva_GetAllUnPurchasedDevicesData = 0xE0E9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFacilityInfo_TypeDefinitionIndex = 66301u;
#pragma pack(push, 1)
class ElfFacilityInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFacilityDataItem*>* FacilityMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0E7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0E7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GHFEKEGEFAC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE0E7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GHFEKEGEFAC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHFEKEGEFAC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE0E8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFacility = ::RPG::Client::ElfFacilityDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFacility { static constexpr ::std::uintptr_t rva = 0xE0E8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFacility"; using Fn = Fn_GetFacility; };
    ::RPG::Client::ElfFacilityDataItem* GetFacility(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETFACILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFacilityDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETFACILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFacilityPurchased = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFacilityPurchased { static constexpr ::std::uintptr_t rva = 0xE0E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFacilityPurchased"; using Fn = Fn_IsFacilityPurchased; };
    ::System::Boolean IsFacilityPurchased(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_ISFACILITYPURCHASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_ISFACILITYPURCHASED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlatformData = ::RPG::Client::ElfFacilityDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatformData { static constexpr ::std::uintptr_t rva = 0xE0E86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformData"; using Fn = Fn_GetPlatformData; };
    ::RPG::Client::ElfFacilityDataItem* GetPlatformData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETPLATFORMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFacilityDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETPLATFORMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPurchasedFacilityData = ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPurchasedFacilityData { static constexpr ::std::uintptr_t rva = 0xE0E88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPurchasedFacilityData"; using Fn = Fn_GetAllPurchasedFacilityData; };
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* GetAllPurchasedFacilityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDFACILITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDFACILITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNewUnlockFacilityData = ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNewUnlockFacilityData { static constexpr ::std::uintptr_t rva = 0xE0E8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNewUnlockFacilityData"; using Fn = Fn_GetAllNewUnlockFacilityData; };
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* GetAllNewUnlockFacilityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLNEWUNLOCKFACILITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLNEWUNLOCKFACILITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPurchasedTableCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPurchasedTableCount { static constexpr ::std::uintptr_t rva = 0xE0E8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPurchasedTableCount"; using Fn = Fn_GetAllPurchasedTableCount; };
    ::System::Int32 GetAllPurchasedTableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDTABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDTABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPurchasedTableData = ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPurchasedTableData { static constexpr ::std::uintptr_t rva = 0xE0E9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPurchasedTableData"; using Fn = Fn_GetAllPurchasedTableData; };
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* GetAllPurchasedTableData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDTABLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDTABLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnPurchasedTableData = ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnPurchasedTableData { static constexpr ::std::uintptr_t rva = 0xE0E9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnPurchasedTableData"; using Fn = Fn_GetAllUnPurchasedTableData; };
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* GetAllUnPurchasedTableData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLUNPURCHASEDTABLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLUNPURCHASEDTABLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPurchasedDevicesData = ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPurchasedDevicesData { static constexpr ::std::uintptr_t rva = 0xE0E95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPurchasedDevicesData"; using Fn = Fn_GetAllPurchasedDevicesData; };
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* GetAllPurchasedDevicesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDDEVICESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLPURCHASEDDEVICESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDrinkMachineData = ::RPG::Client::ElfFacilityDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDrinkMachineData { static constexpr ::std::uintptr_t rva = 0xE0E98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrinkMachineData"; using Fn = Fn_GetDrinkMachineData; };
    ::RPG::Client::ElfFacilityDataItem* GetDrinkMachineData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETDRINKMACHINEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFacilityDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETDRINKMACHINEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnPurchasedDevicesData = ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnPurchasedDevicesData { static constexpr ::std::uintptr_t rva = 0xE0E9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnPurchasedDevicesData"; using Fn = Fn_GetAllUnPurchasedDevicesData; };
    ::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* GetAllUnPurchasedDevicesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFACILITYINFO_GETALLUNPURCHASEDDEVICESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFacilityDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFACILITYINFO_GETALLUNPURCHASEDDEVICESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFacilityInfo) == 0x18, "ElfFacilityInfo size mismatch");
static_assert(offsetof(ElfFacilityInfo, FacilityMap) == 0x10, "ElfFacilityInfo.FacilityMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
