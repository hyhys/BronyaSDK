#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5FBA80)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF5FAC80)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5FB070)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETROWWRAPPERLIST_OFFSET UNITYSDK_OFFSET(0xF5FA8E0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETMAZEPUZZLEROWWRAPPER_OFFSET UNITYSDK_OFFSET(0xF5FA440)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETMAZEPUZZLEROWWRAPPER_OFFSET_2 UNITYSDK_OFFSET(0xF5FB130)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETPUZZLECOLLECTCOINCNT_OFFSET UNITYSDK_OFFSET(0xF5FB260)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETPUZZLETOTALCOINCNT_OFFSET UNITYSDK_OFFSET(0xF5FB370)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_SYNCCOLLECTCOINCNT_OFFSET UNITYSDK_OFFSET(0xF5FB480)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_TRYFIRECOINCOLLECTFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xF5FB4E0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_ISCHESTHIDDEN_OFFSET UNITYSDK_OFFSET(0xF5FB950)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INITMAZEPUZZLEROW_OFFSET UNITYSDK_OFFSET(0xF5FACD0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_CALCULATEPUZZLECOINCOLLECTCNT_OFFSET UNITYSDK_OFFSET(0xF5FB660)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INITCOINCONTAINER_OFFSET UNITYSDK_OFFSET(0xF5FAF60)

namespace RPG::Client {
namespace offsets {
struct SwitchHandMazePuzzleDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71150u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoinContainer = 0x10u;
    static constexpr ::std::size_t kField_m_RowList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5FBA80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF5FAC80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5FB070u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRowWrapperList = 0xF5FA8E0u;
    static constexpr ::std::uintptr_t kRva_GetMazePuzzleRowWrapper = 0xF5FA440u;
    static constexpr ::std::uintptr_t kRva_GetMazePuzzleRowWrapper_2 = 0xF5FB130u;
    static constexpr ::std::uintptr_t kRva_GetPuzzleCollectCoinCnt = 0xF5FB260u;
    static constexpr ::std::uintptr_t kRva_GetPuzzleTotalCoinCnt = 0xF5FB370u;
    static constexpr ::std::uintptr_t kRva_SyncCollectCoinCnt = 0xF5FB480u;
    static constexpr ::std::uintptr_t kRva_TryFireCoinCollectFinishEvent = 0xF5FB4E0u;
    static constexpr ::std::uintptr_t kRva_m_IsChestHidden = 0xF5FB950u;
    static constexpr ::std::uintptr_t kRva_m_InitMazePuzzleRow = 0xF5FACD0u;
    static constexpr ::std::uintptr_t kRva_m_CalculatePuzzleCoinCollectCnt = 0xF5FB660u;
    static constexpr ::std::uintptr_t kRva_m_InitCoinContainer = 0xF5FAF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandMazePuzzleDataManager_TypeDefinitionIndex = 71150u;
#pragma pack(push, 1)
class SwitchHandMazePuzzleDataManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::SwitchHandCoinContainer* m_CoinContainer; // 0x10
    ::Il2CppList<::RPG::Client::SwitchHandMazePuzzleRowWrapper*>* m_RowList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5FBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF5FAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5FB070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRowWrapperList = ::Il2CppList<::RPG::Client::SwitchHandMazePuzzleRowWrapper*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRowWrapperList { static constexpr ::std::uintptr_t rva = 0xF5FA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowWrapperList"; using Fn = Fn_GetRowWrapperList; };
    ::Il2CppList<::RPG::Client::SwitchHandMazePuzzleRowWrapper*>* GetRowWrapperList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETROWWRAPPERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwitchHandMazePuzzleRowWrapper*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETROWWRAPPERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMazePuzzleRowWrapper = ::RPG::Client::SwitchHandMazePuzzleRowWrapper* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMazePuzzleRowWrapper { static constexpr ::std::uintptr_t rva = 0xF5FA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazePuzzleRowWrapper"; using Fn = Fn_GetMazePuzzleRowWrapper; };
    ::RPG::Client::SwitchHandMazePuzzleRowWrapper* GetMazePuzzleRowWrapper(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETMAZEPUZZLEROWWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwitchHandMazePuzzleRowWrapper* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETMAZEPUZZLEROWWRAPPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMazePuzzleRowWrapper_2 = ::RPG::Client::SwitchHandMazePuzzleRowWrapper* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMazePuzzleRowWrapper_2 { static constexpr ::std::uintptr_t rva = 0xF5FB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazePuzzleRowWrapper"; using Fn = Fn_GetMazePuzzleRowWrapper_2; };
    ::RPG::Client::SwitchHandMazePuzzleRowWrapper* GetMazePuzzleRowWrapper_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETMAZEPUZZLEROWWRAPPER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwitchHandMazePuzzleRowWrapper* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETMAZEPUZZLEROWWRAPPER_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPuzzleCollectCoinCnt = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPuzzleCollectCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5FB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleCollectCoinCnt"; using Fn = Fn_GetPuzzleCollectCoinCnt; };
    ::System::UInt32 GetPuzzleCollectCoinCnt(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETPUZZLECOLLECTCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETPUZZLECOLLECTCOINCNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPuzzleTotalCoinCnt = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPuzzleTotalCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5FB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleTotalCoinCnt"; using Fn = Fn_GetPuzzleTotalCoinCnt; };
    ::System::UInt32 GetPuzzleTotalCoinCnt(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETPUZZLETOTALCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_GETPUZZLETOTALCOINCNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SyncCollectCoinCnt = ::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*);
    struct Hook_SyncCollectCoinCnt { static constexpr ::std::uintptr_t rva = 0xF5FB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCollectCoinCnt"; using Fn = Fn_SyncCollectCoinCnt; };
    ::System::Void SyncCollectCoinCnt(::ENHOPAHGCMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_SYNCCOLLECTCOINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_SYNCCOLLECTCOINCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryFireCoinCollectFinishEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryFireCoinCollectFinishEvent { static constexpr ::std::uintptr_t rva = 0xF5FB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFireCoinCollectFinishEvent"; using Fn = Fn_TryFireCoinCollectFinishEvent; };
    ::System::Void TryFireCoinCollectFinishEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_TRYFIRECOINCOLLECTFINISHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_TRYFIRECOINCOLLECTFINISHEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsChestHidden = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsChestHidden { static constexpr ::std::uintptr_t rva = 0xF5FB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChestHidden"; using Fn = Fn_m_IsChestHidden; };
    ::System::Boolean m_IsChestHidden(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_ISCHESTHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_ISCHESTHIDDEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitMazePuzzleRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMazePuzzleRow { static constexpr ::std::uintptr_t rva = 0xF5FACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMazePuzzleRow"; using Fn = Fn_m_InitMazePuzzleRow; };
    ::System::Void m_InitMazePuzzleRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INITMAZEPUZZLEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INITMAZEPUZZLEROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculatePuzzleCoinCollectCnt = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalculatePuzzleCoinCollectCnt { static constexpr ::std::uintptr_t rva = 0xF5FB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculatePuzzleCoinCollectCnt"; using Fn = Fn_m_CalculatePuzzleCoinCollectCnt; };
    ::System::UInt32 m_CalculatePuzzleCoinCollectCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_CALCULATEPUZZLECOINCOLLECTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_CALCULATEPUZZLECOINCOLLECTCNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCoinContainer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCoinContainer { static constexpr ::std::uintptr_t rva = 0xF5FAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCoinContainer"; using Fn = Fn_m_InitCoinContainer; };
    ::System::Void m_InitCoinContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INITCOINCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_INITCOINCONTAINER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandMazePuzzleDataManager) == 0x20, "SwitchHandMazePuzzleDataManager size mismatch");
static_assert(offsetof(SwitchHandMazePuzzleDataManager, m_CoinContainer) == 0x10, "SwitchHandMazePuzzleDataManager.m_CoinContainer offset mismatch");
static_assert(offsetof(SwitchHandMazePuzzleDataManager, m_RowList) == 0x18, "SwitchHandMazePuzzleDataManager.m_RowList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
