#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBEE10)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDCBDF60)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCBE230)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_SYNCDECKSSTATE_OFFSET UNITYSDK_OFFSET(0xDCBE2D0)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_RECORDDECKSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCBE480)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_LOADDECKDATAS_OFFSET UNITYSDK_OFFSET(0xDCBE010)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_SYNCDECKDATAS_OFFSET UNITYSDK_OFFSET(0xDCBE740)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_SETUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xDCBEAD0)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_TRYGETDECKDATA_OFFSET UNITYSDK_OFFSET(0xDCA2E20)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_GETALLDECKS_OFFSET UNITYSDK_OFFSET(0xDCA33F0)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_GETUNLOCKEDDECKS_OFFSET UNITYSDK_OFFSET(0xDCBEBA0)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_GET_DECKDATAS_OFFSET UNITYSDK_OFFSET(0xDCBEDD0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleDeckInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63989u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeckDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBEE10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDCBDF60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCBE230u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncDecksState = 0xDCBE2D0u;
    static constexpr ::std::uintptr_t kRva_RecordDeckSeenUnlock = 0xDCBE480u;
    static constexpr ::std::uintptr_t kRva_m_LoadDeckDatas = 0xDCBE010u;
    static constexpr ::std::uintptr_t kRva_m_SyncDeckDatas = 0xDCBE740u;
    static constexpr ::std::uintptr_t kRva_SetUnlockState = 0xDCBEAD0u;
    static constexpr ::std::uintptr_t kRva_TryGetDeckData = 0xDCA2E20u;
    static constexpr ::std::uintptr_t kRva_GetAllDecks = 0xDCA33F0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedDecks = 0xDCBEBA0u;
    static constexpr ::std::uintptr_t kRva_get_DeckDatas = 0xDCBEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleDeckInfo_TypeDefinitionIndex = 63989u;
#pragma pack(push, 1)
class ChenLingBattleDeckInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingBattleDeckInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleDeckData*>* m_DeckDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDCBDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCBE230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncDecksState = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncDecksState { static constexpr ::std::uintptr_t rva = 0xDCBE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDecksState"; using Fn = Fn_SyncDecksState; };
    ::System::Void SyncDecksState(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_SYNCDECKSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_SYNCDECKSSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordDeckSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordDeckSeenUnlock { static constexpr ::std::uintptr_t rva = 0xDCBE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDeckSeenUnlock"; using Fn = Fn_RecordDeckSeenUnlock; };
    ::System::Void RecordDeckSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_RECORDDECKSEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_RECORDDECKSEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadDeckDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadDeckDatas { static constexpr ::std::uintptr_t rva = 0xDCBE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDeckDatas"; using Fn = Fn_m_LoadDeckDatas; };
    ::System::Void m_LoadDeckDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_LOADDECKDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_LOADDECKDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncDeckDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncDeckDatas { static constexpr ::std::uintptr_t rva = 0xDCBE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDeckDatas"; using Fn = Fn_m_SyncDeckDatas; };
    ::System::Void m_SyncDeckDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_SYNCDECKDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_SYNCDECKDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUnlockState = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlockState { static constexpr ::std::uintptr_t rva = 0xDCBEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockState"; using Fn = Fn_SetUnlockState; };
    ::System::Void SetUnlockState(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_SETUNLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_SETUNLOCKSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetDeckData = ::RPG::Client::ChenLingBattleDeckData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetDeckData { static constexpr ::std::uintptr_t rva = 0xDCA2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDeckData"; using Fn = Fn_TryGetDeckData; };
    ::RPG::Client::ChenLingBattleDeckData* TryGetDeckData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_TRYGETDECKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleDeckData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_TRYGETDECKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllDecks = ::Il2CppList<::RPG::Client::ChenLingBattleDeckData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDecks { static constexpr ::std::uintptr_t rva = 0xDCA33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDecks"; using Fn = Fn_GetAllDecks; };
    ::Il2CppList<::RPG::Client::ChenLingBattleDeckData*>* GetAllDecks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_GETALLDECKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattleDeckData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_GETALLDECKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedDecks = ::Il2CppList<::RPG::Client::ChenLingBattleDeckData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedDecks { static constexpr ::std::uintptr_t rva = 0xDCBEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedDecks"; using Fn = Fn_GetUnlockedDecks; };
    ::Il2CppList<::RPG::Client::ChenLingBattleDeckData*>* GetUnlockedDecks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_GETUNLOCKEDDECKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattleDeckData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_GETUNLOCKEDDECKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeckDatas = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleDeckData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckDatas { static constexpr ::std::uintptr_t rva = 0xDCBEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckDatas"; using Fn = Fn_get_DeckDatas; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleDeckData*>* get_DeckDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_GET_DECKDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleDeckData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_GET_DECKDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleDeckInfo) == 0x18, "ChenLingBattleDeckInfo size mismatch");
static_assert(offsetof(ChenLingBattleDeckInfo, m_DeckDatas) == 0x10, "ChenLingBattleDeckInfo.m_DeckDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
