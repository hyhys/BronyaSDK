#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1167D0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE114370)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE114670)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_INITEMPLOYEEDATA_OFFSET UNITYSDK_OFFSET(0xE1143C0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETEMPLOYEEDATA_OFFSET UNITYSDK_OFFSET(0xE114710)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLUNLOCKEMPLOYEE_OFFSET UNITYSDK_OFFSET(0xE1147C0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLDEVELOPEDEMPLOYEES_OFFSET UNITYSDK_OFFSET(0xE114A40)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLNEWUNLOCKEMPLOYEE_OFFSET UNITYSDK_OFFSET(0xE114CF0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLWAITER_OFFSET UNITYSDK_OFFSET(0xE114FB0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLFARMER_OFFSET UNITYSDK_OFFSET(0xE115280)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLPURCHASEDFARMER_OFFSET UNITYSDK_OFFSET(0xE115540)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLCHEF_OFFSET UNITYSDK_OFFSET(0xE115850)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_HASAUTOABILITYEMPLOYEE_OFFSET UNITYSDK_OFFSET(0xE115B20)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_SYNCEMPLOYEEUPGRADE_OFFSET UNITYSDK_OFFSET(0xE115EF0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE115F60)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GET_WAITERCOUNT_OFFSET UNITYSDK_OFFSET(0xE1163D0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GET_CHIEFCOUNT_OFFSET UNITYSDK_OFFSET(0xE1165D0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantEmployeeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66290u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmployeeDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1167D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE114370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE114670u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_InitEmployeeData = 0xE1143C0u;
    static constexpr ::std::uintptr_t kRva_GetEmployeeData = 0xE114710u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockEmployee = 0xE1147C0u;
    static constexpr ::std::uintptr_t kRva_GetAllDevelopedEmployees = 0xE114A40u;
    static constexpr ::std::uintptr_t kRva_GetAllNewUnlockEmployee = 0xE114CF0u;
    static constexpr ::std::uintptr_t kRva_GetAllWaiter = 0xE114FB0u;
    static constexpr ::std::uintptr_t kRva_GetAllFarmer = 0xE115280u;
    static constexpr ::std::uintptr_t kRva_GetAllPurchasedFarmer = 0xE115540u;
    static constexpr ::std::uintptr_t kRva_GetAllChef = 0xE115850u;
    static constexpr ::std::uintptr_t kRva_HasAutoAbilityEmployee = 0xE115B20u;
    static constexpr ::std::uintptr_t kRva_SyncEmployeeUpgrade = 0xE115EF0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE115F60u;
    static constexpr ::std::uintptr_t kRva_get_WaiterCount = 0xE1163D0u;
    static constexpr ::std::uintptr_t kRva_get_ChiefCount = 0xE1165D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantEmployeeInfo_TypeDefinitionIndex = 66290u;
#pragma pack(push, 1)
class ElfRestaurantEmployeeInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantEmployeeData*>* EmployeeDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE114370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE114670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_InitEmployeeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEmployeeData { static constexpr ::std::uintptr_t rva = 0xE1143C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEmployeeData"; using Fn = Fn_m_InitEmployeeData; };
    ::System::Void m_InitEmployeeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_INITEMPLOYEEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_INITEMPLOYEEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmployeeData = ::RPG::Client::ElfRestaurantEmployeeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmployeeData { static constexpr ::std::uintptr_t rva = 0xE114710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmployeeData"; using Fn = Fn_GetEmployeeData; };
    ::RPG::Client::ElfRestaurantEmployeeData* GetEmployeeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETEMPLOYEEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantEmployeeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETEMPLOYEEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllUnlockEmployee = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockEmployee { static constexpr ::std::uintptr_t rva = 0xE1147C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockEmployee"; using Fn = Fn_GetAllUnlockEmployee; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllUnlockEmployee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLUNLOCKEMPLOYEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLUNLOCKEMPLOYEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDevelopedEmployees = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDevelopedEmployees { static constexpr ::std::uintptr_t rva = 0xE114A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDevelopedEmployees"; using Fn = Fn_GetAllDevelopedEmployees; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllDevelopedEmployees(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLDEVELOPEDEMPLOYEES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLDEVELOPEDEMPLOYEES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNewUnlockEmployee = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNewUnlockEmployee { static constexpr ::std::uintptr_t rva = 0xE114CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNewUnlockEmployee"; using Fn = Fn_GetAllNewUnlockEmployee; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllNewUnlockEmployee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLNEWUNLOCKEMPLOYEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLNEWUNLOCKEMPLOYEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllWaiter = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllWaiter { static constexpr ::std::uintptr_t rva = 0xE114FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWaiter"; using Fn = Fn_GetAllWaiter; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllWaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLWAITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllFarmer = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllFarmer { static constexpr ::std::uintptr_t rva = 0xE115280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFarmer"; using Fn = Fn_GetAllFarmer; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllFarmer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLFARMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLFARMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPurchasedFarmer = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPurchasedFarmer { static constexpr ::std::uintptr_t rva = 0xE115540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPurchasedFarmer"; using Fn = Fn_GetAllPurchasedFarmer; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllPurchasedFarmer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLPURCHASEDFARMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLPURCHASEDFARMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllChef = ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllChef { static constexpr ::std::uintptr_t rva = 0xE115850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllChef"; using Fn = Fn_GetAllChef; };
    ::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* GetAllChef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLCHEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantEmployeeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GETALLCHEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAutoAbilityEmployee = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAutoAbilityEmployee { static constexpr ::std::uintptr_t rva = 0xE115B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAutoAbilityEmployee"; using Fn = Fn_HasAutoAbilityEmployee; };
    ::System::Boolean HasAutoAbilityEmployee(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_HASAUTOABILITYEMPLOYEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_HASAUTOABILITYEMPLOYEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncEmployeeUpgrade = ::System::Void (*)(void*, ::AGFGGFBNOJC*, const ::MethodInfo*);
    struct Hook_SyncEmployeeUpgrade { static constexpr ::std::uintptr_t rva = 0xE115EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEmployeeUpgrade"; using Fn = Fn_SyncEmployeeUpgrade; };
    ::System::Void SyncEmployeeUpgrade(::AGFGGFBNOJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_SYNCEMPLOYEEUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGFGGFBNOJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_SYNCEMPLOYEEUPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IILBDJMKELG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE115F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IILBDJMKELG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IILBDJMKELG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaiterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaiterCount { static constexpr ::std::uintptr_t rva = 0xE1163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaiterCount"; using Fn = Fn_get_WaiterCount; };
    ::System::UInt32 get_WaiterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GET_WAITERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GET_WAITERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChiefCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChiefCount { static constexpr ::std::uintptr_t rva = 0xE1165D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChiefCount"; using Fn = Fn_get_ChiefCount; };
    ::System::UInt32 get_ChiefCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GET_CHIEFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEINFO_GET_CHIEFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantEmployeeInfo) == 0x18, "ElfRestaurantEmployeeInfo size mismatch");
static_assert(offsetof(ElfRestaurantEmployeeInfo, EmployeeDataDict) == 0x10, "ElfRestaurantEmployeeInfo.EmployeeDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
