#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PERFORMANCERECALLMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB1180)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_RANDOMGETPHOTOSRECALLID_OFFSET UNITYSDK_OFFSET(0xEEAEB70)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_GETSHOWINPLAYERROOMPHOTOSRECALLID_OFFSET UNITYSDK_OFFSET(0xEEAF190)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_INITPHOTOWALLDATA_OFFSET UNITYSDK_OFFSET(0xEEAF470)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_GETALLPHOTOSRECALLID_OFFSET UNITYSDK_OFFSET(0xEEAEE40)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEEAF660)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xEEAF6D0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_SHOWRECALLUI_OFFSET UNITYSDK_OFFSET(0xEEAF880)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_STARTPERFORMANCERECALL_OFFSET UNITYSDK_OFFSET(0xEEAF990)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_STARTPERFORMANCERECALL_OFFSET_2 UNITYSDK_OFFSET(0xEEAFAA0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ISNEW_OFFSET UNITYSDK_OFFSET(0xEEB0220)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ISNEW_OFFSET_2 UNITYSDK_OFFSET(0xEEB0290)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_HASSEEN_OFFSET UNITYSDK_OFFSET(0xEEAF0C0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEAF410)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_UPDATESEEN_OFFSET UNITYSDK_OFFSET(0xEEB0320)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_GETALLUNLOCKEDPERFORMANCERECALLDATA_OFFSET UNITYSDK_OFFSET(0xEEB04C0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_PREPAREUNLOCKEDCONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xEEB0700)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_WAITUNLOCKEDCONDITIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xEEB07E0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xEEB0840)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_REFRESHUNLOCKEDCONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xEEAF740)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_CREATEPERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xEEAFDC0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_CANRECALLINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xEEAFBD0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ENTERCLIENTPERFORMANCEMAP_OFFSET UNITYSDK_OFFSET(0xEEAFF70)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_DOPLAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEAFE50)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ONPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xEEB08B0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_DESTROYLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xEEB0B40)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_RETURNORIGINMAP_OFFSET UNITYSDK_OFFSET(0xEEB0C10)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEB0E40)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ONMISSIONSYSTEMCREATED_OFFSET UNITYSDK_OFFSET(0xEEB0FA0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xEEB1070)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_GET_ISWAITINGRECALL_OFFSET UNITYSDK_OFFSET(0xEEB1160)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_SET_ISWAITINGRECALL_OFFSET UNITYSDK_OFFSET(0xEEB1170)

namespace RPG::Client {
namespace offsets {
struct PerformanceRecallModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69572u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockConditionDataReadyPromise = 0x10u;
    static constexpr ::std::size_t kField_m_LogicRandom = 0x18u;
    static constexpr ::std::size_t kField_m_AutoOpenConfig = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentRecallData = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentRecallLevelGraph = 0x30u;
    static constexpr ::std::size_t kField_m_HasAddedPerformanceLock = 0x38u;
    static constexpr ::std::size_t kField_m_IsWaitingRecall_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_PhotoTotalCount = 0x3Cu;
    static constexpr ::std::size_t kField_m_UnseenPhotoCount = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB1180u;
    static constexpr ::std::uintptr_t kRva_RandomGetPhotosRecallID = 0xEEAEB70u;
    static constexpr ::std::uintptr_t kRva_GetShowInPlayerRoomPhotosRecallID = 0xEEAF190u;
    static constexpr ::std::uintptr_t kRva_m_InitPhotoWallData = 0xEEAF470u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPhotosRecallID = 0xEEAEE40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEEAF660u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xEEAF6D0u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_ShowRecallUI = 0xEEAF880u;
    static constexpr ::std::uintptr_t kRva_StartPerformanceRecall = 0xEEAF990u;
    static constexpr ::std::uintptr_t kRva_StartPerformanceRecall_2 = 0xEEAFAA0u;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xEEB0220u;
    static constexpr ::std::uintptr_t kRva_IsNew_2 = 0xEEB0290u;
    static constexpr ::std::uintptr_t kRva_HasSeen = 0xEEAF0C0u;
    static constexpr ::std::uintptr_t kRva_HasUnlocked = 0xEEAF410u;
    static constexpr ::std::uintptr_t kRva_UpdateSeen = 0xEEB0320u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockedPerformanceRecallData = 0xEEB04C0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareUnlockedConditionData = 0xEEB0700u;
    static constexpr ::std::uintptr_t kRva_WaitUnlockedConditionDataReady = 0xEEB07E0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xEEB0840u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockedConditionData = 0xEEAF740u;
    static constexpr ::std::uintptr_t kRva_m_CreatePerformanceLevelGraph = 0xEEAFDC0u;
    static constexpr ::std::uintptr_t kRva_m_CanRecallInCurrentScene = 0xEEAFBD0u;
    static constexpr ::std::uintptr_t kRva_m_EnterClientPerformanceMap = 0xEEAFF70u;
    static constexpr ::std::uintptr_t kRva_m_DoPlayPerformance = 0xEEAFE50u;
    static constexpr ::std::uintptr_t kRva_m_OnPerformanceEnd = 0xEEB08B0u;
    static constexpr ::std::uintptr_t kRva_m_DestroyLevelGraph = 0xEEB0B40u;
    static constexpr ::std::uintptr_t kRva_m_ReturnOriginMap = 0xEEB0C10u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEEB0E40u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnMissionSystemCreated = 0xEEB0FA0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xEEB1070u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingRecall = 0xEEB1160u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitingRecall = 0xEEB1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRecallModule_TypeDefinitionIndex = 69572u;
#pragma pack(push, 1)
class PerformanceRecallModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::PerformanceRecallModule__u_u_c;
    ::RPG::Client::Promises::IPromise* m_UnlockConditionDataReadyPromise; // 0x10
    ::DEEJKBIMHAA* m_LogicRandom; // 0x18
    ::RPG::GameCore::PerformanceRecallRow* m_AutoOpenConfig; // 0x20
    ::POOCFKHNDCH* m_CurrentRecallData; // 0x28
    ::RPG::GameCore::LevelGraphComponent* m_CurrentRecallLevelGraph; // 0x30
    ::System::Boolean m_HasAddedPerformanceLock; // 0x38
    ::System::Boolean m_IsWaitingRecall_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 m_PhotoTotalCount; // 0x3C
    ::System::Int32 m_UnseenPhotoCount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomGetPhotosRecallID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_RandomGetPhotosRecallID { static constexpr ::std::uintptr_t rva = 0xEEAEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomGetPhotosRecallID"; using Fn = Fn_RandomGetPhotosRecallID; };
    ::Il2CppList<::System::UInt32>* RandomGetPhotosRecallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_RANDOMGETPHOTOSRECALLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_RANDOMGETPHOTOSRECALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowInPlayerRoomPhotosRecallID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowInPlayerRoomPhotosRecallID { static constexpr ::std::uintptr_t rva = 0xEEAF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowInPlayerRoomPhotosRecallID"; using Fn = Fn_GetShowInPlayerRoomPhotosRecallID; };
    ::Il2CppList<::System::UInt32>* GetShowInPlayerRoomPhotosRecallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_GETSHOWINPLAYERROOMPHOTOSRECALLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_GETSHOWINPLAYERROOMPHOTOSRECALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPhotoWallData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPhotoWallData { static constexpr ::std::uintptr_t rva = 0xEEAF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPhotoWallData"; using Fn = Fn_m_InitPhotoWallData; };
    ::System::Void m_InitPhotoWallData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_INITPHOTOWALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_INITPHOTOWALLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllPhotosRecallID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAllPhotosRecallID { static constexpr ::std::uintptr_t rva = 0xEEAEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllPhotosRecallID"; using Fn = Fn_m_GetAllPhotosRecallID; };
    ::Il2CppList<::System::UInt32>* m_GetAllPhotosRecallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_GETALLPHOTOSRECALLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_GETALLPHOTOSRECALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEEAF660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xEEAF6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ShowRecallUI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowRecallUI { static constexpr ::std::uintptr_t rva = 0xEEAF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRecallUI"; using Fn = Fn_ShowRecallUI; };
    ::System::Void ShowRecallUI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_SHOWRECALLUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_SHOWRECALLUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPerformanceRecall = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartPerformanceRecall { static constexpr ::std::uintptr_t rva = 0xEEAF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPerformanceRecall"; using Fn = Fn_StartPerformanceRecall; };
    ::System::Void StartPerformanceRecall(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_STARTPERFORMANCERECALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_STARTPERFORMANCERECALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPerformanceRecall_2 = ::System::Void (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*);
    struct Hook_StartPerformanceRecall_2 { static constexpr ::std::uintptr_t rva = 0xEEAFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPerformanceRecall"; using Fn = Fn_StartPerformanceRecall_2; };
    ::System::Void StartPerformanceRecall_2(::RPG::GameCore::PerformanceRecallRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_STARTPERFORMANCERECALL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_STARTPERFORMANCERECALL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xEEB0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ISNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNew_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*);
    struct Hook_IsNew_2 { static constexpr ::std::uintptr_t rva = 0xEEB0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew_2; };
    ::System::Boolean IsNew_2(::RPG::GameCore::PerformanceRecallRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ISNEW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ISNEW_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSeen { static constexpr ::std::uintptr_t rva = 0xEEAF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSeen"; using Fn = Fn_HasSeen; };
    ::System::Boolean HasSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_HASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_HASSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasUnlocked = ::System::Boolean (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*);
    struct Hook_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xEEAF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnlocked"; using Fn = Fn_HasUnlocked; };
    ::System::Boolean HasUnlocked(::RPG::GameCore::PerformanceRecallRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PerformanceRecallRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_HASUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSeen = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSeen { static constexpr ::std::uintptr_t rva = 0xEEB0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSeen"; using Fn = Fn_UpdateSeen; };
    ::System::Void UpdateSeen(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_UPDATESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_UPDATESEEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllUnlockedPerformanceRecallData = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockedPerformanceRecallData { static constexpr ::std::uintptr_t rva = 0xEEB04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockedPerformanceRecallData"; using Fn = Fn_GetAllUnlockedPerformanceRecallData; };
    ::Il2CppList<::System::UInt32>* GetAllUnlockedPerformanceRecallData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_GETALLUNLOCKEDPERFORMANCERECALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_GETALLUNLOCKEDPERFORMANCERECALLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareUnlockedConditionData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareUnlockedConditionData { static constexpr ::std::uintptr_t rva = 0xEEB0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareUnlockedConditionData"; using Fn = Fn_m_PrepareUnlockedConditionData; };
    ::RPG::Client::Promises::IPromise* m_PrepareUnlockedConditionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_PREPAREUNLOCKEDCONDITIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_PREPAREUNLOCKEDCONDITIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitUnlockedConditionDataReady = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitUnlockedConditionDataReady { static constexpr ::std::uintptr_t rva = 0xEEB07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUnlockedConditionDataReady"; using Fn = Fn_WaitUnlockedConditionDataReady; };
    ::RPG::Client::Promises::IPromise* WaitUnlockedConditionDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_WAITUNLOCKEDCONDITIONDATAREADY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_WAITUNLOCKEDCONDITIONDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xEEB0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Boolean TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_TRYAUTOSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUnlockedConditionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockedConditionData { static constexpr ::std::uintptr_t rva = 0xEEAF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockedConditionData"; using Fn = Fn_m_RefreshUnlockedConditionData; };
    ::System::Void m_RefreshUnlockedConditionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_REFRESHUNLOCKEDCONDITIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_REFRESHUNLOCKEDCONDITIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePerformanceLevelGraph = ::RPG::GameCore::LevelGraphComponent* (*)(::POOCFKHNDCH*, const ::MethodInfo*);
    struct Hook_m_CreatePerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xEEAFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePerformanceLevelGraph"; using Fn = Fn_m_CreatePerformanceLevelGraph; };
    static ::RPG::GameCore::LevelGraphComponent* m_CreatePerformanceLevelGraph(::POOCFKHNDCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_CREATEPERFORMANCELEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::POOCFKHNDCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_CREATEPERFORMANCELEVELGRAPH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CanRecallInCurrentScene = ::System::Boolean (*)(void*, ::POOCFKHNDCH*, const ::MethodInfo*);
    struct Hook_m_CanRecallInCurrentScene { static constexpr ::std::uintptr_t rva = 0xEEAFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanRecallInCurrentScene"; using Fn = Fn_m_CanRecallInCurrentScene; };
    ::System::Boolean m_CanRecallInCurrentScene(::POOCFKHNDCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_CANRECALLINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POOCFKHNDCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_CANRECALLINCURRENTSCENE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterClientPerformanceMap = ::System::Void (*)(void*, ::POOCFKHNDCH*, const ::MethodInfo*);
    struct Hook_m_EnterClientPerformanceMap { static constexpr ::std::uintptr_t rva = 0xEEAFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterClientPerformanceMap"; using Fn = Fn_m_EnterClientPerformanceMap; };
    ::System::Void m_EnterClientPerformanceMap(::POOCFKHNDCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ENTERCLIENTPERFORMANCEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POOCFKHNDCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ENTERCLIENTPERFORMANCEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoPlayPerformance = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraphComponent*, const ::MethodInfo*);
    struct Hook_m_DoPlayPerformance { static constexpr ::std::uintptr_t rva = 0xEEAFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPlayPerformance"; using Fn = Fn_m_DoPlayPerformance; };
    ::System::Void m_DoPlayPerformance(::RPG::GameCore::LevelGraphComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_DOPLAYPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraphComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_DOPLAYPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPerformanceEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPerformanceEnd { static constexpr ::std::uintptr_t rva = 0xEEB08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPerformanceEnd"; using Fn = Fn_m_OnPerformanceEnd; };
    ::System::Void m_OnPerformanceEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ONPERFORMANCEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ONPERFORMANCEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyLevelGraph = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraphComponent*, const ::MethodInfo*);
    struct Hook_m_DestroyLevelGraph { static constexpr ::std::uintptr_t rva = 0xEEB0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyLevelGraph"; using Fn = Fn_m_DestroyLevelGraph; };
    ::System::Void m_DestroyLevelGraph(::RPG::GameCore::LevelGraphComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_DESTROYLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraphComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_DESTROYLEVELGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReturnOriginMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReturnOriginMap { static constexpr ::std::uintptr_t rva = 0xEEB0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReturnOriginMap"; using Fn = Fn_m_ReturnOriginMap; };
    ::System::Void m_ReturnOriginMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_RETURNORIGINMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_RETURNORIGINMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEEB0E40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnMissionSystemCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMissionSystemCreated { static constexpr ::std::uintptr_t rva = 0xEEB0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionSystemCreated"; using Fn = Fn_m_OnMissionSystemCreated; };
    ::System::Void m_OnMissionSystemCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ONMISSIONSYSTEMCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ONMISSIONSYSTEMCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xEEB1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitingRecall = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingRecall { static constexpr ::std::uintptr_t rva = 0xEEB1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingRecall"; using Fn = Fn_get_IsWaitingRecall; };
    ::System::Boolean get_IsWaitingRecall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_GET_ISWAITINGRECALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_GET_ISWAITINGRECALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitingRecall = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitingRecall { static constexpr ::std::uintptr_t rva = 0xEEB1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitingRecall"; using Fn = Fn_set_IsWaitingRecall; };
    ::System::Void set_IsWaitingRecall(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_SET_ISWAITINGRECALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_SET_ISWAITINGRECALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRecallModule) == 0x48, "PerformanceRecallModule size mismatch");
static_assert(offsetof(PerformanceRecallModule, m_UnlockConditionDataReadyPromise) == 0x10, "PerformanceRecallModule.m_UnlockConditionDataReadyPromise offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_LogicRandom) == 0x18, "PerformanceRecallModule.m_LogicRandom offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_AutoOpenConfig) == 0x20, "PerformanceRecallModule.m_AutoOpenConfig offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_CurrentRecallData) == 0x28, "PerformanceRecallModule.m_CurrentRecallData offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_CurrentRecallLevelGraph) == 0x30, "PerformanceRecallModule.m_CurrentRecallLevelGraph offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_HasAddedPerformanceLock) == 0x38, "PerformanceRecallModule.m_HasAddedPerformanceLock offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_IsWaitingRecall_k_u_BackingField) == 0x39, "PerformanceRecallModule.m_IsWaitingRecall_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_PhotoTotalCount) == 0x3C, "PerformanceRecallModule.m_PhotoTotalCount offset mismatch");
static_assert(offsetof(PerformanceRecallModule, m_UnseenPhotoCount) == 0x40, "PerformanceRecallModule.m_UnseenPhotoCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
