#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackComponentType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD57C8C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CHECKCANSETTLE_OFFSET UNITYSDK_OFFSET(0xD579BA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CHECKANCHORPAIRS_OFFSET UNITYSDK_OFFSET(0xD579CF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SETTLE_OFFSET UNITYSDK_OFFSET(0xD579E30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CANCELSETTLE_OFFSET UNITYSDK_OFFSET(0xD57A4F0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ISALLANCHORWAITINGATTACH_OFFSET UNITYSDK_OFFSET(0xD57A8D0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xD57AA00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ACQUIRETAILANCHORSINGRID_OFFSET UNITYSDK_OFFSET(0xD57ACF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_RELEASETAILANCHORSINGRID_OFFSET UNITYSDK_OFFSET(0xD57A7A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xD57A400)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0xD57AE20)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ENABLECOLLIDERTRIGGER_OFFSET UNITYSDK_OFFSET(0xD57AF80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHANCHORSTATE_OFFSET UNITYSDK_OFFSET(0xD56F020)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHANCHORSTATEWITHGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0xD57B380)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_AUTOSETTLEREFRESHANCHORSTATE_OFFSET UNITYSDK_OFFSET(0xD57BBE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHPOSDATA_OFFSET UNITYSDK_OFFSET(0xD56ED80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHGROUP_OFFSET UNITYSDK_OFFSET(0xD568C90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SETCMPTPARENT_OFFSET UNITYSDK_OFFSET(0xD57BD80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_RESETCMPTPARENT_OFFSET UNITYSDK_OFFSET(0xD57BDF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GETREQUIREDHEADANCHORTYPE_OFFSET UNITYSDK_OFFSET(0xD579470)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ISCHILDOF_OFFSET UNITYSDK_OFFSET(0xD57BE60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_GROUPDATA_OFFSET UNITYSDK_OFFSET(0xD57C020)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_GROUPDATA_OFFSET UNITYSDK_OFFSET(0xD57C030)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_FIRSTHEADANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57C040)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_FIRSTHEADANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57C100)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_DRAGANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57C350)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_DRAGANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57C420)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_ROTATEANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57C670)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD57BB40)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD57AEF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_YAWANGLE_OFFSET UNITYSDK_OFFSET(0xD56B970)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_DRAGGINGFIRSTHEADANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57C740)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackGoodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77497u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GoodDef = 0x18u;
    static constexpr ::std::size_t kField_TopologyInfo = 0x20u;
    static constexpr ::std::size_t kField_APCmptRef = 0x28u;
    static constexpr ::std::size_t kField_RotateAnchorRelativePosToDragAnchor = 0x30u;
    static constexpr ::std::size_t kField_FirstHeadRelativePosToDragAnchor = 0x3Cu;
    static constexpr ::std::size_t kField_IsSettled = 0x48u;
    static constexpr ::std::size_t kField_EnableAnchorMatchPosOffset = 0x49u;
    static constexpr ::std::size_t kField_IsAutoSettleSelect = 0x4Au;
    static constexpr ::std::size_t kField_RelativePosToRotateAnchor = 0x4Cu;
    static constexpr ::std::size_t kField_RelativePosToDragAnchor = 0x58u;
    static constexpr ::std::size_t kField_m_FirstHeadAnchorPosition = 0x64u;
    static constexpr ::std::size_t kField_RuntimeUniqueID = 0x70u;
    static constexpr ::std::size_t kField_m_Rotation = 0x74u;
    static constexpr ::std::size_t kField_AnchorMatchPosOffset = 0x84u;
    static constexpr ::std::size_t kField_m_DragAnchorPosition = 0x90u;
    static constexpr ::std::size_t kField_ComponentType = 0x9Cu;
    static constexpr ::std::size_t kField_RelativePosToFirstHeadAnchor = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57C8C0u;
    static constexpr ::std::uintptr_t kRva_CheckCanSettle = 0xD579BA0u;
    static constexpr ::std::uintptr_t kRva_CheckAnchorPairs = 0xD579CF0u;
    static constexpr ::std::uintptr_t kRva_Settle = 0xD579E30u;
    static constexpr ::std::uintptr_t kRva_CancelSettle = 0xD57A4F0u;
    static constexpr ::std::uintptr_t kRva_IsAllAnchorWaitingAttach = 0xD57A8D0u;
    static constexpr int kSlot_IsAllAnchorWaitingAttach = 4;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0xD57AA00u;
    static constexpr ::std::uintptr_t kRva_AcquireTailAnchorsInGrid = 0xD57ACF0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTailAnchorsInGrid = 0xD57A7A0u;
    static constexpr ::std::uintptr_t kRva_UpdatePosition = 0xD57A400u;
    static constexpr ::std::uintptr_t kRva_UpdateRotation = 0xD57AE20u;
    static constexpr ::std::uintptr_t kRva_EnableColliderTrigger = 0xD57AF80u;
    static constexpr ::std::uintptr_t kRva_RefreshAnchorState = 0xD56F020u;
    static constexpr ::std::uintptr_t kRva_RefreshAnchorStateWithGridOffset = 0xD57B380u;
    static constexpr ::std::uintptr_t kRva_AutoSettleRefreshAnchorState = 0xD57BBE0u;
    static constexpr ::std::uintptr_t kRva_RefreshPosData = 0xD56ED80u;
    static constexpr ::std::uintptr_t kRva_RefreshGroup = 0xD568C90u;
    static constexpr ::std::uintptr_t kRva_SetCmptParent = 0xD57BD80u;
    static constexpr ::std::uintptr_t kRva_ResetCmptParent = 0xD57BDF0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredHeadAnchorType = 0xD579470u;
    static constexpr ::std::uintptr_t kRva_IsChildOf = 0xD57BE60u;
    static constexpr ::std::uintptr_t kRva_get_GroupData = 0xD57C020u;
    static constexpr ::std::uintptr_t kRva_set_GroupData = 0xD57C030u;
    static constexpr ::std::uintptr_t kRva_get_FirstHeadAnchorPosition = 0xD57C040u;
    static constexpr int kSlot_get_FirstHeadAnchorPosition = 5;
    static constexpr ::std::uintptr_t kRva_set_FirstHeadAnchorPosition = 0xD57C100u;
    static constexpr int kSlot_set_FirstHeadAnchorPosition = 6;
    static constexpr ::std::uintptr_t kRva_get_DragAnchorPosition = 0xD57C350u;
    static constexpr int kSlot_get_DragAnchorPosition = 7;
    static constexpr ::std::uintptr_t kRva_set_DragAnchorPosition = 0xD57C420u;
    static constexpr int kSlot_set_DragAnchorPosition = 8;
    static constexpr ::std::uintptr_t kRva_get_RotateAnchorPosition = 0xD57C670u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xD57BB40u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xD57AEF0u;
    static constexpr ::std::uintptr_t kRva_get_YawAngle = 0xD56B970u;
    static constexpr ::std::uintptr_t kRva_get_DraggingFirstHeadAnchorPosition = 0xD57C740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackGoodData_TypeDefinitionIndex = 77497u;
#pragma pack(push, 1)
class AlleyPackGoodData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityAlley::AlleyPackGroupData* m_GroupData_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityAlley::AlleyPackGoodDef* GoodDef; // 0x18
    ::HIJCLDAADGP* TopologyInfo; // 0x20
    ::RPG::Client::ActivityAlley::AlleyPackComponent* APCmptRef; // 0x28
    ::UnityEngine::Vector3 RotateAnchorRelativePosToDragAnchor; // 0x30
    ::UnityEngine::Vector3 FirstHeadRelativePosToDragAnchor; // 0x3C
    ::System::Boolean IsSettled; // 0x48
    ::System::Boolean EnableAnchorMatchPosOffset; // 0x49
    ::System::Boolean IsAutoSettleSelect; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::UnityEngine::Vector3 RelativePosToRotateAnchor; // 0x4C
    ::UnityEngine::Vector3 RelativePosToDragAnchor; // 0x58
    ::UnityEngine::Vector3 m_FirstHeadAnchorPosition; // 0x64
    ::System::UInt32 RuntimeUniqueID; // 0x70
    ::UnityEngine::Quaternion m_Rotation; // 0x74
    ::UnityEngine::Vector3 AnchorMatchPosOffset; // 0x84
    ::UnityEngine::Vector3 m_DragAnchorPosition; // 0x90
    ::RPG::Client::ActivityAlley::AlleyPackComponentType ComponentType; // 0x9C
    ::UnityEngine::Vector3 RelativePosToFirstHeadAnchor; // 0xA0
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanSettle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanSettle { static constexpr ::std::uintptr_t rva = 0xD579BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanSettle"; using Fn = Fn_CheckCanSettle; };
    ::System::Boolean CheckCanSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CHECKCANSETTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CHECKCANSETTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAnchorPairs = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAnchorPairs { static constexpr ::std::uintptr_t rva = 0xD579CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnchorPairs"; using Fn = Fn_CheckAnchorPairs; };
    ::System::Boolean CheckAnchorPairs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CHECKANCHORPAIRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CHECKANCHORPAIRS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Settle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Settle { static constexpr ::std::uintptr_t rva = 0xD579E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Settle"; using Fn = Fn_Settle; };
    ::System::Void Settle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelSettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelSettle { static constexpr ::std::uintptr_t rva = 0xD57A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelSettle"; using Fn = Fn_CancelSettle; };
    ::System::Void CancelSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CANCELSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_CANCELSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllAnchorWaitingAttach = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllAnchorWaitingAttach { static constexpr ::std::uintptr_t rva = 0xD57A8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsAllAnchorWaitingAttach"; using Fn = Fn_IsAllAnchorWaitingAttach; };
    ::System::Boolean IsAllAnchorWaitingAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ISALLANCHORWAITINGATTACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ISALLANCHORWAITINGATTACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllAnchorWaitingAttach() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0xD57AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ONREMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AcquireTailAnchorsInGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AcquireTailAnchorsInGrid { static constexpr ::std::uintptr_t rva = 0xD57ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireTailAnchorsInGrid"; using Fn = Fn_AcquireTailAnchorsInGrid; };
    ::System::Void AcquireTailAnchorsInGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ACQUIRETAILANCHORSINGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ACQUIRETAILANCHORSINGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseTailAnchorsInGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseTailAnchorsInGrid { static constexpr ::std::uintptr_t rva = 0xD57A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTailAnchorsInGrid"; using Fn = Fn_ReleaseTailAnchorsInGrid; };
    ::System::Void ReleaseTailAnchorsInGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_RELEASETAILANCHORSINGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_RELEASETAILANCHORSINGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdatePosition { static constexpr ::std::uintptr_t rva = 0xD57A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePosition"; using Fn = Fn_UpdatePosition; };
    ::System::Void UpdatePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_UPDATEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_UpdateRotation { static constexpr ::std::uintptr_t rva = 0xD57AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRotation"; using Fn = Fn_UpdateRotation; };
    ::System::Void UpdateRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_UPDATEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_UPDATEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableColliderTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableColliderTrigger { static constexpr ::std::uintptr_t rva = 0xD57AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableColliderTrigger"; using Fn = Fn_EnableColliderTrigger; };
    ::System::Void EnableColliderTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ENABLECOLLIDERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ENABLECOLLIDERTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAnchorState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshAnchorState { static constexpr ::std::uintptr_t rva = 0xD56F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAnchorState"; using Fn = Fn_RefreshAnchorState; };
    ::System::Void RefreshAnchorState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHANCHORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHANCHORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAnchorStateWithGridOffset = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshAnchorStateWithGridOffset { static constexpr ::std::uintptr_t rva = 0xD57B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAnchorStateWithGridOffset"; using Fn = Fn_RefreshAnchorStateWithGridOffset; };
    ::System::Void RefreshAnchorStateWithGridOffset(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHANCHORSTATEWITHGRIDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHANCHORSTATEWITHGRIDOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AutoSettleRefreshAnchorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoSettleRefreshAnchorState { static constexpr ::std::uintptr_t rva = 0xD57BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoSettleRefreshAnchorState"; using Fn = Fn_AutoSettleRefreshAnchorState; };
    ::System::Void AutoSettleRefreshAnchorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_AUTOSETTLEREFRESHANCHORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_AUTOSETTLEREFRESHANCHORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPosData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPosData { static constexpr ::std::uintptr_t rva = 0xD56ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPosData"; using Fn = Fn_RefreshPosData; };
    ::System::Void RefreshPosData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHPOSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHPOSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshGroup { static constexpr ::std::uintptr_t rva = 0xD568C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshGroup"; using Fn = Fn_RefreshGroup; };
    ::System::Void RefreshGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_REFRESHGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCmptParent = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetCmptParent { static constexpr ::std::uintptr_t rva = 0xD57BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCmptParent"; using Fn = Fn_SetCmptParent; };
    ::System::Void SetCmptParent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SETCMPTPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SETCMPTPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCmptParent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCmptParent { static constexpr ::std::uintptr_t rva = 0xD57BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCmptParent"; using Fn = Fn_ResetCmptParent; };
    ::System::Void ResetCmptParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_RESETCMPTPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_RESETCMPTPARENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredHeadAnchorType = ::RPG::GameCore::AlleyPackAnchorType (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredHeadAnchorType { static constexpr ::std::uintptr_t rva = 0xD579470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredHeadAnchorType"; using Fn = Fn_GetRequiredHeadAnchorType; };
    ::RPG::GameCore::AlleyPackAnchorType GetRequiredHeadAnchorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GETREQUIREDHEADANCHORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackAnchorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GETREQUIREDHEADANCHORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChildOf = ::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_IsChildOf { static constexpr ::std::uintptr_t rva = 0xD57BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChildOf"; using Fn = Fn_IsChildOf; };
    ::System::Boolean IsChildOf(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ISCHILDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_ISCHILDOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupData = ::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupData { static constexpr ::std::uintptr_t rva = 0xD57C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupData"; using Fn = Fn_get_GroupData; };
    ::RPG::Client::ActivityAlley::AlleyPackGroupData* get_GroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_GROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_GROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupData = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGroupData*, const ::MethodInfo*);
    struct Hook_set_GroupData { static constexpr ::std::uintptr_t rva = 0xD57C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupData"; using Fn = Fn_set_GroupData; };
    ::System::Void set_GroupData(::RPG::Client::ActivityAlley::AlleyPackGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_GROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_GROUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstHeadAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstHeadAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57C040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FirstHeadAnchorPosition"; using Fn = Fn_get_FirstHeadAnchorPosition; };
    ::UnityEngine::Vector3 get_FirstHeadAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_FIRSTHEADANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_FIRSTHEADANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_FirstHeadAnchorPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FirstHeadAnchorPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_FirstHeadAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57C100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_FirstHeadAnchorPosition"; using Fn = Fn_set_FirstHeadAnchorPosition; };
    ::System::Void set_FirstHeadAnchorPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_FIRSTHEADANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_FIRSTHEADANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_FirstHeadAnchorPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_DragAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DragAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57C350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DragAnchorPosition"; using Fn = Fn_get_DragAnchorPosition; };
    ::UnityEngine::Vector3 get_DragAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_DRAGANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_DRAGANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_DragAnchorPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_DragAnchorPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_DragAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57C420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_DragAnchorPosition"; using Fn = Fn_set_DragAnchorPosition; };
    ::System::Void set_DragAnchorPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_DRAGANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_DRAGANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_DragAnchorPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_RotateAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateAnchorPosition"; using Fn = Fn_get_RotateAnchorPosition; };
    ::UnityEngine::Vector3 get_RotateAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_ROTATEANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_ROTATEANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xD57BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xD57AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_YawAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_YawAngle { static constexpr ::std::uintptr_t rva = 0xD56B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YawAngle"; using Fn = Fn_get_YawAngle; };
    ::System::Single get_YawAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_YAWANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_YAWANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DraggingFirstHeadAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DraggingFirstHeadAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DraggingFirstHeadAnchorPosition"; using Fn = Fn_get_DraggingFirstHeadAnchorPosition; };
    ::UnityEngine::Vector3 get_DraggingFirstHeadAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_DRAGGINGFIRSTHEADANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDATA_GET_DRAGGINGFIRSTHEADANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackGoodData) == 0xB0, "AlleyPackGoodData size mismatch");
static_assert(offsetof(AlleyPackGoodData, m_GroupData_k_u_BackingField) == 0x10, "AlleyPackGoodData.m_GroupData_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPackGoodData, GoodDef) == 0x18, "AlleyPackGoodData.GoodDef offset mismatch");
static_assert(offsetof(AlleyPackGoodData, TopologyInfo) == 0x20, "AlleyPackGoodData.TopologyInfo offset mismatch");
static_assert(offsetof(AlleyPackGoodData, APCmptRef) == 0x28, "AlleyPackGoodData.APCmptRef offset mismatch");
static_assert(offsetof(AlleyPackGoodData, RotateAnchorRelativePosToDragAnchor) == 0x30, "AlleyPackGoodData.RotateAnchorRelativePosToDragAnchor offset mismatch");
static_assert(offsetof(AlleyPackGoodData, FirstHeadRelativePosToDragAnchor) == 0x3C, "AlleyPackGoodData.FirstHeadRelativePosToDragAnchor offset mismatch");
static_assert(offsetof(AlleyPackGoodData, IsSettled) == 0x48, "AlleyPackGoodData.IsSettled offset mismatch");
static_assert(offsetof(AlleyPackGoodData, EnableAnchorMatchPosOffset) == 0x49, "AlleyPackGoodData.EnableAnchorMatchPosOffset offset mismatch");
static_assert(offsetof(AlleyPackGoodData, IsAutoSettleSelect) == 0x4A, "AlleyPackGoodData.IsAutoSettleSelect offset mismatch");
static_assert(offsetof(AlleyPackGoodData, RelativePosToRotateAnchor) == 0x4C, "AlleyPackGoodData.RelativePosToRotateAnchor offset mismatch");
static_assert(offsetof(AlleyPackGoodData, RelativePosToDragAnchor) == 0x58, "AlleyPackGoodData.RelativePosToDragAnchor offset mismatch");
static_assert(offsetof(AlleyPackGoodData, m_FirstHeadAnchorPosition) == 0x64, "AlleyPackGoodData.m_FirstHeadAnchorPosition offset mismatch");
static_assert(offsetof(AlleyPackGoodData, RuntimeUniqueID) == 0x70, "AlleyPackGoodData.RuntimeUniqueID offset mismatch");
static_assert(offsetof(AlleyPackGoodData, m_Rotation) == 0x74, "AlleyPackGoodData.m_Rotation offset mismatch");
static_assert(offsetof(AlleyPackGoodData, AnchorMatchPosOffset) == 0x84, "AlleyPackGoodData.AnchorMatchPosOffset offset mismatch");
static_assert(offsetof(AlleyPackGoodData, m_DragAnchorPosition) == 0x90, "AlleyPackGoodData.m_DragAnchorPosition offset mismatch");
static_assert(offsetof(AlleyPackGoodData, ComponentType) == 0x9C, "AlleyPackGoodData.ComponentType offset mismatch");
static_assert(offsetof(AlleyPackGoodData, RelativePosToFirstHeadAnchor) == 0xA0, "AlleyPackGoodData.RelativePosToFirstHeadAnchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
