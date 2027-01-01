#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xE829B70)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE829F40)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE829FA0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xE82A0E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0xE82A180)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0xE82ABF0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_7 UNITYSDK_OFFSET(0xE82ACB0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET UNITYSDK_OFFSET(0xE82A460)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE82A700)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xE82A7E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_4 UNITYSDK_OFFSET(0xE82A860)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xE82A8E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFROMPRESET_OFFSET UNITYSDK_OFFSET(0xE82A960)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFROMPRESET_OFFSET_2 UNITYSDK_OFFSET(0xE82AA20)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFAKE_OFFSET_2 UNITYSDK_OFFSET(0xE82AAD0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CALCULATERANDOMSEEDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE82AD70)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_TOCHIMERALOG_OFFSET UNITYSDK_OFFSET(0xE82AEA0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_TOLOG_OFFSET UNITYSDK_OFFSET(0xE82AFA0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETTONEXTLEVELEXP_OFFSET UNITYSDK_OFFSET(0xE82B2F0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETSKILLDATA_OFFSET UNITYSDK_OFFSET(0xE82B3C0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETCHIMERADATA_OFFSET UNITYSDK_OFFSET(0xE82B6A0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xE82B790)

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelChimeraCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81965u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipmentIDs = 0x10u;
    static constexpr ::std::size_t kField_Exp = 0x18u;
    static constexpr ::std::size_t kField_UniqueID = 0x1Cu;
    static constexpr ::std::size_t kField_TeamPosition = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_TeamType = 0x2Cu;
    static constexpr ::std::size_t kField_CurrentHP = 0x30u;
    static constexpr ::std::size_t kField_CurrentAttack = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE829B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE829F40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE829FA0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xE82A0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0xE82A180u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0xE82ABF0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0xE82ACB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE82A460u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE82A700u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xE82A7E0u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0xE82A860u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xE82A8E0u;
    static constexpr ::std::uintptr_t kRva_CreateFromPreset = 0xE82A960u;
    static constexpr ::std::uintptr_t kRva_CreateFromPreset_2 = 0xE82AA20u;
    static constexpr ::std::uintptr_t kRva_CreateFake_2 = 0xE82AAD0u;
    static constexpr ::std::uintptr_t kRva_CalculateRandomSeedComponent = 0xE82AD70u;
    static constexpr ::std::uintptr_t kRva_ToChimeraLog = 0xE82AEA0u;
    static constexpr ::std::uintptr_t kRva_ToLog = 0xE82AFA0u;
    static constexpr ::std::uintptr_t kRva_GetToNextLevelExp = 0xE82B2F0u;
    static constexpr ::std::uintptr_t kRva_GetSkillData = 0xE82B3C0u;
    static constexpr ::std::uintptr_t kRva_GetChimeraData = 0xE82B6A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE82B790u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraCache_TypeDefinitionIndex = 81965u;
#pragma pack(push, 1)
class ChimeraDuelChimeraCache : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* EquipmentIDs; // 0x10
    ::System::UInt32 Exp; // 0x18
    ::System::Int32 UniqueID; // 0x1C
    ::System::Int32 TeamPosition; // 0x20
    ::System::UInt32 Level; // 0x24
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::ChimeraDuelTeamType TeamType; // 0x2C
    ::System::Int32 CurrentHP; // 0x30
    ::System::Int32 CurrentAttack; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE829B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::BFMHFBHIAAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KEOAHACPAFG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE829F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KEOAHACPAFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEOAHACPAFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE829FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::ChimeraDuelTeamType a1, ::System::Int32 a2, ::RPG::Client::ChimeraDuelGameSessionChimera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xE82A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::UInt32 a1, ::System::Int32 a2, ::RPG::GameCore::ChimeraDuelTeamType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelPresetChimeraConfig*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0xE82A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::RPG::GameCore::ChimeraDuelPresetChimeraConfig* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelPresetChimeraConfig*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0xE82ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::GameCore::ChimeraDuelTeamType a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0xE82ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE82A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* Create(::KAKADGHNMFK* a1, ::BFMHFBHIAAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::System::UInt32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE82A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* Create_2(::System::UInt32 a1, ::System::Int32 a2, ::RPG::GameCore::ChimeraDuelTeamType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::System::UInt32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::NHDGNBKBNDB*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xE82A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* Create_3(::NHDGNBKBNDB* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::NHDGNBKBNDB*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_4 = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0xE82A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* Create_4(::RPG::GameCore::ChimeraDuelTeamType a1, ::System::Int32 a2, ::RPG::Client::ChimeraDuelGameSessionChimera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::RPG::GameCore::ChimeraDuelPresetChimeraConfig*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xE82A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* CreateFake(::RPG::GameCore::ChimeraDuelPresetChimeraConfig* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::RPG::GameCore::ChimeraDuelPresetChimeraConfig*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFAKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromPreset = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::System::UInt32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFromPreset { static constexpr ::std::uintptr_t rva = 0xE82A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromPreset"; using Fn = Fn_CreateFromPreset; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* CreateFromPreset(::System::UInt32 a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFROMPRESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::System::UInt32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFROMPRESET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromPreset_2 = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::RPG::GameCore::ChimeraDuelChimeraPresetRow*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFromPreset_2 { static constexpr ::std::uintptr_t rva = 0xE82AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromPreset"; using Fn = Fn_CreateFromPreset_2; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* CreateFromPreset_2(::RPG::GameCore::ChimeraDuelChimeraPresetRow* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFROMPRESET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::RPG::GameCore::ChimeraDuelChimeraPresetRow*, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFROMPRESET_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFake_2 = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFake_2 { static constexpr ::std::uintptr_t rva = 0xE82AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake_2; };
    static ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* CreateFake_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::GameCore::ChimeraDuelTeamType a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFAKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CREATEFAKE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CalculateRandomSeedComponent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateRandomSeedComponent { static constexpr ::std::uintptr_t rva = 0xE82AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRandomSeedComponent"; using Fn = Fn_CalculateRandomSeedComponent; };
    ::System::Int32 CalculateRandomSeedComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CALCULATERANDOMSEEDCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CALCULATERANDOMSEEDCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToChimeraLog = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToChimeraLog { static constexpr ::std::uintptr_t rva = 0xE82AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToChimeraLog"; using Fn = Fn_ToChimeraLog; };
    ::System::String* ToChimeraLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_TOCHIMERALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_TOCHIMERALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToLog = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToLog { static constexpr ::std::uintptr_t rva = 0xE82AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLog"; using Fn = Fn_ToLog; };
    ::System::String* ToLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_TOLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_TOLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetToNextLevelExp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetToNextLevelExp { static constexpr ::std::uintptr_t rva = 0xE82B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToNextLevelExp"; using Fn = Fn_GetToNextLevelExp; };
    ::System::Int32 GetToNextLevelExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETTONEXTLEVELEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETTONEXTLEVELEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillData { static constexpr ::std::uintptr_t rva = 0xE82B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillData"; using Fn = Fn_GetSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* GetSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChimeraData = ::RPG::Client::ChimeraDuelChimeraData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChimeraData { static constexpr ::std::uintptr_t rva = 0xE82B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraData"; using Fn = Fn_GetChimeraData; };
    ::RPG::Client::ChimeraDuelChimeraData* GetChimeraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETCHIMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_GETCHIMERADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE82B790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELCHIMERACACHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraCache) == 0x38, "ChimeraDuelChimeraCache size mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, EquipmentIDs) == 0x10, "ChimeraDuelChimeraCache.EquipmentIDs offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, Exp) == 0x18, "ChimeraDuelChimeraCache.Exp offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, UniqueID) == 0x1C, "ChimeraDuelChimeraCache.UniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, TeamPosition) == 0x20, "ChimeraDuelChimeraCache.TeamPosition offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, Level) == 0x24, "ChimeraDuelChimeraCache.Level offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, ID) == 0x28, "ChimeraDuelChimeraCache.ID offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, TeamType) == 0x2C, "ChimeraDuelChimeraCache.TeamType offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, CurrentHP) == 0x30, "ChimeraDuelChimeraCache.CurrentHP offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCache, CurrentAttack) == 0x34, "ChimeraDuelChimeraCache.CurrentAttack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChimeraDuel
