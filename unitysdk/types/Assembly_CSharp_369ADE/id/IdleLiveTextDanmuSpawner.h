#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E48E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SETCHATSERVICE_OFFSET UNITYSDK_OFFSET(0xD6E2170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATEPHASE_OFFSET UNITYSDK_OFFSET(0xD6E21D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SETIMGDANMUSERVICE_OFFSET UNITYSDK_OFFSET(0xD6E22B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_PAUSEDANMU_OFFSET UNITYSDK_OFFSET(0xD6E2310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_RESUMEDANMU_OFFSET UNITYSDK_OFFSET(0xD6E2360)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_HIDEDANMU_OFFSET UNITYSDK_OFFSET(0xD6E23B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SHOWDANMU_OFFSET UNITYSDK_OFFSET(0xD6E2410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD6E2470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6E26F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD6E2A70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD6E2FE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_CLEANENDEDDANMUS_OFFSET UNITYSDK_OFFSET(0xD6E2D90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xD6E29B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ISPAUSEDBYTIMESCALELOCK_OFFSET UNITYSDK_OFFSET(0xD6E3050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATELINEOCCUPANTS_OFFSET UNITYSDK_OFFSET(0xD6E2BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_HASEMPTYLINETOPLAY_OFFSET UNITYSDK_OFFSET(0xD6E30F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETSTARWORLDY_OFFSET UNITYSDK_OFFSET(0xD6E32E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETLINEOCCUPANTS_OFFSET UNITYSDK_OFFSET(0xD6E3230)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETLINEWORLDYS_OFFSET UNITYSDK_OFFSET(0xD6E3650)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_INITIALIZETEXTLINES_OFFSET UNITYSDK_OFFSET(0xD6E3700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_INITIALIZEIMAGELINES_OFFSET UNITYSDK_OFFSET(0xD6E3940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHDANMUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD6E2D30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYSHOWPENDINGIMAGEDANMU_OFFSET UNITYSDK_OFFSET(0xD6E3B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYSHOWPENDINGTEXTDANMU_OFFSET UNITYSDK_OFFSET(0xD6E3D60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHNEWIMAGEDANMU_OFFSET UNITYSDK_OFFSET(0xD6E3F40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHNEWTEXTDANMU_OFFSET UNITYSDK_OFFSET(0xD6E4130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_STARSHOWDANMU_OFFSET UNITYSDK_OFFSET(0xD6E4320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SPAWNDANMU_OFFSET UNITYSDK_OFFSET(0xD6E44E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETUID_OFFSET UNITYSDK_OFFSET(0xD6E4890)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTextDanmuSpawner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78761u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChatService = 0x18u;
    static constexpr ::std::size_t kField_m_ImgDanmuService = 0x20u;
    static constexpr ::std::size_t kField_m_Edge = 0x28u;
    static constexpr ::std::size_t kField_m_TextLoader = 0x30u;
    static constexpr ::std::size_t kField_m_ImgLoader = 0x38u;
    static constexpr ::std::size_t kField_m_PendingTextDanmus = 0x40u;
    static constexpr ::std::size_t kField_m_PendingImageDanmus = 0x48u;
    static constexpr ::std::size_t kField_m_WorldCorners = 0x50u;
    static constexpr ::std::size_t kField_m_Uid = 0x58u;
    static constexpr ::std::size_t kField_m_CreatedDanmus = 0x60u;
    static constexpr ::std::size_t kField_m_TextRootRect = 0x68u;
    static constexpr ::std::size_t kField_m_ImgRootRect = 0x70u;
    static constexpr ::std::size_t kField_m_TextLinesInitialized = 0x78u;
    static constexpr ::std::size_t kField_m_ImageLinesInitialized = 0x79u;
    static constexpr ::std::size_t kField_m_TextLineCount = 0x7Cu;
    static constexpr ::std::size_t kField_m_ImageLineCount = 0x80u;
    static constexpr ::std::size_t kField_m_TextLineSpacing = 0x84u;
    static constexpr ::std::size_t kField_m_ImageLineSpacing = 0x88u;
    static constexpr ::std::size_t kField_m_TextLineWorldYs = 0x90u;
    static constexpr ::std::size_t kField_m_ImageLineWorldYs = 0x98u;
    static constexpr ::std::size_t kField_m_TextLineOccupants = 0xA0u;
    static constexpr ::std::size_t kField_m_ImageLineOccupants = 0xA8u;
    static constexpr ::std::size_t kField_m_IsManualPaused = 0xB0u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E48E0u;
    static constexpr ::std::uintptr_t kRva_SetChatService = 0xD6E2170u;
    static constexpr ::std::uintptr_t kRva_UpdatePhase = 0xD6E21D0u;
    static constexpr ::std::uintptr_t kRva_SetImgDanmuService = 0xD6E22B0u;
    static constexpr ::std::uintptr_t kRva_PauseDanmu = 0xD6E2310u;
    static constexpr ::std::uintptr_t kRva_ResumeDanmu = 0xD6E2360u;
    static constexpr ::std::uintptr_t kRva_HideDanmu = 0xD6E23B0u;
    static constexpr ::std::uintptr_t kRva_ShowDanmu = 0xD6E2410u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD6E2470u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6E26F0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD6E2A70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD6E2FE0u;
    static constexpr ::std::uintptr_t kRva_m_CleanEndedDanmus = 0xD6E2D90u;
    static constexpr ::std::uintptr_t kRva_m_IsPaused = 0xD6E29B0u;
    static constexpr ::std::uintptr_t kRva_m_IsPausedByTimeScaleLock = 0xD6E3050u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLineOccupants = 0xD6E2BF0u;
    static constexpr ::std::uintptr_t kRva_m_HasEmptyLineToPlay = 0xD6E30F0u;
    static constexpr ::std::uintptr_t kRva_m_GetStarWorldY = 0xD6E32E0u;
    static constexpr ::std::uintptr_t kRva_m_GetLineOccupants = 0xD6E3230u;
    static constexpr ::std::uintptr_t kRva_m_GetLineWorldYs = 0xD6E3650u;
    static constexpr ::std::uintptr_t kRva_m_InitializeTextLines = 0xD6E3700u;
    static constexpr ::std::uintptr_t kRva_m_InitializeImageLines = 0xD6E3940u;
    static constexpr ::std::uintptr_t kRva_m_TryFetchDanmuToShow = 0xD6E2D30u;
    static constexpr ::std::uintptr_t kRva_m_TryShowPendingImageDanmu = 0xD6E3B80u;
    static constexpr ::std::uintptr_t kRva_m_TryShowPendingTextDanmu = 0xD6E3D60u;
    static constexpr ::std::uintptr_t kRva_m_TryFetchNewImageDanmu = 0xD6E3F40u;
    static constexpr ::std::uintptr_t kRva_m_TryFetchNewTextDanmu = 0xD6E4130u;
    static constexpr ::std::uintptr_t kRva_m_StarShowDanmu = 0xD6E4320u;
    static constexpr ::std::uintptr_t kRva_m_SpawnDanmu = 0xD6E44E0u;
    static constexpr ::std::uintptr_t kRva_m_GetUid = 0xD6E4890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTextDanmuSpawner_TypeDefinitionIndex = 78761u;
#pragma pack(push, 1)
class IdleLiveTextDanmuSpawner : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveTextDanmuSpawner__u_u_c;
    ::RPG::Client::ActivityIdleLive::IdleLiveChatService* m_ChatService; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService* m_ImgDanmuService; // 0x20
    ::UnityEngine::RectTransform* m_Edge; // 0x28
    ::RPG::Client::PrefabLoadMeta* m_TextLoader; // 0x30
    ::RPG::Client::PrefabLoadMeta* m_ImgLoader; // 0x38
    ::Il2CppObject* m_PendingTextDanmus; // 0x40
    ::Il2CppObject* m_PendingImageDanmus; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* m_WorldCorners; // 0x50
    ::System::UInt32 m_Uid; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDanmuBase*>* m_CreatedDanmus; // 0x60
    ::UnityEngine::RectTransform* m_TextRootRect; // 0x68
    ::UnityEngine::RectTransform* m_ImgRootRect; // 0x70
    ::System::Boolean m_TextLinesInitialized; // 0x78
    ::System::Boolean m_ImageLinesInitialized; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::System::Int32 m_TextLineCount; // 0x7C
    ::System::Int32 m_ImageLineCount; // 0x80
    ::System::Single m_TextLineSpacing; // 0x84
    ::System::Single m_ImageLineSpacing; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppList<::System::Single>* m_TextLineWorldYs; // 0x90
    ::Il2CppList<::System::Single>* m_ImageLineWorldYs; // 0x98
    ::Il2CppArray<::JGAGPMAMFPH*>* m_TextLineOccupants; // 0xA0
    ::Il2CppArray<::JGAGPMAMFPH*>* m_ImageLineOccupants; // 0xA8
    ::System::Boolean m_IsManualPaused; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::IONGFDBBCIF* m_PoolMgr; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChatService = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChatService*, const ::MethodInfo*);
    struct Hook_SetChatService { static constexpr ::std::uintptr_t rva = 0xD6E2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChatService"; using Fn = Fn_SetChatService; };
    ::System::Void SetChatService(::RPG::Client::ActivityIdleLive::IdleLiveChatService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SETCHATSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChatService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SETCHATSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePhase { static constexpr ::std::uintptr_t rva = 0xD6E21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePhase"; using Fn = Fn_UpdatePhase; };
    ::System::Void UpdatePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATEPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetImgDanmuService = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService*, const ::MethodInfo*);
    struct Hook_SetImgDanmuService { static constexpr ::std::uintptr_t rva = 0xD6E22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetImgDanmuService"; using Fn = Fn_SetImgDanmuService; };
    ::System::Void SetImgDanmuService(::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SETIMGDANMUSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SETIMGDANMUSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseDanmu { static constexpr ::std::uintptr_t rva = 0xD6E2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseDanmu"; using Fn = Fn_PauseDanmu; };
    ::System::Void PauseDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_PAUSEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_PAUSEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeDanmu { static constexpr ::std::uintptr_t rva = 0xD6E2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeDanmu"; using Fn = Fn_ResumeDanmu; };
    ::System::Void ResumeDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_RESUMEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_RESUMEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDanmu { static constexpr ::std::uintptr_t rva = 0xD6E23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideDanmu"; using Fn = Fn_HideDanmu; };
    ::System::Void HideDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_HIDEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_HIDEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowDanmu { static constexpr ::std::uintptr_t rva = 0xD6E2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDanmu"; using Fn = Fn_ShowDanmu; };
    ::System::Void ShowDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SHOWDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SHOWDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD6E2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6E26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD6E2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD6E2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanEndedDanmus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanEndedDanmus { static constexpr ::std::uintptr_t rva = 0xD6E2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CleanEndedDanmus"; using Fn = Fn_m_CleanEndedDanmus; };
    ::System::Void m_CleanEndedDanmus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_CLEANENDEDDANMUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_CLEANENDEDDANMUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPaused { static constexpr ::std::uintptr_t rva = 0xD6E29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPaused"; using Fn = Fn_m_IsPaused; };
    ::System::Boolean m_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPausedByTimeScaleLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPausedByTimeScaleLock { static constexpr ::std::uintptr_t rva = 0xD6E3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPausedByTimeScaleLock"; using Fn = Fn_m_IsPausedByTimeScaleLock; };
    ::System::Boolean m_IsPausedByTimeScaleLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ISPAUSEDBYTIMESCALELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_ISPAUSEDBYTIMESCALELOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLineOccupants = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLineOccupants { static constexpr ::std::uintptr_t rva = 0xD6E2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLineOccupants"; using Fn = Fn_m_UpdateLineOccupants; };
    ::System::Void m_UpdateLineOccupants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATELINEOCCUPANTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_UPDATELINEOCCUPANTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasEmptyLineToPlay = ::System::Boolean (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*);
    struct Hook_m_HasEmptyLineToPlay { static constexpr ::std::uintptr_t rva = 0xD6E30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasEmptyLineToPlay"; using Fn = Fn_m_HasEmptyLineToPlay; };
    ::System::Boolean m_HasEmptyLineToPlay(::JGAGPMAMFPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_HASEMPTYLINETOPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_HASEMPTYLINETOPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStarWorldY = ::System::Single (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*);
    struct Hook_m_GetStarWorldY { static constexpr ::std::uintptr_t rva = 0xD6E32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStarWorldY"; using Fn = Fn_m_GetStarWorldY; };
    ::System::Single m_GetStarWorldY(::JGAGPMAMFPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETSTARWORLDY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETSTARWORLDY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLineOccupants = ::Il2CppArray<::JGAGPMAMFPH*>* (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*);
    struct Hook_m_GetLineOccupants { static constexpr ::std::uintptr_t rva = 0xD6E3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineOccupants"; using Fn = Fn_m_GetLineOccupants; };
    ::Il2CppArray<::JGAGPMAMFPH*>* m_GetLineOccupants(::JGAGPMAMFPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETLINEOCCUPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::JGAGPMAMFPH*>* (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETLINEOCCUPANTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLineWorldYs = ::Il2CppList<::System::Single>* (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*);
    struct Hook_m_GetLineWorldYs { static constexpr ::std::uintptr_t rva = 0xD6E3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineWorldYs"; using Fn = Fn_m_GetLineWorldYs; };
    ::Il2CppList<::System::Single>* m_GetLineWorldYs(::JGAGPMAMFPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETLINEWORLDYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETLINEWORLDYS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeTextLines = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_InitializeTextLines { static constexpr ::std::uintptr_t rva = 0xD6E3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeTextLines"; using Fn = Fn_m_InitializeTextLines; };
    ::System::Void m_InitializeTextLines(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_INITIALIZETEXTLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_INITIALIZETEXTLINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeImageLines = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_InitializeImageLines { static constexpr ::std::uintptr_t rva = 0xD6E3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeImageLines"; using Fn = Fn_m_InitializeImageLines; };
    ::System::Void m_InitializeImageLines(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_INITIALIZEIMAGELINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_INITIALIZEIMAGELINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFetchDanmuToShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFetchDanmuToShow { static constexpr ::std::uintptr_t rva = 0xD6E2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFetchDanmuToShow"; using Fn = Fn_m_TryFetchDanmuToShow; };
    ::System::Void m_TryFetchDanmuToShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHDANMUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHDANMUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowPendingImageDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowPendingImageDanmu { static constexpr ::std::uintptr_t rva = 0xD6E3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowPendingImageDanmu"; using Fn = Fn_m_TryShowPendingImageDanmu; };
    ::System::Void m_TryShowPendingImageDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYSHOWPENDINGIMAGEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYSHOWPENDINGIMAGEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowPendingTextDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowPendingTextDanmu { static constexpr ::std::uintptr_t rva = 0xD6E3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowPendingTextDanmu"; using Fn = Fn_m_TryShowPendingTextDanmu; };
    ::System::Void m_TryShowPendingTextDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYSHOWPENDINGTEXTDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYSHOWPENDINGTEXTDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFetchNewImageDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFetchNewImageDanmu { static constexpr ::std::uintptr_t rva = 0xD6E3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFetchNewImageDanmu"; using Fn = Fn_m_TryFetchNewImageDanmu; };
    ::System::Void m_TryFetchNewImageDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHNEWIMAGEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHNEWIMAGEDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFetchNewTextDanmu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFetchNewTextDanmu { static constexpr ::std::uintptr_t rva = 0xD6E4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFetchNewTextDanmu"; using Fn = Fn_m_TryFetchNewTextDanmu; };
    ::System::Void m_TryFetchNewTextDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHNEWTEXTDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_TRYFETCHNEWTEXTDANMU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StarShowDanmu = ::System::Void (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*);
    struct Hook_m_StarShowDanmu { static constexpr ::std::uintptr_t rva = 0xD6E4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StarShowDanmu"; using Fn = Fn_m_StarShowDanmu; };
    ::System::Void m_StarShowDanmu(::JGAGPMAMFPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_STARSHOWDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGAGPMAMFPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_STARSHOWDANMU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SpawnDanmu = ::JGAGPMAMFPH* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData*, const ::MethodInfo*);
    struct Hook_m_SpawnDanmu { static constexpr ::std::uintptr_t rva = 0xD6E44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnDanmu"; using Fn = Fn_m_SpawnDanmu; };
    ::JGAGPMAMFPH* m_SpawnDanmu(::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SPAWNDANMU_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGAGPMAMFPH* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_SPAWNDANMU_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUid { static constexpr ::std::uintptr_t rva = 0xD6E4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUid"; using Fn = Fn_m_GetUid; };
    ::System::UInt32 m_GetUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEXTDANMUSPAWNER_GETUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTextDanmuSpawner) == 0xC0, "IdleLiveTextDanmuSpawner size mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ChatService) == 0x18, "IdleLiveTextDanmuSpawner.m_ChatService offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImgDanmuService) == 0x20, "IdleLiveTextDanmuSpawner.m_ImgDanmuService offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_Edge) == 0x28, "IdleLiveTextDanmuSpawner.m_Edge offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextLoader) == 0x30, "IdleLiveTextDanmuSpawner.m_TextLoader offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImgLoader) == 0x38, "IdleLiveTextDanmuSpawner.m_ImgLoader offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_PendingTextDanmus) == 0x40, "IdleLiveTextDanmuSpawner.m_PendingTextDanmus offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_PendingImageDanmus) == 0x48, "IdleLiveTextDanmuSpawner.m_PendingImageDanmus offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_WorldCorners) == 0x50, "IdleLiveTextDanmuSpawner.m_WorldCorners offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_Uid) == 0x58, "IdleLiveTextDanmuSpawner.m_Uid offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_CreatedDanmus) == 0x60, "IdleLiveTextDanmuSpawner.m_CreatedDanmus offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextRootRect) == 0x68, "IdleLiveTextDanmuSpawner.m_TextRootRect offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImgRootRect) == 0x70, "IdleLiveTextDanmuSpawner.m_ImgRootRect offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextLinesInitialized) == 0x78, "IdleLiveTextDanmuSpawner.m_TextLinesInitialized offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImageLinesInitialized) == 0x79, "IdleLiveTextDanmuSpawner.m_ImageLinesInitialized offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextLineCount) == 0x7C, "IdleLiveTextDanmuSpawner.m_TextLineCount offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImageLineCount) == 0x80, "IdleLiveTextDanmuSpawner.m_ImageLineCount offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextLineSpacing) == 0x84, "IdleLiveTextDanmuSpawner.m_TextLineSpacing offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImageLineSpacing) == 0x88, "IdleLiveTextDanmuSpawner.m_ImageLineSpacing offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextLineWorldYs) == 0x90, "IdleLiveTextDanmuSpawner.m_TextLineWorldYs offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImageLineWorldYs) == 0x98, "IdleLiveTextDanmuSpawner.m_ImageLineWorldYs offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_TextLineOccupants) == 0xA0, "IdleLiveTextDanmuSpawner.m_TextLineOccupants offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_ImageLineOccupants) == 0xA8, "IdleLiveTextDanmuSpawner.m_ImageLineOccupants offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_IsManualPaused) == 0xB0, "IdleLiveTextDanmuSpawner.m_IsManualPaused offset mismatch");
static_assert(offsetof(IdleLiveTextDanmuSpawner, m_PoolMgr) == 0xB8, "IdleLiveTextDanmuSpawner.m_PoolMgr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
