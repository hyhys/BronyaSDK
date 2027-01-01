#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD72A520)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD728A80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD728D20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_SYNCUNLOCKMARBLESEALS_OFFSET UNITYSDK_OFFSET(0xD728DB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_FETCHDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xD7294D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLESEALBYID_OFFSET UNITYSDK_OFFSET(0xD7292A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLEBYIDINTERFACE_OFFSET UNITYSDK_OFFSET(0xD729630)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLESHOWLIST_OFFSET UNITYSDK_OFFSET(0xD729680)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETALLMARBLESEALLIST_OFFSET UNITYSDK_OFFSET(0xD729850)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETSHOPMARBLELIST_OFFSET UNITYSDK_OFFSET(0xD729890)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_BUYSEAL_OFFSET UNITYSDK_OFFSET(0xD729A50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETUNLOCKMARBLESEALLIST_OFFSET UNITYSDK_OFFSET(0xD729C20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_RPG_CLIENT_ACTIVITYMARBLE_IMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_OFFSET UNITYSDK_OFFSET(0xD729E00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETAVAILABLEMARBLESEALLIST_OFFSET UNITYSDK_OFFSET(0xD729F70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETUNLOCKMARBLESEALCOUNT_OFFSET UNITYSDK_OFFSET(0xD72A170)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_INITALLMARBLESEALS_OFFSET UNITYSDK_OFFSET(0xD728AD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GET_ISALLUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD72A2B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GET_HASNEWTOBUY_OFFSET UNITYSDK_OFFSET(0xD72A3D0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79544u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllMarbleSealList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72A520u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD728A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD728D20u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockMarbleSeals = 0xD728DB0u;
    static constexpr ::std::uintptr_t kRva_FetchDependantSubMissionIDs = 0xD7294D0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleSealByID = 0xD7292A0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleByIDInterface = 0xD729630u;
    static constexpr int kSlot_GetMarbleByIDInterface = 5;
    static constexpr ::std::uintptr_t kRva_GetMarbleShowList = 0xD729680u;
    static constexpr ::std::uintptr_t kRva_GetAllMarbleSealList = 0xD729850u;
    static constexpr ::std::uintptr_t kRva_GetShopMarbleList = 0xD729890u;
    static constexpr ::std::uintptr_t kRva_BuySeal = 0xD729A50u;
    static constexpr ::std::uintptr_t kRva_GetUnlockMarbleSealList = 0xD729C20u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface = 0xD729E00u;
    static constexpr int kSlot_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface = 4;
    static constexpr ::std::uintptr_t kRva_GetAvailableMarbleSealList = 0xD729F70u;
    static constexpr ::std::uintptr_t kRva_GetUnlockMarbleSealCount = 0xD72A170u;
    static constexpr ::std::uintptr_t kRva_m_InitAllMarbleSeals = 0xD728AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllUnlocked = 0xD72A2B0u;
    static constexpr ::std::uintptr_t kRva_get_HasNewToBuy = 0xD72A3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealManager_TypeDefinitionIndex = 79544u;
#pragma pack(push, 1)
class MarbleSealManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityMarble::MarbleSealManager__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* m_AllMarbleSealList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD728A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD728D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncUnlockMarbleSeals = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlockMarbleSeals { static constexpr ::std::uintptr_t rva = 0xD728DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockMarbleSeals"; using Fn = Fn_SyncUnlockMarbleSeals; };
    ::System::Void SyncUnlockMarbleSeals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_SYNCUNLOCKMARBLESEALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_SYNCUNLOCKMARBLESEALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FetchDependantSubMissionIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xD7294D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchDependantSubMissionIDs"; using Fn = Fn_FetchDependantSubMissionIDs; };
    ::System::Void FetchDependantSubMissionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_FETCHDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_FETCHDEPENDANTSUBMISSIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleSealByID = ::RPG::Client::ActivityMarble::MarbleSealData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleSealByID { static constexpr ::std::uintptr_t rva = 0xD7292A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleSealByID"; using Fn = Fn_GetMarbleSealByID; };
    ::RPG::Client::ActivityMarble::MarbleSealData* GetMarbleSealByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLESEALBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLESEALBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleByIDInterface = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleByIDInterface { static constexpr ::std::uintptr_t rva = 0xD729630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetMarbleByIDInterface"; using Fn = Fn_GetMarbleByIDInterface; };
    ::RPG::Client::ActivityMarble::IMarbleData* GetMarbleByIDInterface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLEBYIDINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLEBYIDINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::IMarbleData* CallVirtual_GetMarbleByIDInterface(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::IMarbleData*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetMarbleShowList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleShowList { static constexpr ::std::uintptr_t rva = 0xD729680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleShowList"; using Fn = Fn_GetMarbleShowList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* GetMarbleShowList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLESHOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETMARBLESHOWLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMarbleSealList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMarbleSealList { static constexpr ::std::uintptr_t rva = 0xD729850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMarbleSealList"; using Fn = Fn_GetAllMarbleSealList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* GetAllMarbleSealList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETALLMARBLESEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETALLMARBLESEALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShopMarbleList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopMarbleList { static constexpr ::std::uintptr_t rva = 0xD729890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopMarbleList"; using Fn = Fn_GetShopMarbleList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* GetShopMarbleList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETSHOPMARBLELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETSHOPMARBLELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuySeal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuySeal { static constexpr ::std::uintptr_t rva = 0xD729A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuySeal"; using Fn = Fn_BuySeal; };
    ::System::Void BuySeal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_BUYSEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_BUYSEAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockMarbleSealList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockMarbleSealList { static constexpr ::std::uintptr_t rva = 0xD729C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockMarbleSealList"; using Fn = Fn_GetUnlockMarbleSealList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* GetUnlockMarbleSealList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETUNLOCKMARBLESEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETUNLOCKMARBLESEALLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface { static constexpr ::std::uintptr_t rva = 0xD729E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.ActivityMarble.IMarbleManager.GetAvailableMarbleListInterface"; using Fn = Fn_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface; };
    ::Il2CppObject* RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_RPG_CLIENT_ACTIVITYMARBLE_IMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_RPG_CLIENT_ACTIVITYMARBLE_IMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetAvailableMarbleSealList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvailableMarbleSealList { static constexpr ::std::uintptr_t rva = 0xD729F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableMarbleSealList"; using Fn = Fn_GetAvailableMarbleSealList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* GetAvailableMarbleSealList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETAVAILABLEMARBLESEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETAVAILABLEMARBLESEALLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockMarbleSealCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockMarbleSealCount { static constexpr ::std::uintptr_t rva = 0xD72A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockMarbleSealCount"; using Fn = Fn_GetUnlockMarbleSealCount; };
    ::System::UInt32 GetUnlockMarbleSealCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETUNLOCKMARBLESEALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GETUNLOCKMARBLESEALCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllMarbleSeals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllMarbleSeals { static constexpr ::std::uintptr_t rva = 0xD728AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllMarbleSeals"; using Fn = Fn_m_InitAllMarbleSeals; };
    ::System::Void m_InitAllMarbleSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_INITALLMARBLESEALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_INITALLMARBLESEALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllUnlocked { static constexpr ::std::uintptr_t rva = 0xD72A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllUnlocked"; using Fn = Fn_get_IsAllUnlocked; };
    ::System::Boolean get_IsAllUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GET_ISALLUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GET_ISALLUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNewToBuy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNewToBuy { static constexpr ::std::uintptr_t rva = 0xD72A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNewToBuy"; using Fn = Fn_get_HasNewToBuy; };
    ::System::Boolean get_HasNewToBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GET_HASNEWTOBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_GET_HASNEWTOBUY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealManager) == 0x18, "MarbleSealManager size mismatch");
static_assert(offsetof(MarbleSealManager, m_AllMarbleSealList) == 0x10, "MarbleSealManager.m_AllMarbleSealList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
