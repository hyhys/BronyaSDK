#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE803190)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYARMYNUMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xE803230)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYHPCHANGE_OFFSET UNITYSDK_OFFSET(0xE803540)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYHPMEMORYCHANGE_OFFSET UNITYSDK_OFFSET(0xE803A00)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYIMMUNITYCHANGE_OFFSET UNITYSDK_OFFSET(0xE803AC0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYBLOCKCHANGE_OFFSET UNITYSDK_OFFSET(0xE803E00)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYRTDAMAGECHANGE_OFFSET UNITYSDK_OFFSET(0xE804150)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYGAINCOINCHANGE_OFFSET UNITYSDK_OFFSET(0xE804430)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSOLDIERDEAD_OFFSET UNITYSDK_OFFSET(0xE804700)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSOLDIERSPAWNED_OFFSET UNITYSDK_OFFSET(0xE8047C0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYENTERRAGEMODE_OFFSET UNITYSDK_OFFSET(0xE804A60)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSHOWTOAST_OFFSET UNITYSDK_OFFSET(0xE804AC0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYBATTLEFINISHED_OFFSET UNITYSDK_OFFSET(0xE804B30)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_GETSOLDIERINITDATA_OFFSET UNITYSDK_OFFSET(0xE804B90)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSHOWTALK_OFFSET UNITYSDK_OFFSET(0xE805020)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingUIService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82139u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flow = 0x10u;
    static constexpr ::std::size_t kField_m_RTDamageDataCollection = 0x18u;
    static constexpr ::std::size_t kField_m_Context = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE803190u;
    static constexpr ::std::uintptr_t kRva_NotifyArmyNumberChange = 0xE803230u;
    static constexpr ::std::uintptr_t kRva_NotifyHPChange = 0xE803540u;
    static constexpr ::std::uintptr_t kRva_NotifyHPMemoryChange = 0xE803A00u;
    static constexpr ::std::uintptr_t kRva_NotifyImmunityChange = 0xE803AC0u;
    static constexpr ::std::uintptr_t kRva_NotifyBlockChange = 0xE803E00u;
    static constexpr ::std::uintptr_t kRva_NotifyRTDamageChange = 0xE804150u;
    static constexpr ::std::uintptr_t kRva_NotifyGainCoinChange = 0xE804430u;
    static constexpr ::std::uintptr_t kRva_NotifySoldierDead = 0xE804700u;
    static constexpr ::std::uintptr_t kRva_NotifySoldierSpawned = 0xE8047C0u;
    static constexpr ::std::uintptr_t kRva_NotifyEnterRageMode = 0xE804A60u;
    static constexpr ::std::uintptr_t kRva_NotifyShowToast = 0xE804AC0u;
    static constexpr ::std::uintptr_t kRva_NotifyBattleFinished = 0xE804B30u;
    static constexpr ::std::uintptr_t kRva_GetSoldierInitData = 0xE804B90u;
    static constexpr ::std::uintptr_t kRva_NotifyShowTalk = 0xE805020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingUIService_TypeDefinitionIndex = 82139u;
#pragma pack(push, 1)
class ChenLingUIService : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* m_Flow; // 0x10
    ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageCollection* m_RTDamageDataCollection; // 0x18
    ::OMNJCDDMLHI* m_Context; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE803190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyArmyNumberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyArmyNumberChange { static constexpr ::std::uintptr_t rva = 0xE803230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyArmyNumberChange"; using Fn = Fn_NotifyArmyNumberChange; };
    ::System::Void NotifyArmyNumberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYARMYNUMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYARMYNUMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyHPChange = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*);
    struct Hook_NotifyHPChange { static constexpr ::std::uintptr_t rva = 0xE803540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyHPChange"; using Fn = Fn_NotifyHPChange; };
    ::System::Void NotifyHPChange(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType a3, ::RPG::GameCore::ChenLingDamageType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYHPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType, ::RPG::GameCore::ChenLingDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYHPCHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NotifyHPMemoryChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyHPMemoryChange { static constexpr ::std::uintptr_t rva = 0xE803A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyHPMemoryChange"; using Fn = Fn_NotifyHPMemoryChange; };
    ::System::Void NotifyHPMemoryChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYHPMEMORYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYHPMEMORYCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyImmunityChange = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NotifyImmunityChange { static constexpr ::std::uintptr_t rva = 0xE803AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyImmunityChange"; using Fn = Fn_NotifyImmunityChange; };
    ::System::Void NotifyImmunityChange(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYIMMUNITYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYIMMUNITYCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyBlockChange = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyBlockChange { static constexpr ::std::uintptr_t rva = 0xE803E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBlockChange"; using Fn = Fn_NotifyBlockChange; };
    ::System::Void NotifyBlockChange(::ALMFLCJCHKP* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYBLOCKCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYBLOCKCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyRTDamageChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyRTDamageChange { static constexpr ::std::uintptr_t rva = 0xE804150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyRTDamageChange"; using Fn = Fn_NotifyRTDamageChange; };
    ::System::Void NotifyRTDamageChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYRTDAMAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYRTDAMAGECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyGainCoinChange = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyGainCoinChange { static constexpr ::std::uintptr_t rva = 0xE804430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGainCoinChange"; using Fn = Fn_NotifyGainCoinChange; };
    ::System::Void NotifyGainCoinChange(::ALMFLCJCHKP* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYGAINCOINCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYGAINCOINCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifySoldierDead = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NotifySoldierDead { static constexpr ::std::uintptr_t rva = 0xE804700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySoldierDead"; using Fn = Fn_NotifySoldierDead; };
    ::System::Void NotifySoldierDead(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSOLDIERDEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSOLDIERDEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifySoldierSpawned = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NotifySoldierSpawned { static constexpr ::std::uintptr_t rva = 0xE8047C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySoldierSpawned"; using Fn = Fn_NotifySoldierSpawned; };
    ::System::Void NotifySoldierSpawned(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSOLDIERSPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSOLDIERSPAWNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyEnterRageMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyEnterRageMode { static constexpr ::std::uintptr_t rva = 0xE804A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyEnterRageMode"; using Fn = Fn_NotifyEnterRageMode; };
    ::System::Void NotifyEnterRageMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYENTERRAGEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYENTERRAGEMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyShowToast = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingShowToastData*, const ::MethodInfo*);
    struct Hook_NotifyShowToast { static constexpr ::std::uintptr_t rva = 0xE804AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowToast"; using Fn = Fn_NotifyShowToast; };
    ::System::Void NotifyShowToast(::RPG::Client::LittleGame::ChenLing::ChenLingShowToastData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSHOWTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingShowToastData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSHOWTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyBattleFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyBattleFinished { static constexpr ::std::uintptr_t rva = 0xE804B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBattleFinished"; using Fn = Fn_NotifyBattleFinished; };
    ::System::Void NotifyBattleFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYBATTLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYBATTLEFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSoldierInitData = ::Il2CppList<::RPG::Client::LittleGame::ChenLing::SoldierInitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSoldierInitData { static constexpr ::std::uintptr_t rva = 0xE804B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSoldierInitData"; using Fn = Fn_GetSoldierInitData; };
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::SoldierInitData*>* GetSoldierInitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_GETSOLDIERINITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChenLing::SoldierInitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_GETSOLDIERINITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyShowTalk = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_NotifyShowTalk { static constexpr ::std::uintptr_t rva = 0xE805020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowTalk"; using Fn = Fn_NotifyShowTalk; };
    ::System::Void NotifyShowTalk(::System::UInt32 a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSHOWTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGUISERVICE_NOTIFYSHOWTALK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingUIService) == 0x28, "ChenLingUIService size mismatch");
static_assert(offsetof(ChenLingUIService, m_Flow) == 0x10, "ChenLingUIService.m_Flow offset mismatch");
static_assert(offsetof(ChenLingUIService, m_RTDamageDataCollection) == 0x18, "ChenLingUIService.m_RTDamageDataCollection offset mismatch");
static_assert(offsetof(ChenLingUIService, m_Context) == 0x20, "ChenLingUIService.m_Context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
