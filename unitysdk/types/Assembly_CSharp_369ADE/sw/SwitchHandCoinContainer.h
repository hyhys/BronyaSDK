#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5FAB60)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_INIT_OFFSET UNITYSDK_OFFSET(0xF5F8D50)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5F9160)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETSWITCHHANDCOINDATALIST_OFFSET UNITYSDK_OFFSET(0xF5F9410)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETPUZZLECOLLECTCOINCNT_OFFSET UNITYSDK_OFFSET(0xF5F9450)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETPUZZLETOTALCOINCNT_OFFSET UNITYSDK_OFFSET(0xF5F94E0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_SYNCCOLLECTCOINCNT_OFFSET UNITYSDK_OFFSET(0xF5F9570)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_ISCOLLECTALLCOIN_OFFSET UNITYSDK_OFFSET(0xF5F95F0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xF5F8DB0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_REMOVENOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xF5F9200)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONSWITCHHANDSHOW_OFFSET UNITYSDK_OFFSET(0xF5F96F0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONSWITCHHANDHIDE_OFFSET UNITYSDK_OFFSET(0xF5F9C10)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xF5F9AE0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xF5F92E0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONPROPSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xF5F9CB0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_FIRECOLLECTCOINFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xF5FA210)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_TRYUPDATESERVERCOIN_OFFSET UNITYSDK_OFFSET(0xF5FA5C0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_INITCOINDATA_OFFSET UNITYSDK_OFFSET(0xF5F9750)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_INITPUZZLECOINCNT_OFFSET UNITYSDK_OFFSET(0xF5F8E90)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_UPDATEPUZZLECOINCNT_OFFSET UNITYSDK_OFFSET(0xF5F9E20)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_NOTIFYTOAST_OFFSET UNITYSDK_OFFSET(0xF5FA9C0)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_UPDATESERVERCOIN_OFFSET UNITYSDK_OFFSET(0xF5FA6B0)

namespace RPG::Client {
namespace offsets {
struct SwitchHandCoinContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71147u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoinDataList = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_PuzzleTotalCoinCnt = 0x20u;
    static constexpr ::std::size_t kField_m_PuzzleCollectCoinCnt = 0x28u;
    static constexpr ::std::size_t kField_m_GET_COIN_TEXT_ID = 0x30u;
    static constexpr ::std::size_t kField_m_GET_ALL_COIN_TEXT_ID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5FAB60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF5F8D50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5F9160u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetSwitchHandCoinDataList = 0xF5F9410u;
    static constexpr ::std::uintptr_t kRva_GetPuzzleCollectCoinCnt = 0xF5F9450u;
    static constexpr ::std::uintptr_t kRva_GetPuzzleTotalCoinCnt = 0xF5F94E0u;
    static constexpr ::std::uintptr_t kRva_SyncCollectCoinCnt = 0xF5F9570u;
    static constexpr ::std::uintptr_t kRva_IsCollectAllCoin = 0xF5F95F0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandler = 0xF5F8DB0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandler = 0xF5F9200u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchHandShow = 0xF5F96F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchHandHide = 0xF5F9C10u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEvent = 0xF5F9AE0u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterEvent = 0xF5F92E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPropStateChange = 0xF5F9CB0u;
    static constexpr ::std::uintptr_t kRva_FireCollectCoinFinishEvent = 0xF5FA210u;
    static constexpr ::std::uintptr_t kRva_TryUpdateServerCoin = 0xF5FA5C0u;
    static constexpr ::std::uintptr_t kRva_m_InitCoinData = 0xF5F9750u;
    static constexpr ::std::uintptr_t kRva_m_InitPuzzleCoinCnt = 0xF5F8E90u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePuzzleCoinCnt = 0xF5F9E20u;
    static constexpr ::std::uintptr_t kRva_m_NotifyToast = 0xF5FA9C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateServerCoin = 0xF5FA6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandCoinContainer_TypeDefinitionIndex = 71147u;
#pragma pack(push, 1)
class SwitchHandCoinContainer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0;
    ::Il2CppList<::RPG::Client::SwitchHandCoinData*>* m_CoinDataList; // 0x10
    ::RPG::Client::SwitchHandMazePuzzleDataManager* m_Owner; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_PuzzleTotalCoinCnt; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_PuzzleCollectCoinCnt; // 0x28
    ::RPG::Client::TextID m_GET_COIN_TEXT_ID; // 0x30
    ::RPG::Client::TextID m_GET_ALL_COIN_TEXT_ID; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5FAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::SwitchHandMazePuzzleDataManager*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF5F8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::SwitchHandMazePuzzleDataManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwitchHandMazePuzzleDataManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5F9160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetSwitchHandCoinDataList = ::Il2CppList<::RPG::Client::SwitchHandCoinData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSwitchHandCoinDataList { static constexpr ::std::uintptr_t rva = 0xF5F9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwitchHandCoinDataList"; using Fn = Fn_GetSwitchHandCoinDataList; };
    ::Il2CppList<::RPG::Client::SwitchHandCoinData*>* GetSwitchHandCoinDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETSWITCHHANDCOINDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwitchHandCoinData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETSWITCHHANDCOINDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPuzzleCollectCoinCnt = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPuzzleCollectCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5F9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleCollectCoinCnt"; using Fn = Fn_GetPuzzleCollectCoinCnt; };
    ::System::UInt32 GetPuzzleCollectCoinCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETPUZZLECOLLECTCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETPUZZLECOLLECTCOINCNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPuzzleTotalCoinCnt = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPuzzleTotalCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5F94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleTotalCoinCnt"; using Fn = Fn_GetPuzzleTotalCoinCnt; };
    ::System::UInt32 GetPuzzleTotalCoinCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETPUZZLETOTALCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_GETPUZZLETOTALCOINCNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCollectCoinCnt = ::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*);
    struct Hook_SyncCollectCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5F9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCollectCoinCnt"; using Fn = Fn_SyncCollectCoinCnt; };
    ::System::Void SyncCollectCoinCnt(::ENHOPAHGCMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_SYNCCOLLECTCOINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_SYNCCOLLECTCOINCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCollectAllCoin = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCollectAllCoin { static constexpr ::std::uintptr_t rva = 0xF5F95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCollectAllCoin"; using Fn = Fn_IsCollectAllCoin; };
    ::System::Boolean IsCollectAllCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_ISCOLLECTALLCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_ISCOLLECTALLCOIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xF5F8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandler"; using Fn = Fn_m_AddNotifyHandler; };
    ::System::Void m_AddNotifyHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandler { static constexpr ::std::uintptr_t rva = 0xF5F9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandler"; using Fn = Fn_m_RemoveNotifyHandler; };
    ::System::Void m_RemoveNotifyHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_REMOVENOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_REMOVENOTIFYHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSwitchHandShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchHandShow { static constexpr ::std::uintptr_t rva = 0xF5F96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchHandShow"; using Fn = Fn_m_OnSwitchHandShow; };
    ::System::Void m_OnSwitchHandShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONSWITCHHANDSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONSWITCHHANDSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchHandHide = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchHandHide { static constexpr ::std::uintptr_t rva = 0xF5F9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchHandHide"; using Fn = Fn_m_OnSwitchHandHide; };
    ::System::Void m_OnSwitchHandHide(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONSWITCHHANDHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONSWITCHHANDHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xF5F9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEvent"; using Fn = Fn_m_RegisterEvent; };
    ::System::Void m_RegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_REGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterEvent { static constexpr ::std::uintptr_t rva = 0xF5F92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterEvent"; using Fn = Fn_m_UnRegisterEvent; };
    ::System::Void m_UnRegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_UNREGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_UNREGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPropStateChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnPropStateChange { static constexpr ::std::uintptr_t rva = 0xF5F9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropStateChange"; using Fn = Fn_m_OnPropStateChange; };
    ::System::Void m_OnPropStateChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONPROPSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_ONPROPSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireCollectCoinFinishEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FireCollectCoinFinishEvent { static constexpr ::std::uintptr_t rva = 0xF5FA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireCollectCoinFinishEvent"; using Fn = Fn_FireCollectCoinFinishEvent; };
    ::System::Void FireCollectCoinFinishEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_FIRECOLLECTCOINFINISHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_FIRECOLLECTCOINFINISHEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpdateServerCoin = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryUpdateServerCoin { static constexpr ::std::uintptr_t rva = 0xF5FA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateServerCoin"; using Fn = Fn_TryUpdateServerCoin; };
    ::System::Void TryUpdateServerCoin(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_TRYUPDATESERVERCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_TRYUPDATESERVERCOIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitCoinData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCoinData { static constexpr ::std::uintptr_t rva = 0xF5F9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCoinData"; using Fn = Fn_m_InitCoinData; };
    ::System::Void m_InitCoinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_INITCOINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_INITCOINDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPuzzleCoinCnt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPuzzleCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5F8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPuzzleCoinCnt"; using Fn = Fn_m_InitPuzzleCoinCnt; };
    ::System::Void m_InitPuzzleCoinCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_INITPUZZLECOINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_INITPUZZLECOINCNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePuzzleCoinCnt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePuzzleCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5F9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePuzzleCoinCnt"; using Fn = Fn_m_UpdatePuzzleCoinCnt; };
    ::System::Void m_UpdatePuzzleCoinCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_UPDATEPUZZLECOINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_UPDATEPUZZLECOINCNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyToast = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_NotifyToast { static constexpr ::std::uintptr_t rva = 0xF5FA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyToast"; using Fn = Fn_m_NotifyToast; };
    ::System::Void m_NotifyToast(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_NOTIFYTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_NOTIFYTOAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateServerCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateServerCoin { static constexpr ::std::uintptr_t rva = 0xF5FA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateServerCoin"; using Fn = Fn_m_UpdateServerCoin; };
    ::System::Void m_UpdateServerCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_UPDATESERVERCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_UPDATESERVERCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandCoinContainer) == 0x50, "SwitchHandCoinContainer size mismatch");
static_assert(offsetof(SwitchHandCoinContainer, m_CoinDataList) == 0x10, "SwitchHandCoinContainer.m_CoinDataList offset mismatch");
static_assert(offsetof(SwitchHandCoinContainer, m_Owner) == 0x18, "SwitchHandCoinContainer.m_Owner offset mismatch");
static_assert(offsetof(SwitchHandCoinContainer, m_PuzzleTotalCoinCnt) == 0x20, "SwitchHandCoinContainer.m_PuzzleTotalCoinCnt offset mismatch");
static_assert(offsetof(SwitchHandCoinContainer, m_PuzzleCollectCoinCnt) == 0x28, "SwitchHandCoinContainer.m_PuzzleCollectCoinCnt offset mismatch");
static_assert(offsetof(SwitchHandCoinContainer, m_GET_COIN_TEXT_ID) == 0x30, "SwitchHandCoinContainer.m_GET_COIN_TEXT_ID offset mismatch");
static_assert(offsetof(SwitchHandCoinContainer, m_GET_ALL_COIN_TEXT_ID) == 0x40, "SwitchHandCoinContainer.m_GET_ALL_COIN_TEXT_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
