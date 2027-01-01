#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD30700)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDD30710)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDD30750)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWGUIDEMISSIONREDDOT_OFFSET UNITYSDK_OFFSET(0xDD30890)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWMAINPAGENOTSEENREDDOT_OFFSET UNITYSDK_OFFSET(0xDD30A10)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISACTIVITYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD30D20)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISGUIDEMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xDD30D80)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONACTIVITYOPENEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xDD31060)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xDD311A0)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xDD30BB0)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_TRYPREPAREMISSION_OFFSET UNITYSDK_OFFSET(0xDD30F20)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xDD311F0)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_TRYINITREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xDD30820)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_GET_CHESSROGUEACTIVITYGOTOMISSIONCLICKED_OFFSET UNITYSDK_OFFSET(0xDD30DE0)
#define RPG_CLIENT_CHESSROGUEACTIVITYDATA_GET_CHESSROGUEMAINPAGESEEN_OFFSET UNITYSDK_OFFSET(0xDD30E80)

namespace RPG::Client {
namespace offsets {
struct ChessRogueActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64178u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotFilter = 0xA0u;
    static constexpr ::std::size_t kField_m_IsInitMissionPrepared = 0xA8u;
    static constexpr ::std::size_t kField_m_IsActivityUnlockedCache = 0xA9u;
    static constexpr ::std::size_t kField_m_IsGuideMissionFinishedCache = 0xAAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD30700u;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xDD30710u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDD30750u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_ShouldShowGuideMissionRedDot = 0xDD30890u;
    static constexpr ::std::uintptr_t kRva_ShouldShowMainPageNotSeenRedDot = 0xDD30A10u;
    static constexpr ::std::uintptr_t kRva_IsActivityUnlocked = 0xDD30D20u;
    static constexpr ::std::uintptr_t kRva_IsGuideMissionFinished = 0xDD30D80u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpenedCustom = 0xDD31060u;
    static constexpr int kSlot_m_OnActivityOpenedCustom = 38;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEndedCustom = 0xDD311A0u;
    static constexpr int kSlot_m_OnActivityEndedCustom = 39;
    static constexpr ::std::uintptr_t kRva_m_ShouldShowRewardRedDot = 0xDD30BB0u;
    static constexpr ::std::uintptr_t kRva_m_TryPrepareMission = 0xDD30F20u;
    static constexpr ::std::uintptr_t kRva_m_OnMissionDataReady = 0xDD311F0u;
    static constexpr ::std::uintptr_t kRva_m_TryInitRedDotFilter = 0xDD30820u;
    static constexpr ::std::uintptr_t kRva_get_u_ChessRogueActivityGotoMissionClicked = 0xDD30DE0u;
    static constexpr ::std::uintptr_t kRva_get_u_ChessRogueMainPageSeen = 0xDD30E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueActivityData_TypeDefinitionIndex = 64178u;
#pragma pack(push, 1)
class ChessRogueActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::ChessRogueRedDotFilter* m_RedDotFilter; // 0xA0
    ::System::Boolean m_IsInitMissionPrepared; // 0xA8
    ::System::Boolean m_IsActivityUnlockedCache; // 0xA9
    ::System::Boolean m_IsGuideMissionFinishedCache; // 0xAA
    ::std::uint8_t _tail_pad_0xAB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD30700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDD30710u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDD30750u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_ShouldShowGuideMissionRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowGuideMissionRedDot { static constexpr ::std::uintptr_t rva = 0xDD30890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowGuideMissionRedDot"; using Fn = Fn_ShouldShowGuideMissionRedDot; };
    ::System::Boolean ShouldShowGuideMissionRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWGUIDEMISSIONREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWGUIDEMISSIONREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowMainPageNotSeenRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowMainPageNotSeenRedDot { static constexpr ::std::uintptr_t rva = 0xDD30A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowMainPageNotSeenRedDot"; using Fn = Fn_ShouldShowMainPageNotSeenRedDot; };
    ::System::Boolean ShouldShowMainPageNotSeenRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWMAINPAGENOTSEENREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWMAINPAGENOTSEENREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActivityUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivityUnlocked { static constexpr ::std::uintptr_t rva = 0xDD30D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityUnlocked"; using Fn = Fn_IsActivityUnlocked; };
    ::System::Boolean IsActivityUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISACTIVITYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISACTIVITYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGuideMissionFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGuideMissionFinished { static constexpr ::std::uintptr_t rva = 0xDD30D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideMissionFinished"; using Fn = Fn_IsGuideMissionFinished; };
    ::System::Boolean IsGuideMissionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISGUIDEMISSIONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_ISGUIDEMISSIONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityOpenedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpenedCustom { static constexpr ::std::uintptr_t rva = 0xDD31060u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnActivityOpenedCustom"; using Fn = Fn_m_OnActivityOpenedCustom; };
    ::System::Void m_OnActivityOpenedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONACTIVITYOPENEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONACTIVITYOPENEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityOpenedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_OnActivityEndedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityEndedCustom { static constexpr ::std::uintptr_t rva = 0xDD311A0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnActivityEndedCustom"; using Fn = Fn_m_OnActivityEndedCustom; };
    ::System::Void m_OnActivityEndedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityEndedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_ShouldShowRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldShowRewardRedDot { static constexpr ::std::uintptr_t rva = 0xDD30BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldShowRewardRedDot"; using Fn = Fn_m_ShouldShowRewardRedDot; };
    ::System::Boolean m_ShouldShowRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_SHOULDSHOWREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryPrepareMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPrepareMission { static constexpr ::std::uintptr_t rva = 0xDD30F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPrepareMission"; using Fn = Fn_m_TryPrepareMission; };
    ::System::Void m_TryPrepareMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_TRYPREPAREMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_TRYPREPAREMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMissionDataReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMissionDataReady { static constexpr ::std::uintptr_t rva = 0xDD311F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionDataReady"; using Fn = Fn_m_OnMissionDataReady; };
    ::System::Void m_OnMissionDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONMISSIONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_ONMISSIONDATAREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitRedDotFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitRedDotFilter { static constexpr ::std::uintptr_t rva = 0xDD30820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitRedDotFilter"; using Fn = Fn_m_TryInitRedDotFilter; };
    ::System::Void m_TryInitRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_TRYINITREDDOTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_TRYINITREDDOTFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChessRogueActivityGotoMissionClicked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChessRogueActivityGotoMissionClicked { static constexpr ::std::uintptr_t rva = 0xDD30DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChessRogueActivityGotoMissionClicked"; using Fn = Fn_get_u_ChessRogueActivityGotoMissionClicked; };
    ::System::Boolean get_u_ChessRogueActivityGotoMissionClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_GET_CHESSROGUEACTIVITYGOTOMISSIONCLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_GET_CHESSROGUEACTIVITYGOTOMISSIONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChessRogueMainPageSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChessRogueMainPageSeen { static constexpr ::std::uintptr_t rva = 0xDD30E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChessRogueMainPageSeen"; using Fn = Fn_get_u_ChessRogueMainPageSeen; };
    ::System::Boolean get_u_ChessRogueMainPageSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEACTIVITYDATA_GET_CHESSROGUEMAINPAGESEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEACTIVITYDATA_GET_CHESSROGUEMAINPAGESEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueActivityData) == 0xB0, "ChessRogueActivityData size mismatch");
static_assert(offsetof(ChessRogueActivityData, m_RedDotFilter) == 0xA0, "ChessRogueActivityData.m_RedDotFilter offset mismatch");
static_assert(offsetof(ChessRogueActivityData, m_IsInitMissionPrepared) == 0xA8, "ChessRogueActivityData.m_IsInitMissionPrepared offset mismatch");
static_assert(offsetof(ChessRogueActivityData, m_IsActivityUnlockedCache) == 0xA9, "ChessRogueActivityData.m_IsActivityUnlockedCache offset mismatch");
static_assert(offsetof(ChessRogueActivityData, m_IsGuideMissionFinishedCache) == 0xAA, "ChessRogueActivityData.m_IsGuideMissionFinishedCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
