#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEUTILS_ISINGUIDEONE_OFFSET UNITYSDK_OFFSET(0xDDA6D40)
#define RPG_CLIENT_CHESSROGUEUTILS_ISINGUIDETWO_OFFSET UNITYSDK_OFFSET(0xDDA6EC0)
#define RPG_CLIENT_CHESSROGUEUTILS_ISINFINALGUIDE_OFFSET UNITYSDK_OFFSET(0xDDA7040)
#define RPG_CLIENT_CHESSROGUEUTILS_ISINANYGUIDE_OFFSET UNITYSDK_OFFSET(0xDD96060)
#define RPG_CLIENT_CHESSROGUEUTILS_ISGUIDEONEFINISHED_OFFSET UNITYSDK_OFFSET(0xDDA71C0)
#define RPG_CLIENT_CHESSROGUEUTILS_ISGUIDETWOFINISHED_OFFSET UNITYSDK_OFFSET(0xDDA7340)
#define RPG_CLIENT_CHESSROGUEUTILS_ISFINALGUIDEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDA74C0)
#define RPG_CLIENT_CHESSROGUEUTILS_ISFINALGUIDEFINISHED_OFFSET UNITYSDK_OFFSET(0xDDA7630)
#define RPG_CLIENT_CHESSROGUEUTILS_GETGUIDEONEAREAID_OFFSET UNITYSDK_OFFSET(0xDDA77B0)
#define RPG_CLIENT_CHESSROGUEUTILS_GETGUIDETWOAREAID_OFFSET UNITYSDK_OFFSET(0xDDA78A0)
#define RPG_CLIENT_CHESSROGUEUTILS_ISACTIVITYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD9A870)
#define RPG_CLIENT_CHESSROGUEUTILS_ISGUIDEMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xDD9A9C0)
#define RPG_CLIENT_CHESSROGUEUTILS_ISPROPAGATIONAEONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDA7990)
#define RPG_CLIENT_CHESSROGUEUTILS_GETCURSTARTEDENDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xDDA7B10)
#define RPG_CLIENT_CHESSROGUEUTILS_GETCURSTARTEDGUIDEMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xDDA7CF0)
#define RPG_CLIENT_CHESSROGUEUTILS_SETDIMENSIONUNLOCKEDTALENTSEEN_OFFSET UNITYSDK_OFFSET(0xDDA7ED0)
#define RPG_CLIENT_CHESSROGUEUTILS_SETCABINETSEEN_OFFSET UNITYSDK_OFFSET(0xDDA8100)
#define RPG_CLIENT_CHESSROGUEUTILS_SETMAINSTORYSEEN_OFFSET UNITYSDK_OFFSET(0xDDA81F0)
#define RPG_CLIENT_CHESSROGUEUTILS_SETSUBSTORYSEEN_OFFSET UNITYSDK_OFFSET(0xDDA82E0)
#define RPG_CLIENT_CHESSROGUEUTILS_TELEPORTTOENTRANCE_OFFSET UNITYSDK_OFFSET(0xDDA84C0)
#define RPG_CLIENT_CHESSROGUEUTILS_GETAEONCROSSROW_OFFSET UNITYSDK_OFFSET(0xDDA8720)
#define RPG_CLIENT_CHESSROGUEUTILS_GETROGUENOUSAEONCROSSROW_OFFSET UNITYSDK_OFFSET(0xDDA8960)
#define RPG_CLIENT_CHESSROGUEUTILS_GETROGUENOUSAEONCROSSBUFF_OFFSET UNITYSDK_OFFSET(0xDDA8BA0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInGuideOne = 0xDDA6D40u;
    static constexpr ::std::uintptr_t kRva_IsInGuideTwo = 0xDDA6EC0u;
    static constexpr ::std::uintptr_t kRva_IsInFinalGuide = 0xDDA7040u;
    static constexpr ::std::uintptr_t kRva_IsInAnyGuide = 0xDD96060u;
    static constexpr ::std::uintptr_t kRva_IsGuideOneFinished = 0xDDA71C0u;
    static constexpr ::std::uintptr_t kRva_IsGuideTwoFinished = 0xDDA7340u;
    static constexpr ::std::uintptr_t kRva_IsFinalGuideUnlocked = 0xDDA74C0u;
    static constexpr ::std::uintptr_t kRva_IsFinalGuideFinished = 0xDDA7630u;
    static constexpr ::std::uintptr_t kRva_GetGuideOneAreaID = 0xDDA77B0u;
    static constexpr ::std::uintptr_t kRva_GetGuideTwoAreaID = 0xDDA78A0u;
    static constexpr ::std::uintptr_t kRva_IsActivityUnlocked = 0xDD9A870u;
    static constexpr ::std::uintptr_t kRva_IsGuideMissionFinished = 0xDD9A9C0u;
    static constexpr ::std::uintptr_t kRva_IsPropagationAeonUnlocked = 0xDDA7990u;
    static constexpr ::std::uintptr_t kRva_GetCurStartedEndMainMission = 0xDDA7B10u;
    static constexpr ::std::uintptr_t kRva_GetCurStartedGuideMainMissionData = 0xDDA7CF0u;
    static constexpr ::std::uintptr_t kRva_SetDimensionUnlockedTalentSeen = 0xDDA7ED0u;
    static constexpr ::std::uintptr_t kRva_SetCabinetSeen = 0xDDA8100u;
    static constexpr ::std::uintptr_t kRva_SetMainStorySeen = 0xDDA81F0u;
    static constexpr ::std::uintptr_t kRva_SetSubStorySeen = 0xDDA82E0u;
    static constexpr ::std::uintptr_t kRva_TeleportToEntrance = 0xDDA84C0u;
    static constexpr ::std::uintptr_t kRva_GetAeonCrossRow = 0xDDA8720u;
    static constexpr ::std::uintptr_t kRva_GetRogueNousAeonCrossRow = 0xDDA8960u;
    static constexpr ::std::uintptr_t kRva_GetRogueNousAeonCrossBuff = 0xDDA8BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueUtils_TypeDefinitionIndex = 70081u;
#pragma pack(push, 1)
class ChessRogueUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::ChessRogueUtils__u_u_c_u_DisplayClass23_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInGuideOne = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInGuideOne { static constexpr ::std::uintptr_t rva = 0xDDA6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGuideOne"; using Fn = Fn_IsInGuideOne; };
    static ::System::Boolean IsInGuideOne(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISINGUIDEONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISINGUIDEONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInGuideTwo = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInGuideTwo { static constexpr ::std::uintptr_t rva = 0xDDA6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGuideTwo"; using Fn = Fn_IsInGuideTwo; };
    static ::System::Boolean IsInGuideTwo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISINGUIDETWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISINGUIDETWO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInFinalGuide = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFinalGuide { static constexpr ::std::uintptr_t rva = 0xDDA7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFinalGuide"; using Fn = Fn_IsInFinalGuide; };
    static ::System::Boolean IsInFinalGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISINFINALGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISINFINALGUIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInAnyGuide = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInAnyGuide { static constexpr ::std::uintptr_t rva = 0xDD96060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnyGuide"; using Fn = Fn_IsInAnyGuide; };
    static ::System::Boolean IsInAnyGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISINANYGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISINANYGUIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideOneFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideOneFinished { static constexpr ::std::uintptr_t rva = 0xDDA71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideOneFinished"; using Fn = Fn_IsGuideOneFinished; };
    static ::System::Boolean IsGuideOneFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISGUIDEONEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISGUIDEONEFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideTwoFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideTwoFinished { static constexpr ::std::uintptr_t rva = 0xDDA7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideTwoFinished"; using Fn = Fn_IsGuideTwoFinished; };
    static ::System::Boolean IsGuideTwoFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISGUIDETWOFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISGUIDETWOFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFinalGuideUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFinalGuideUnlocked { static constexpr ::std::uintptr_t rva = 0xDDA74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalGuideUnlocked"; using Fn = Fn_IsFinalGuideUnlocked; };
    static ::System::Boolean IsFinalGuideUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISFINALGUIDEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISFINALGUIDEUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFinalGuideFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFinalGuideFinished { static constexpr ::std::uintptr_t rva = 0xDDA7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalGuideFinished"; using Fn = Fn_IsFinalGuideFinished; };
    static ::System::Boolean IsFinalGuideFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISFINALGUIDEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISFINALGUIDEFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideOneAreaID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGuideOneAreaID { static constexpr ::std::uintptr_t rva = 0xDDA77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideOneAreaID"; using Fn = Fn_GetGuideOneAreaID; };
    static ::System::UInt32 GetGuideOneAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETGUIDEONEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETGUIDEONEAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideTwoAreaID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGuideTwoAreaID { static constexpr ::std::uintptr_t rva = 0xDDA78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideTwoAreaID"; using Fn = Fn_GetGuideTwoAreaID; };
    static ::System::UInt32 GetGuideTwoAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETGUIDETWOAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETGUIDETWOAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsActivityUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsActivityUnlocked { static constexpr ::std::uintptr_t rva = 0xDD9A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityUnlocked"; using Fn = Fn_IsActivityUnlocked; };
    static ::System::Boolean IsActivityUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISACTIVITYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISACTIVITYUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideMissionFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideMissionFinished { static constexpr ::std::uintptr_t rva = 0xDD9A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideMissionFinished"; using Fn = Fn_IsGuideMissionFinished; };
    static ::System::Boolean IsGuideMissionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISGUIDEMISSIONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISGUIDEMISSIONFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPropagationAeonUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPropagationAeonUnlocked { static constexpr ::std::uintptr_t rva = 0xDDA7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropagationAeonUnlocked"; using Fn = Fn_IsPropagationAeonUnlocked; };
    static ::System::Boolean IsPropagationAeonUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_ISPROPAGATIONAEONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_ISPROPAGATIONAEONUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurStartedEndMainMission = ::RPG::Client::MainMissionData* (*)(const ::MethodInfo*);
    struct Hook_GetCurStartedEndMainMission { static constexpr ::std::uintptr_t rva = 0xDDA7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStartedEndMainMission"; using Fn = Fn_GetCurStartedEndMainMission; };
    static ::RPG::Client::MainMissionData* GetCurStartedEndMainMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETCURSTARTEDENDMAINMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETCURSTARTEDENDMAINMISSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurStartedGuideMainMissionData = ::RPG::Client::MainMissionData* (*)(const ::MethodInfo*);
    struct Hook_GetCurStartedGuideMainMissionData { static constexpr ::std::uintptr_t rva = 0xDDA7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStartedGuideMainMissionData"; using Fn = Fn_GetCurStartedGuideMainMissionData; };
    static ::RPG::Client::MainMissionData* GetCurStartedGuideMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETCURSTARTEDGUIDEMAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETCURSTARTEDGUIDEMAINMISSIONDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDimensionUnlockedTalentSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDimensionUnlockedTalentSeen { static constexpr ::std::uintptr_t rva = 0xDDA7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDimensionUnlockedTalentSeen"; using Fn = Fn_SetDimensionUnlockedTalentSeen; };
    static ::System::Void SetDimensionUnlockedTalentSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_SETDIMENSIONUNLOCKEDTALENTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_SETDIMENSIONUNLOCKEDTALENTSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCabinetSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCabinetSeen { static constexpr ::std::uintptr_t rva = 0xDDA8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCabinetSeen"; using Fn = Fn_SetCabinetSeen; };
    static ::System::Void SetCabinetSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_SETCABINETSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_SETCABINETSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMainStorySeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMainStorySeen { static constexpr ::std::uintptr_t rva = 0xDDA81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainStorySeen"; using Fn = Fn_SetMainStorySeen; };
    static ::System::Void SetMainStorySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_SETMAINSTORYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_SETMAINSTORYSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSubStorySeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSubStorySeen { static constexpr ::std::uintptr_t rva = 0xDDA82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubStorySeen"; using Fn = Fn_SetSubStorySeen; };
    static ::System::Void SetSubStorySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_SETSUBSTORYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_SETSUBSTORYSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TeleportToEntrance = ::System::Boolean (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_TeleportToEntrance { static constexpr ::std::uintptr_t rva = 0xDDA84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportToEntrance"; using Fn = Fn_TeleportToEntrance; };
    static ::System::Boolean TeleportToEntrance(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_TELEPORTTOENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_TELEPORTTOENTRANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAeonCrossRow = ::Il2CppList<::RPG::GameCore::RogueDLCAeonCrossRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAeonCrossRow { static constexpr ::std::uintptr_t rva = 0xDDA8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAeonCrossRow"; using Fn = Fn_GetAeonCrossRow; };
    static ::Il2CppList<::RPG::GameCore::RogueDLCAeonCrossRow*>* GetAeonCrossRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETAEONCROSSROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueDLCAeonCrossRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETAEONCROSSROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueNousAeonCrossRow = ::Il2CppList<::RPG::GameCore::RogueNousAeonCrossRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueNousAeonCrossRow { static constexpr ::std::uintptr_t rva = 0xDDA8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNousAeonCrossRow"; using Fn = Fn_GetRogueNousAeonCrossRow; };
    static ::Il2CppList<::RPG::GameCore::RogueNousAeonCrossRow*>* GetRogueNousAeonCrossRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETROGUENOUSAEONCROSSROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueNousAeonCrossRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETROGUENOUSAEONCROSSROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueNousAeonCrossBuff = ::Il2CppList<::RPG::GameCore::RogueBuffRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueNousAeonCrossBuff { static constexpr ::std::uintptr_t rva = 0xDDA8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNousAeonCrossBuff"; using Fn = Fn_GetRogueNousAeonCrossBuff; };
    static ::Il2CppList<::RPG::GameCore::RogueBuffRow*>* GetRogueNousAeonCrossBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEUTILS_GETROGUENOUSAEONCROSSBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueBuffRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEUTILS_GETROGUENOUSAEONCROSSBUFF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueUtils) == 0x10, "ChessRogueUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
