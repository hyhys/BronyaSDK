#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE270BE0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_TRACKFIGHT_OFFSET UNITYSDK_OFFSET(0xE270CD0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_DOTRACKFIGHT_OFFSET UNITYSDK_OFFSET(0xE271030)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_MARKSEEN_OFFSET UNITYSDK_OFFSET(0xE270FD0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE2704F0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_HASCARDREWARD_OFFSET UNITYSDK_OFFSET(0xE2712C0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_REWARDCARDICONPATH_OFFSET UNITYSDK_OFFSET(0xE2712D0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE271320)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISBOSS_OFFSET UNITYSDK_OFFSET(0xE2708E0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE270A00)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE271380)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_TRACKFIGHTACTION_OFFSET UNITYSDK_OFFSET(0xE2713E0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_TRACKFIGHT_B_1_0_OFFSET UNITYSDK_OFFSET(0xE2713F0)

namespace RPG::Client::FateRin::HouguMap {
namespace offsets {
struct HouguMapFightViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85476u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackFightAction_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideService = 0x28u;
    static constexpr ::std::size_t kField_m_Fight = 0x30u;
    static constexpr ::std::size_t kField_m_RedDotService = 0x38u;
    static constexpr ::std::size_t kField_m_MissionProgressService = 0x40u;
    static constexpr ::std::size_t kField_m_IsHardMode = 0x48u;
    static constexpr ::std::size_t kField_m_HasCardReward_k_u_BackingField = 0x49u;
    static constexpr ::std::size_t kField_m_TrackSubMissionID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE270BE0u;
    static constexpr ::std::uintptr_t kRva_m_TrackFight = 0xE270CD0u;
    static constexpr ::std::uintptr_t kRva_m_DoTrackFight = 0xE271030u;
    static constexpr ::std::uintptr_t kRva_m_MarkSeen = 0xE270FD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE2704F0u;
    static constexpr ::std::uintptr_t kRva_get_HasCardReward = 0xE2712C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardCardIconPath = 0xE2712D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE271320u;
    static constexpr ::std::uintptr_t kRva_get_IsBoss = 0xE2708E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE270A00u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE271380u;
    static constexpr ::std::uintptr_t kRva_get_TrackFightAction = 0xE2713E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TrackFight_b_u_1_0 = 0xE2713F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HouguMapFightViewModel_TypeDefinitionIndex = 85476u;
#pragma pack(push, 1)
class HouguMapFightViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel__u_u_c_u_DisplayClass2_0;
    ::CEEGMMCFCBG* m_TrackFightAction_k_u_BackingField; // 0x20
    ::EEMOEKHIFNN* m_OverrideService; // 0x28
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* m_Fight; // 0x30
    ::PEAFBFCPFCC* m_RedDotService; // 0x38
    ::PFLDDDHEAJO* m_MissionProgressService; // 0x40
    ::System::Boolean m_IsHardMode; // 0x48
    ::System::Boolean m_HasCardReward_k_u_BackingField; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 m_TrackSubMissionID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, ::EEMOEKHIFNN*, ::PFLDDDHEAJO*, ::PEAFBFCPFCC*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE270BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1, ::EEMOEKHIFNN* a2, ::PFLDDDHEAJO* a3, ::PEAFBFCPFCC* a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, ::EEMOEKHIFNN*, ::PFLDDDHEAJO*, ::PEAFBFCPFCC*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_TrackFight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrackFight { static constexpr ::std::uintptr_t rva = 0xE270CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrackFight"; using Fn = Fn_m_TrackFight; };
    ::System::Void m_TrackFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_TRACKFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_TRACKFIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoTrackFight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoTrackFight { static constexpr ::std::uintptr_t rva = 0xE271030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoTrackFight"; using Fn = Fn_m_DoTrackFight; };
    ::System::Void m_DoTrackFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_DOTRACKFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_DOTRACKFIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkSeen { static constexpr ::std::uintptr_t rva = 0xE270FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkSeen"; using Fn = Fn_m_MarkSeen; };
    ::System::Void m_MarkSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_MARKSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_MARKSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE2704F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCardReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCardReward { static constexpr ::std::uintptr_t rva = 0xE2712C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCardReward"; using Fn = Fn_get_HasCardReward; };
    ::System::Boolean get_HasCardReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_HASCARDREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_HASCARDREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardCardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCardIconPath { static constexpr ::std::uintptr_t rva = 0xE2712D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCardIconPath"; using Fn = Fn_get_RewardCardIconPath; };
    ::System::String* get_RewardCardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_REWARDCARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_REWARDCARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE271320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoss { static constexpr ::std::uintptr_t rva = 0xE2708E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBoss"; using Fn = Fn_get_IsBoss; };
    ::System::Boolean get_IsBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE270A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE271380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackFightAction = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackFightAction { static constexpr ::std::uintptr_t rva = 0xE2713E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackFightAction"; using Fn = Fn_get_TrackFightAction; };
    ::CEEGMMCFCBG* get_TrackFightAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_TRACKFIGHTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_GET_TRACKFIGHTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TrackFight_b_u_1_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_TrackFight_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE2713F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TrackFight>b__1_0"; using Fn = Fn_u_u_TrackFight_b_u_1_0; };
    ::System::Void u_u_TrackFight_b_u_1_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_TRACKFIGHT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_TRACKFIGHT_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HouguMapFightViewModel) == 0x50, "HouguMapFightViewModel size mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_TrackFightAction_k_u_BackingField) == 0x20, "HouguMapFightViewModel.m_TrackFightAction_k_u_BackingField offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_OverrideService) == 0x28, "HouguMapFightViewModel.m_OverrideService offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_Fight) == 0x30, "HouguMapFightViewModel.m_Fight offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_RedDotService) == 0x38, "HouguMapFightViewModel.m_RedDotService offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_MissionProgressService) == 0x40, "HouguMapFightViewModel.m_MissionProgressService offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_IsHardMode) == 0x48, "HouguMapFightViewModel.m_IsHardMode offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_HasCardReward_k_u_BackingField) == 0x49, "HouguMapFightViewModel.m_HasCardReward_k_u_BackingField offset mismatch");
static_assert(offsetof(HouguMapFightViewModel, m_TrackSubMissionID) == 0x4C, "HouguMapFightViewModel.m_TrackSubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::HouguMap
