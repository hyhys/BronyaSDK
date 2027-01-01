#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackDragStateEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD57C950)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD57BC30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_GETROOTGOODDATA_OFFSET UNITYSDK_OFFSET(0xD56A160)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CONTAINS_OFFSET UNITYSDK_OFFSET(0xD56AD70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xD56EBB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0xD56A3B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_AUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xD577D50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ENABLECOLLIDERTRIGGER_OFFSET UNITYSDK_OFFSET(0xD568C40)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_TRIGGERREMOVEAUDIO_OFFSET UNITYSDK_OFFSET(0xD5794F0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xD578A00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETTLE_OFFSET UNITYSDK_OFFSET(0xD568AE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CHECKCANSETTLE_OFFSET UNITYSDK_OFFSET(0xD568970)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CANCELSETTLE_OFFSET UNITYSDK_OFFSET(0xD568E60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_RELEASEANCHORSINGRID_OFFSET UNITYSDK_OFFSET(0xD578FB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ACQUIREANCHORSINGRID_OFFSET UNITYSDK_OFFSET(0xD578C60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHBOTTOMCANANCHORSTATUS_OFFSET UNITYSDK_OFFSET(0xD56A8A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_COMBINE_OFFSET UNITYSDK_OFFSET(0xD579680)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_DECOMBINE_OFFSET UNITYSDK_OFFSET(0xD5798C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETANCHORMATCHPOSOFFSETY_OFFSET UNITYSDK_OFFSET(0xD57D060)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETANCHORMATCHPOSOFFSET_OFFSET UNITYSDK_OFFSET(0xD56BC80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ISCHILD_OFFSET UNITYSDK_OFFSET(0xD57D1E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_GET_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xD56ADE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_COLLECTBOTTOMPARENTGROUPSBEFOREREFRESH_OFFSET UNITYSDK_OFFSET(0xD57CA30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHBOTTOMPARENTGROUPS_OFFSET UNITYSDK_OFFSET(0xD57CE50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SEARCHCANANCHORGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0xD56EED0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CHECKCANSETTLEWITHGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0xD57D370)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHANCHORSTATEWITHGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0xD57DB00)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77501u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupItemGoods = 0x10u;
    static constexpr ::std::size_t kField_HeadAnchors = 0x18u;
    static constexpr ::std::size_t kField_BottomItemGoods = 0x20u;
    static constexpr ::std::size_t kField_m_GroupsToRefresh = 0x28u;
    static constexpr ::std::size_t kField_m_GroupToRefreshGoodIDs = 0x30u;
    static constexpr ::std::size_t kField_GroupItemIDHashSet = 0x38u;
    static constexpr ::std::size_t kField_DragState = 0x40u;
    static constexpr ::std::size_t kField_IsDraggingMatchAnchor = 0x44u;
    static constexpr ::std::size_t kField_RootRotation = 0x48u;
    static constexpr ::std::size_t kField_RootPosition = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57C950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD57BC30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRootGoodData = 0xD56A160u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xD56AD70u;
    static constexpr ::std::uintptr_t kRva_UpdatePosition = 0xD56EBB0u;
    static constexpr ::std::uintptr_t kRva_UpdateRotation = 0xD56A3B0u;
    static constexpr ::std::uintptr_t kRva_AutoSettle = 0xD577D50u;
    static constexpr ::std::uintptr_t kRva_EnableColliderTrigger = 0xD568C40u;
    static constexpr ::std::uintptr_t kRva_TriggerRemoveAudio = 0xD5794F0u;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0xD578A00u;
    static constexpr ::std::uintptr_t kRva_Settle = 0xD568AE0u;
    static constexpr ::std::uintptr_t kRva_CheckCanSettle = 0xD568970u;
    static constexpr ::std::uintptr_t kRva_CancelSettle = 0xD568E60u;
    static constexpr ::std::uintptr_t kRva_ReleaseAnchorsInGrid = 0xD578FB0u;
    static constexpr ::std::uintptr_t kRva_AcquireAnchorsInGrid = 0xD578C60u;
    static constexpr ::std::uintptr_t kRva_RefreshBottomCanAnchorStatus = 0xD56A8A0u;
    static constexpr ::std::uintptr_t kRva_Combine = 0xD579680u;
    static constexpr ::std::uintptr_t kRva_DeCombine = 0xD5798C0u;
    static constexpr ::std::uintptr_t kRva_SetAnchorMatchPosOffsetY = 0xD57D060u;
    static constexpr ::std::uintptr_t kRva_SetAnchorMatchPosOffset = 0xD56BC80u;
    static constexpr ::std::uintptr_t kRva_IsChild = 0xD57D1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSettled = 0xD56ADE0u;
    static constexpr ::std::uintptr_t kRva_m_CollectBottomParentGroupsBeforeRefresh = 0xD57CA30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBottomParentGroups = 0xD57CE50u;
    static constexpr ::std::uintptr_t kRva_SearchCanAnchorGridOffset = 0xD56EED0u;
    static constexpr ::std::uintptr_t kRva_CheckCanSettleWithGridOffset = 0xD57D370u;
    static constexpr ::std::uintptr_t kRva_RefreshAnchorStateWithGridOffset = 0xD57DB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackGroupData_TypeDefinitionIndex = 77501u;
#pragma pack(push, 1)
class AlleyPackGroupData : public ::Il2CppObject {
public:
    ::Il2CppList<::HACBPONPEJB*>* GroupItemGoods; // 0x10
    ::Il2CppList<::JLJHFLEECLF*>* HeadAnchors; // 0x18
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* BottomItemGoods; // 0x20
    ::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* m_GroupsToRefresh; // 0x28
    ::Il2CppObject* m_GroupToRefreshGoodIDs; // 0x30
    ::Il2CppObject* GroupItemIDHashSet; // 0x38
    ::RPG::Client::ActivityAlley::AlleyPackDragStateEnum DragState; // 0x40
    ::System::Boolean IsDraggingMatchAnchor; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Quaternion RootRotation; // 0x48
    ::UnityEngine::Vector3 RootPosition; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD57BC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRootGoodData = ::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootGoodData { static constexpr ::std::uintptr_t rva = 0xD56A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootGoodData"; using Fn = Fn_GetRootGoodData; };
    ::RPG::Client::ActivityAlley::AlleyPackGoodData* GetRootGoodData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_GETROOTGOODDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_GETROOTGOODDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xD56AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdatePosition { static constexpr ::std::uintptr_t rva = 0xD56EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePosition"; using Fn = Fn_UpdatePosition; };
    ::System::Void UpdatePosition(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_UPDATEPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateRotation { static constexpr ::std::uintptr_t rva = 0xD56A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRotation"; using Fn = Fn_UpdateRotation; };
    ::System::Void UpdateRotation(::UnityEngine::Quaternion a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_UPDATEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_UPDATEROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AutoSettle = ::System::Void (*)(void*, ::MGOKKPMFACL__NMMKOGJOPEM*, const ::MethodInfo*);
    struct Hook_AutoSettle { static constexpr ::std::uintptr_t rva = 0xD577D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoSettle"; using Fn = Fn_AutoSettle; };
    ::System::Void AutoSettle(::MGOKKPMFACL__NMMKOGJOPEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_AUTOSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGOKKPMFACL__NMMKOGJOPEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_AUTOSETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableColliderTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableColliderTrigger { static constexpr ::std::uintptr_t rva = 0xD568C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableColliderTrigger"; using Fn = Fn_EnableColliderTrigger; };
    ::System::Void EnableColliderTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ENABLECOLLIDERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ENABLECOLLIDERTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerRemoveAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerRemoveAudio { static constexpr ::std::uintptr_t rva = 0xD5794F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRemoveAudio"; using Fn = Fn_TriggerRemoveAudio; };
    ::System::Void TriggerRemoveAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_TRIGGERREMOVEAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_TRIGGERREMOVEAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0xD578A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ONREMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Settle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Settle { static constexpr ::std::uintptr_t rva = 0xD568AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Settle"; using Fn = Fn_Settle; };
    ::System::Void Settle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanSettle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanSettle { static constexpr ::std::uintptr_t rva = 0xD568970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanSettle"; using Fn = Fn_CheckCanSettle; };
    ::System::Boolean CheckCanSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CHECKCANSETTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CHECKCANSETTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelSettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelSettle { static constexpr ::std::uintptr_t rva = 0xD568E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelSettle"; using Fn = Fn_CancelSettle; };
    ::System::Void CancelSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CANCELSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CANCELSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAnchorsInGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAnchorsInGrid { static constexpr ::std::uintptr_t rva = 0xD578FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAnchorsInGrid"; using Fn = Fn_ReleaseAnchorsInGrid; };
    ::System::Void ReleaseAnchorsInGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_RELEASEANCHORSINGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_RELEASEANCHORSINGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AcquireAnchorsInGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AcquireAnchorsInGrid { static constexpr ::std::uintptr_t rva = 0xD578C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireAnchorsInGrid"; using Fn = Fn_AcquireAnchorsInGrid; };
    ::System::Void AcquireAnchorsInGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ACQUIREANCHORSINGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ACQUIREANCHORSINGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBottomCanAnchorStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBottomCanAnchorStatus { static constexpr ::std::uintptr_t rva = 0xD56A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBottomCanAnchorStatus"; using Fn = Fn_RefreshBottomCanAnchorStatus; };
    ::System::Void RefreshBottomCanAnchorStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHBOTTOMCANANCHORSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHBOTTOMCANANCHORSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Combine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0xD579680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    ::System::Void Combine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_COMBINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_COMBINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeCombine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeCombine { static constexpr ::std::uintptr_t rva = 0xD5798C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeCombine"; using Fn = Fn_DeCombine; };
    ::System::Void DeCombine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_DECOMBINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_DECOMBINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnchorMatchPosOffsetY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnchorMatchPosOffsetY { static constexpr ::std::uintptr_t rva = 0xD57D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchorMatchPosOffsetY"; using Fn = Fn_SetAnchorMatchPosOffsetY; };
    ::System::Void SetAnchorMatchPosOffsetY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETANCHORMATCHPOSOFFSETY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETANCHORMATCHPOSOFFSETY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnchorMatchPosOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetAnchorMatchPosOffset { static constexpr ::std::uintptr_t rva = 0xD56BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchorMatchPosOffset"; using Fn = Fn_SetAnchorMatchPosOffset; };
    ::System::Void SetAnchorMatchPosOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETANCHORMATCHPOSOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SETANCHORMATCHPOSOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChild = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsChild { static constexpr ::std::uintptr_t rva = 0xD57D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChild"; using Fn = Fn_IsChild; };
    ::System::Boolean IsChild(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ISCHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_ISCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettled { static constexpr ::std::uintptr_t rva = 0xD56ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettled"; using Fn = Fn_get_IsSettled; };
    ::System::Boolean get_IsSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_GET_ISSETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_GET_ISSETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectBottomParentGroupsBeforeRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectBottomParentGroupsBeforeRefresh { static constexpr ::std::uintptr_t rva = 0xD57CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectBottomParentGroupsBeforeRefresh"; using Fn = Fn_m_CollectBottomParentGroupsBeforeRefresh; };
    ::System::Void m_CollectBottomParentGroupsBeforeRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_COLLECTBOTTOMPARENTGROUPSBEFOREREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_COLLECTBOTTOMPARENTGROUPSBEFOREREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBottomParentGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBottomParentGroups { static constexpr ::std::uintptr_t rva = 0xD57CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBottomParentGroups"; using Fn = Fn_m_RefreshBottomParentGroups; };
    ::System::Void m_RefreshBottomParentGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHBOTTOMPARENTGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHBOTTOMPARENTGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SearchCanAnchorGridOffset = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SearchCanAnchorGridOffset { static constexpr ::std::uintptr_t rva = 0xD56EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchCanAnchorGridOffset"; using Fn = Fn_SearchCanAnchorGridOffset; };
    ::Il2CppObject* SearchCanAnchorGridOffset(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SEARCHCANANCHORGRIDOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_SEARCHCANANCHORGRIDOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckCanSettleWithGridOffset = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckCanSettleWithGridOffset { static constexpr ::std::uintptr_t rva = 0xD57D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanSettleWithGridOffset"; using Fn = Fn_CheckCanSettleWithGridOffset; };
    ::System::Boolean CheckCanSettleWithGridOffset(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CHECKCANSETTLEWITHGRIDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_CHECKCANSETTLEWITHGRIDOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshAnchorStateWithGridOffset = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshAnchorStateWithGridOffset { static constexpr ::std::uintptr_t rva = 0xD57DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAnchorStateWithGridOffset"; using Fn = Fn_RefreshAnchorStateWithGridOffset; };
    ::System::Void RefreshAnchorStateWithGridOffset(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHANCHORSTATEWITHGRIDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGROUPDATA_REFRESHANCHORSTATEWITHGRIDOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackGroupData) == 0x68, "AlleyPackGroupData size mismatch");
static_assert(offsetof(AlleyPackGroupData, GroupItemGoods) == 0x10, "AlleyPackGroupData.GroupItemGoods offset mismatch");
static_assert(offsetof(AlleyPackGroupData, HeadAnchors) == 0x18, "AlleyPackGroupData.HeadAnchors offset mismatch");
static_assert(offsetof(AlleyPackGroupData, BottomItemGoods) == 0x20, "AlleyPackGroupData.BottomItemGoods offset mismatch");
static_assert(offsetof(AlleyPackGroupData, m_GroupsToRefresh) == 0x28, "AlleyPackGroupData.m_GroupsToRefresh offset mismatch");
static_assert(offsetof(AlleyPackGroupData, m_GroupToRefreshGoodIDs) == 0x30, "AlleyPackGroupData.m_GroupToRefreshGoodIDs offset mismatch");
static_assert(offsetof(AlleyPackGroupData, GroupItemIDHashSet) == 0x38, "AlleyPackGroupData.GroupItemIDHashSet offset mismatch");
static_assert(offsetof(AlleyPackGroupData, DragState) == 0x40, "AlleyPackGroupData.DragState offset mismatch");
static_assert(offsetof(AlleyPackGroupData, IsDraggingMatchAnchor) == 0x44, "AlleyPackGroupData.IsDraggingMatchAnchor offset mismatch");
static_assert(offsetof(AlleyPackGroupData, RootRotation) == 0x48, "AlleyPackGroupData.RootRotation offset mismatch");
static_assert(offsetof(AlleyPackGroupData, RootPosition) == 0x58, "AlleyPackGroupData.RootPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
