#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MOVIEGAMECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xECD6560)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xECD19E0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xECD2160)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xECD2250)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODE_OFFSET UNITYSDK_OFFSET(0xECD2780)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_GETPLAYERSPANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xECD2830)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_GETSTATISTICS_OFFSET UNITYSDK_OFFSET(0xECD2AC0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODECOMPONENT_OFFSET UNITYSDK_OFFSET(0xECD2B40)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODEENTITY_OFFSET UNITYSDK_OFFSET(0xECD2BC0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_GETOPERATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xECD2C20)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xECD2C80)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_MHLAJOMDJOG_OFFSET UNITYSDK_OFFSET(0xECD3070)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_KCADBBJFDOG_OFFSET UNITYSDK_OFFSET(0xECD3410)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECD36B0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_ECICBKAOBIK_OFFSET UNITYSDK_OFFSET(0xECD3CA0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xECD3030)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_OPCMLLLNDPH_OFFSET UNITYSDK_OFFSET(0xECD3FC0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_JJNDIHBOMPN_OFFSET UNITYSDK_OFFSET(0xECD4130)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_PDOMGDONPAG_OFFSET UNITYSDK_OFFSET(0xECD4270)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_EEAFMGJAHFL_OFFSET UNITYSDK_OFFSET(0xECD43B0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_LJCCCPPGEPL_OFFSET UNITYSDK_OFFSET(0xECD44F0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_OAMEJGLODEI_OFFSET UNITYSDK_OFFSET(0xECD4670)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_EFHJKPBFBEC_OFFSET UNITYSDK_OFFSET(0xECD4860)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_DNCMGLKKKHM_OFFSET UNITYSDK_OFFSET(0xECD49A0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_DPNBNNNFOJO_OFFSET UNITYSDK_OFFSET(0xECD2000)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_FMELBCAFGEK_OFFSET UNITYSDK_OFFSET(0xECD6140)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xECD4DD0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_ONANYTRIGGERSOUNDEVENT_OFFSET UNITYSDK_OFFSET(0xECD62C0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_ONPLAYERHITSTATE_OFFSET UNITYSDK_OFFSET(0xECD63D0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_TRIGGERPUZZLECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xECD64A0)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_CGGKBPOPFLP_OFFSET UNITYSDK_OFFSET(0xECD4C40)
#define RPG_CLIENT_MOVIEGAMECONTROLLER_HBEJBENKLIE_OFFSET UNITYSDK_OFFSET(0xECD1DE0)

namespace RPG::Client {
namespace offsets {
struct MovieGameController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62872u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x50u;
    static constexpr ::std::size_t kField_INPAJAAFACE = 0x58u;
    static constexpr ::std::size_t kField_EBFCJAHKNGO = 0x60u;
    static constexpr ::std::size_t kField_POHEELFNCOM = 0x68u;
    static constexpr ::std::size_t kField_LevelID = 0x6Cu;
    static constexpr ::std::size_t kField_GameConfig = 0x70u;
    static constexpr ::std::size_t kField_SpeedCurve = 0x78u;
    static constexpr ::std::size_t kField_MoveBoard = 0x80u;
    static constexpr ::std::size_t kField_POIDJMHLKJN = 0x88u;
    static constexpr ::std::size_t kField_FGGMNKBLPEK = 0x90u;
    static constexpr ::std::size_t kField_AONDKIDMGLG = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECD6560u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xECD19E0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xECD2160u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xECD2250u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_GetGameMode = 0xECD2780u;
    static constexpr ::std::uintptr_t kRva_GetPlayerSpAnchorPosition = 0xECD2830u;
    static constexpr ::std::uintptr_t kRva_GetStatistics = 0xECD2AC0u;
    static constexpr ::std::uintptr_t kRva_GetGameModeComponent = 0xECD2B40u;
    static constexpr ::std::uintptr_t kRva_GetGameModeEntity = 0xECD2BC0u;
    static constexpr ::std::uintptr_t kRva_GetOperationConfig = 0xECD2C20u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xECD2C80u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_MHLAJOMDJOG = 0xECD3070u;
    static constexpr ::std::uintptr_t kRva_KCADBBJFDOG = 0xECD3410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECD36B0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_ECICBKAOBIK = 0xECD3CA0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xECD3030u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_OPCMLLLNDPH = 0xECD3FC0u;
    static constexpr ::std::uintptr_t kRva_JJNDIHBOMPN = 0xECD4130u;
    static constexpr ::std::uintptr_t kRva_PDOMGDONPAG = 0xECD4270u;
    static constexpr ::std::uintptr_t kRva_EEAFMGJAHFL = 0xECD43B0u;
    static constexpr ::std::uintptr_t kRva_LJCCCPPGEPL = 0xECD44F0u;
    static constexpr ::std::uintptr_t kRva_OAMEJGLODEI = 0xECD4670u;
    static constexpr ::std::uintptr_t kRva_EFHJKPBFBEC = 0xECD4860u;
    static constexpr ::std::uintptr_t kRva_DNCMGLKKKHM = 0xECD49A0u;
    static constexpr ::std::uintptr_t kRva_DPNBNNNFOJO = 0xECD2000u;
    static constexpr ::std::uintptr_t kRva_FMELBCAFGEK = 0xECD6140u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xECD4DD0u;
    static constexpr ::std::uintptr_t kRva_OnAnyTriggerSoundEvent = 0xECD62C0u;
    static constexpr int kSlot_OnAnyTriggerSoundEvent = 20;
    static constexpr ::std::uintptr_t kRva_OnPlayerHitState = 0xECD63D0u;
    static constexpr int kSlot_OnPlayerHitState = 19;
    static constexpr ::std::uintptr_t kRva_TriggerPuzzleCustomEvent = 0xECD64A0u;
    static constexpr ::std::uintptr_t kRva_CGGKBPOPFLP = 0xECD4C40u;
    static constexpr ::std::uintptr_t kRva_HBEJBENKLIE = 0xECD1DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameController_TypeDefinitionIndex = 62872u;
#pragma pack(push, 1)
class MovieGameController : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x48
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x50
    ::EODHPDKAAGE* INPAJAAFACE; // 0x58
    ::RPG::Client::LittleGame::MovieGamePlayer* EBFCJAHKNGO; // 0x60
    ::System::Boolean POHEELFNCOM; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 LevelID; // 0x6C
    ::MovieGameAssetConfig* GameConfig; // 0x70
    ::UnityEngine::AnimationCurve* SpeedCurve; // 0x78
    ::RPG::Client::LittleGame::MovieGameFullScreenTranslateEffect* MoveBoard; // 0x80
    ::RPG::GameCore::MovieGameConstConfig* POIDJMHLKJN; // 0x88
    ::RPG::Client::AchievementData* FGGMNKBLPEK; // 0x90
    ::RPG::Client::AchievementData* AONDKIDMGLG; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECD6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xECD19E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xECD2160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xECD2250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetGameMode = ::RPG::Client::LittleGame::MovieGameMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameMode { static constexpr ::std::uintptr_t rva = 0xECD2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameMode"; using Fn = Fn_GetGameMode; };
    ::RPG::Client::LittleGame::MovieGameMode GetGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerSpAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerSpAnchorPosition { static constexpr ::std::uintptr_t rva = 0xECD2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerSpAnchorPosition"; using Fn = Fn_GetPlayerSpAnchorPosition; };
    ::UnityEngine::Vector3 GetPlayerSpAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_GETPLAYERSPANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_GETPLAYERSPANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatistics = ::RPG::Client::LittleGame::MovieGameStatisticComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatistics { static constexpr ::std::uintptr_t rva = 0xECD2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatistics"; using Fn = Fn_GetStatistics; };
    ::RPG::Client::LittleGame::MovieGameStatisticComponent* GetStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_GETSTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameStatisticComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_GETSTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameModeComponent = ::RPG::Client::LittleGame::MovieGameModeComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameModeComponent { static constexpr ::std::uintptr_t rva = 0xECD2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameModeComponent"; using Fn = Fn_GetGameModeComponent; };
    ::RPG::Client::LittleGame::MovieGameModeComponent* GetGameModeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameModeComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODECOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameModeEntity = ::NFPPGOFECMH* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameModeEntity { static constexpr ::std::uintptr_t rva = 0xECD2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameModeEntity"; using Fn = Fn_GetGameModeEntity; };
    ::NFPPGOFECMH* GetGameModeEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFPPGOFECMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_GETGAMEMODEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOperationConfig = ::RPG::Client::LittleGame::OperationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOperationConfig { static constexpr ::std::uintptr_t rva = 0xECD2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperationConfig"; using Fn = Fn_GetOperationConfig; };
    ::RPG::Client::LittleGame::OperationConfig* GetOperationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_GETOPERATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::OperationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_GETOPERATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xECD2C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MHLAJOMDJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHLAJOMDJOG { static constexpr ::std::uintptr_t rva = 0xECD3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLAJOMDJOG"; using Fn = Fn_MHLAJOMDJOG; };
    ::System::Void MHLAJOMDJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_MHLAJOMDJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_MHLAJOMDJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCADBBJFDOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCADBBJFDOG { static constexpr ::std::uintptr_t rva = 0xECD3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCADBBJFDOG"; using Fn = Fn_KCADBBJFDOG; };
    ::System::Void KCADBBJFDOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_KCADBBJFDOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_KCADBBJFDOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECD36B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ECICBKAOBIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECICBKAOBIK { static constexpr ::std::uintptr_t rva = 0xECD3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECICBKAOBIK"; using Fn = Fn_ECICBKAOBIK; };
    ::System::Void ECICBKAOBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_ECICBKAOBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_ECICBKAOBIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xECD3030u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OPCMLLLNDPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCMLLLNDPH { static constexpr ::std::uintptr_t rva = 0xECD3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCMLLLNDPH"; using Fn = Fn_OPCMLLLNDPH; };
    ::System::Void OPCMLLLNDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_OPCMLLLNDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_OPCMLLLNDPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNDIHBOMPN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJNDIHBOMPN { static constexpr ::std::uintptr_t rva = 0xECD4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNDIHBOMPN"; using Fn = Fn_JJNDIHBOMPN; };
    ::System::Void JJNDIHBOMPN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_JJNDIHBOMPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_JJNDIHBOMPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDOMGDONPAG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PDOMGDONPAG { static constexpr ::std::uintptr_t rva = 0xECD4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOMGDONPAG"; using Fn = Fn_PDOMGDONPAG; };
    ::System::Void PDOMGDONPAG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_PDOMGDONPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_PDOMGDONPAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEAFMGJAHFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEAFMGJAHFL { static constexpr ::std::uintptr_t rva = 0xECD43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEAFMGJAHFL"; using Fn = Fn_EEAFMGJAHFL; };
    ::System::Void EEAFMGJAHFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_EEAFMGJAHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_EEAFMGJAHFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJCCCPPGEPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJCCCPPGEPL { static constexpr ::std::uintptr_t rva = 0xECD44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCCCPPGEPL"; using Fn = Fn_LJCCCPPGEPL; };
    ::System::Void LJCCCPPGEPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_LJCCCPPGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_LJCCCPPGEPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAMEJGLODEI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OAMEJGLODEI { static constexpr ::std::uintptr_t rva = 0xECD4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMEJGLODEI"; using Fn = Fn_OAMEJGLODEI; };
    ::System::Void OAMEJGLODEI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_OAMEJGLODEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_OAMEJGLODEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFHJKPBFBEC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFHJKPBFBEC { static constexpr ::std::uintptr_t rva = 0xECD4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHJKPBFBEC"; using Fn = Fn_EFHJKPBFBEC; };
    ::System::Void EFHJKPBFBEC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_EFHJKPBFBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_EFHJKPBFBEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNCMGLKKKHM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNCMGLKKKHM { static constexpr ::std::uintptr_t rva = 0xECD49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCMGLKKKHM"; using Fn = Fn_DNCMGLKKKHM; };
    ::System::Void DNCMGLKKKHM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_DNCMGLKKKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_DNCMGLKKKHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPNBNNNFOJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPNBNNNFOJO { static constexpr ::std::uintptr_t rva = 0xECD2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPNBNNNFOJO"; using Fn = Fn_DPNBNNNFOJO; };
    ::System::Void DPNBNNNFOJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_DPNBNNNFOJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_DPNBNNNFOJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMELBCAFGEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMELBCAFGEK { static constexpr ::std::uintptr_t rva = 0xECD6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMELBCAFGEK"; using Fn = Fn_FMELBCAFGEK; };
    ::System::Void FMELBCAFGEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_FMELBCAFGEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_FMELBCAFGEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xECD4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::System::Void EPCCCIKOHJI(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_EPCCCIKOHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_EPCCCIKOHJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAnyTriggerSoundEvent = ::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAnyTriggerSoundEvent { static constexpr ::std::uintptr_t rva = 0xECD62C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnAnyTriggerSoundEvent"; using Fn = Fn_OnAnyTriggerSoundEvent; };
    ::System::Void OnAnyTriggerSoundEvent(::KHPOKIKCOFO* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_ONANYTRIGGERSOUNDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_ONANYTRIGGERSOUNDEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnyTriggerSoundEvent(::KHPOKIKCOFO* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_OnPlayerHitState = ::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPlayerHitState { static constexpr ::std::uintptr_t rva = 0xECD63D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnPlayerHitState"; using Fn = Fn_OnPlayerHitState; };
    ::System::Void OnPlayerHitState(::KHPOKIKCOFO* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_ONPLAYERHITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_ONPLAYERHITSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerHitState(::KHPOKIKCOFO* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_TriggerPuzzleCustomEvent = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_TriggerPuzzleCustomEvent { static constexpr ::std::uintptr_t rva = 0xECD64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerPuzzleCustomEvent"; using Fn = Fn_TriggerPuzzleCustomEvent; };
    ::System::Void TriggerPuzzleCustomEvent(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_TRIGGERPUZZLECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_TRIGGERPUZZLECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGGKBPOPFLP = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_CGGKBPOPFLP { static constexpr ::std::uintptr_t rva = 0xECD4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGGKBPOPFLP"; using Fn = Fn_CGGKBPOPFLP; };
    ::System::Void CGGKBPOPFLP(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_CGGKBPOPFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_CGGKBPOPFLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBEJBENKLIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBEJBENKLIE { static constexpr ::std::uintptr_t rva = 0xECD1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEJBENKLIE"; using Fn = Fn_HBEJBENKLIE; };
    ::System::Void HBEJBENKLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIEGAMECONTROLLER_HBEJBENKLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIEGAMECONTROLLER_HBEJBENKLIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameController) == 0xA0, "MovieGameController size mismatch");
static_assert(offsetof(MovieGameController, FKINCGODJEP) == 0x48, "MovieGameController.FKINCGODJEP offset mismatch");
static_assert(offsetof(MovieGameController, CKJLAAOFGCC) == 0x50, "MovieGameController.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(MovieGameController, INPAJAAFACE) == 0x58, "MovieGameController.INPAJAAFACE offset mismatch");
static_assert(offsetof(MovieGameController, EBFCJAHKNGO) == 0x60, "MovieGameController.EBFCJAHKNGO offset mismatch");
static_assert(offsetof(MovieGameController, POHEELFNCOM) == 0x68, "MovieGameController.POHEELFNCOM offset mismatch");
static_assert(offsetof(MovieGameController, LevelID) == 0x6C, "MovieGameController.LevelID offset mismatch");
static_assert(offsetof(MovieGameController, GameConfig) == 0x70, "MovieGameController.GameConfig offset mismatch");
static_assert(offsetof(MovieGameController, SpeedCurve) == 0x78, "MovieGameController.SpeedCurve offset mismatch");
static_assert(offsetof(MovieGameController, MoveBoard) == 0x80, "MovieGameController.MoveBoard offset mismatch");
static_assert(offsetof(MovieGameController, POIDJMHLKJN) == 0x88, "MovieGameController.POIDJMHLKJN offset mismatch");
static_assert(offsetof(MovieGameController, FGGMNKBLPEK) == 0x90, "MovieGameController.FGGMNKBLPEK offset mismatch");
static_assert(offsetof(MovieGameController, AONDKIDMGLG) == 0x98, "MovieGameController.AONDKIDMGLG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
