#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE59120)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE5A0B0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETFLAGDEFAULT_OFFSET UNITYSDK_OFFSET(0xEE58700)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_BITGETHELPER_OFFSET UNITYSDK_OFFSET(0xEE589A0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_BITSETHELPER_OFFSET UNITYSDK_OFFSET(0xEE589F0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_STREAMINGLOCK_OFFSET UNITYSDK_OFFSET(0xEE58A60)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_STREAMINGLOCK_OFFSET UNITYSDK_OFFSET(0xEE58AE0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CAMERACULL_OFFSET UNITYSDK_OFFSET(0xEE58B80)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CAMERACULL_OFFSET UNITYSDK_OFFSET(0xEE58C00)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISFASTFADING_OFFSET UNITYSDK_OFFSET(0xEE58CA0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISFASTFADING_OFFSET UNITYSDK_OFFSET(0xEE58D20)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISFILTERBYVOLUME_OFFSET UNITYSDK_OFFSET(0xEE58DC0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISFILTERBYVOLUME_OFFSET UNITYSDK_OFFSET(0xEE58E40)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_NOTLOADFORPVS_OFFSET UNITYSDK_OFFSET(0xEE58EE0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_NOTLOADFORPVS_OFFSET UNITYSDK_OFFSET(0xEE58F60)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_BYPASSPVS_OFFSET UNITYSDK_OFFSET(0xEE59000)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_BYPASSPVS_OFFSET UNITYSDK_OFFSET(0xEE59080)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_ALIASMARK_OFFSET UNITYSDK_OFFSET(0xEE591A0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEE591E0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_ONTRANSFORMCHANGE_OFFSET UNITYSDK_OFFSET(0xEE59220)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETCULLINGDISTANCE_OFFSET UNITYSDK_OFFSET(0xEE59260)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_OBJECTINDEX_OFFSET UNITYSDK_OFFSET(0xEE592A0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_PARENTITEM_OFFSET UNITYSDK_OFFSET(0xEE592B0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_PARENTITEM_OFFSET UNITYSDK_OFFSET(0xEE592C0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETLOADINGPRIORITY_OFFSET UNITYSDK_OFFSET(0xEE592D0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_INITAFTERLOADED_OFFSET UNITYSDK_OFFSET(0xEE59630)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_STAGEPREFABINFO_OFFSET UNITYSDK_OFFSET(0xEE598B0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_STAGEPREFABINFO_OFFSET UNITYSDK_OFFSET(0xEE598D0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETASSETPATH_OFFSET UNITYSDK_OFFSET(0xEE59980)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETPERSISTENTASSETPATH_OFFSET UNITYSDK_OFFSET(0xEE599D0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETPRELOADLOD_OFFSET UNITYSDK_OFFSET(0xEE59AD0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETVISIBLEREASON_OFFSET UNITYSDK_OFFSET(0xEE59C10)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETVISIBLEVALUE_OFFSET UNITYSDK_OFFSET(0xEE59C80)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETCOLLIDERVISIBLEREASON_OFFSET UNITYSDK_OFFSET(0xEE59CD0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETCOLLIDERVISIBLEVALUE_OFFSET UNITYSDK_OFFSET(0xEE59D40)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETENABLEREASON_OFFSET UNITYSDK_OFFSET(0xEE59D90)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0xEE59E00)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_OBJSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xEE59E50)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_OBJSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xEE59E60)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CULLINGSTATUS_OFFSET UNITYSDK_OFFSET(0xEE59E70)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CULLINGSTATUS_OFFSET UNITYSDK_OFFSET(0xEE59E80)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CULLINGLOD_OFFSET UNITYSDK_OFFSET(0xEE59E90)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CULLINGLOD_OFFSET UNITYSDK_OFFSET(0xEE59EA0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_LASTLOD_OFFSET UNITYSDK_OFFSET(0xEE59EB0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_FIRSTLOD_OFFSET UNITYSDK_OFFSET(0xEE59F30)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_FORCELOD_OFFSET UNITYSDK_OFFSET(0xEE59FB0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_FORCELOD_OFFSET UNITYSDK_OFFSET(0xEE59FC0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISDISTEFFECTBYSCALE_OFFSET UNITYSDK_OFFSET(0xEE59FD0)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISUSEAUTOLODTEMPLATE_OFFSET UNITYSDK_OFFSET(0xEE5A040)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISUSEAUTOLODTEMPLATE_OFFSET UNITYSDK_OFFSET(0xEE5A050)
#define RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_DEBUG_RECORD_STACK_OFFSET UNITYSDK_OFFSET(0xEE5A060)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77293u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodTemplateCfg = 0x10u;
    static constexpr ::std::size_t kField_BlockConfig = 0x18u;
    static constexpr ::std::size_t kField_BeforeLockParent = 0x20u;
    static constexpr ::std::size_t kField_LayerDetail = 0x28u;
    static constexpr ::std::size_t kField_m_StagePrefabInfoView = 0x30u;
    static constexpr ::std::size_t kField_m_ParentItem_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_RelativeParentPath = 0x50u;
    static constexpr ::std::size_t kField_m_EnableReasonBool = 0x58u;
    static constexpr ::std::size_t kField_m_ObjectIndex = 0x60u;
    static constexpr ::std::size_t kField_LodLevel = 0x64u;
    static constexpr ::std::size_t kField_ColliderVisible = 0x68u;
    static constexpr ::std::size_t kField_JobLod = 0x70u;
    static constexpr ::std::size_t kField_m_ForceLod = 0x72u;
    static constexpr ::std::size_t kField_DebugLod = 0x74u;
    static constexpr ::std::size_t kField_m_CullingStatus = 0x78u;
    static constexpr ::std::size_t kField_m_ObjStageIndex_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_Boundary = 0x80u;
    static constexpr ::std::size_t kField_m_FlagBit = 0x98u;
    static constexpr ::std::size_t kField_m_IsUseAutoLodTemplate_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_IndependentIRI = 0x9Du;
    static constexpr ::std::size_t kField_m_CullingLod = 0x9Eu;
    static constexpr ::std::size_t kField_MaxScale = 0xA0u;
    static constexpr ::std::size_t kField_LastCullingIndex = 0xA8u;
    static constexpr ::std::size_t kField_Visible = 0xB0u;
    static constexpr ::std::uint32_t kStatic_m_ObjectCounter = 0x8910u;
    static constexpr ::std::uint32_t kStatic_NextForceLod = 0x8914u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE59120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE5A0B0u;
    static constexpr ::std::uintptr_t kRva_SetFlagDefault = 0xEE58700u;
    static constexpr ::std::uintptr_t kRva_BitGetHelper = 0xEE589A0u;
    static constexpr ::std::uintptr_t kRva_BitSetHelper = 0xEE589F0u;
    static constexpr ::std::uintptr_t kRva_get_StreamingLock = 0xEE58A60u;
    static constexpr ::std::uintptr_t kRva_set_StreamingLock = 0xEE58AE0u;
    static constexpr ::std::uintptr_t kRva_get_CameraCull = 0xEE58B80u;
    static constexpr ::std::uintptr_t kRva_set_CameraCull = 0xEE58C00u;
    static constexpr ::std::uintptr_t kRva_get_IsFastFading = 0xEE58CA0u;
    static constexpr ::std::uintptr_t kRva_set_IsFastFading = 0xEE58D20u;
    static constexpr ::std::uintptr_t kRva_get_IsFilterByVolume = 0xEE58DC0u;
    static constexpr ::std::uintptr_t kRva_set_IsFilterByVolume = 0xEE58E40u;
    static constexpr ::std::uintptr_t kRva_get_NotLoadForPVS = 0xEE58EE0u;
    static constexpr ::std::uintptr_t kRva_set_NotLoadForPVS = 0xEE58F60u;
    static constexpr ::std::uintptr_t kRva_get_BypassPVS = 0xEE59000u;
    static constexpr ::std::uintptr_t kRva_set_BypassPVS = 0xEE59080u;
    static constexpr int kSlot_GetBoundCenter = 5;
    static constexpr int kSlot_GetRect = 4;
    static constexpr ::std::uintptr_t kRva_AliasMark = 0xEE591A0u;
    static constexpr int kSlot_AliasMark = 10;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEE591E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_OnTransformChange = 0xEE59220u;
    static constexpr int kSlot_OnTransformChange = 11;
    static constexpr ::std::uintptr_t kRva_GetCullingDistance = 0xEE59260u;
    static constexpr int kSlot_GetCullingDistance = 12;
    static constexpr ::std::uintptr_t kRva_get_ObjectIndex = 0xEE592A0u;
    static constexpr ::std::uintptr_t kRva_get_ParentItem = 0xEE592B0u;
    static constexpr ::std::uintptr_t kRva_set_ParentItem = 0xEE592C0u;
    static constexpr ::std::uintptr_t kRva_GetLoadingPriority = 0xEE592D0u;
    static constexpr ::std::uintptr_t kRva_InitAfterLoaded = 0xEE59630u;
    static constexpr ::std::uintptr_t kRva_get_StagePrefabInfo = 0xEE598B0u;
    static constexpr ::std::uintptr_t kRva_set_StagePrefabInfo = 0xEE598D0u;
    static constexpr ::std::uintptr_t kRva_GetAssetPath = 0xEE59980u;
    static constexpr int kSlot_GetAssetPath = 13;
    static constexpr ::std::uintptr_t kRva_GetPersistentAssetPath = 0xEE599D0u;
    static constexpr int kSlot_GetPersistentAssetPath = 14;
    static constexpr ::std::uintptr_t kRva_GetPreloadLod = 0xEE59AD0u;
    static constexpr ::std::uintptr_t kRva_SetVisibleReason = 0xEE59C10u;
    static constexpr ::std::uintptr_t kRva_GetVisibleValue = 0xEE59C80u;
    static constexpr ::std::uintptr_t kRva_SetColliderVisibleReason = 0xEE59CD0u;
    static constexpr ::std::uintptr_t kRva_GetColliderVisibleValue = 0xEE59D40u;
    static constexpr ::std::uintptr_t kRva_SetEnableReason = 0xEE59D90u;
    static constexpr ::std::uintptr_t kRva_get_Enable = 0xEE59E00u;
    static constexpr ::std::uintptr_t kRva_get_ObjStageIndex = 0xEE59E50u;
    static constexpr ::std::uintptr_t kRva_set_ObjStageIndex = 0xEE59E60u;
    static constexpr ::std::uintptr_t kRva_get_CullingStatus = 0xEE59E70u;
    static constexpr ::std::uintptr_t kRva_set_CullingStatus = 0xEE59E80u;
    static constexpr ::std::uintptr_t kRva_get_CullingLod = 0xEE59E90u;
    static constexpr ::std::uintptr_t kRva_set_CullingLod = 0xEE59EA0u;
    static constexpr ::std::uintptr_t kRva_get_LastLod = 0xEE59EB0u;
    static constexpr ::std::uintptr_t kRva_get_FirstLod = 0xEE59F30u;
    static constexpr ::std::uintptr_t kRva_get_ForceLod = 0xEE59FB0u;
    static constexpr ::std::uintptr_t kRva_set_ForceLod = 0xEE59FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsDistEffectByScale = 0xEE59FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsUseAutoLodTemplate = 0xEE5A040u;
    static constexpr ::std::uintptr_t kRva_set_IsUseAutoLodTemplate = 0xEE5A050u;
    static constexpr ::std::uintptr_t kRva_DEBUG_RECORD_STACK = 0xEE5A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingItemData_TypeDefinitionIndex = 77293u;
#pragma pack(push, 1)
class StreamingItemData : public ::Il2CppObject {
public:
    using StreamingItemDataFlag = ::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag;
    ::DGPKLNNFELK* LodTemplateCfg; // 0x10
    ::RPG::GameCore::BlockNodeConfig* BlockConfig; // 0x18
    ::UnityEngine::Transform* BeforeLockParent; // 0x20
    ::RPG::Client::OpenWorld::StreamingLayerDetail* LayerDetail; // 0x28
    ::GEEOPFIMJEM m_StagePrefabInfoView; // 0x30
    ::RPG::Client::OpenWorld::StreamingItemData* m_ParentItem_k_u_BackingField; // 0x48
    ::System::String* RelativeParentPath; // 0x50
    ::std::uint8_t m_EnableReasonBool[0x8]; // 0x58 (opaque: RPG.Client.ReasonBool<RPG.Client.OpenWorld.StreamingItemEnableReason>)
    ::System::Int32 m_ObjectIndex; // 0x60
    ::System::Int32 LodLevel; // 0x64
    ::std::uint8_t ColliderVisible[0x8]; // 0x68 (opaque: RPG.Client.ReasonBool<RPG.Client.OpenWorld.ColliderVisibleReason>)
    ::System::Int16 JobLod; // 0x70
    ::System::Int16 m_ForceLod; // 0x72
    ::System::Int32 DebugLod; // 0x74
    ::System::Int16 m_CullingStatus; // 0x78
    ::std::uint8_t _pad_0x7A[0x2];
    ::System::Int32 m_ObjStageIndex_k_u_BackingField; // 0x7C
    ::UnityEngine::Bounds Boundary; // 0x80
    ::std::uint8_t m_FlagBit[0x4]; // 0x98 (opaque: RPG.Client.BitFlag<RPG.Client.OpenWorld.StreamingItemData+StreamingItemDataFlag>)
    ::System::Boolean m_IsUseAutoLodTemplate_k_u_BackingField; // 0x9C
    ::System::Boolean IndependentIRI; // 0x9D
    ::System::Int16 m_CullingLod; // 0x9E
    ::System::Single MaxScale; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::Int64 LastCullingIndex; // 0xA8
    ::std::uint8_t Visible[0x8]; // 0xB0 (opaque: RPG.Client.ReasonBool<RPG.Client.OpenWorld.StreamingItemVisibleReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_ObjectCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(StreamingItemData_TypeDefinitionIndex, 0x8910u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NextForceLod() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(StreamingItemData_TypeDefinitionIndex, 0x8914u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE59120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE5A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetFlagDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFlagDefault { static constexpr ::std::uintptr_t rva = 0xEE58700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlagDefault"; using Fn = Fn_SetFlagDefault; };
    ::System::Void SetFlagDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETFLAGDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETFLAGDEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BitGetHelper = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag, const ::MethodInfo*);
    struct Hook_BitGetHelper { static constexpr ::std::uintptr_t rva = 0xEE589A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BitGetHelper"; using Fn = Fn_BitGetHelper; };
    ::System::Boolean BitGetHelper(::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_BITGETHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_BITGETHELPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BitSetHelper = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag, const ::MethodInfo*);
    struct Hook_BitSetHelper { static constexpr ::std::uintptr_t rva = 0xEE589F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BitSetHelper"; using Fn = Fn_BitSetHelper; };
    ::System::Void BitSetHelper(::System::Boolean a1, ::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_BITSETHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemData__StreamingItemDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_BITSETHELPER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StreamingLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingLock { static constexpr ::std::uintptr_t rva = 0xEE58A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingLock"; using Fn = Fn_get_StreamingLock; };
    ::System::Boolean get_StreamingLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_STREAMINGLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_STREAMINGLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StreamingLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StreamingLock { static constexpr ::std::uintptr_t rva = 0xEE58AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingLock"; using Fn = Fn_set_StreamingLock; };
    ::System::Void set_StreamingLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_STREAMINGLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_STREAMINGLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraCull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraCull { static constexpr ::std::uintptr_t rva = 0xEE58B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraCull"; using Fn = Fn_get_CameraCull; };
    ::System::Boolean get_CameraCull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CAMERACULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CAMERACULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CameraCull = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CameraCull { static constexpr ::std::uintptr_t rva = 0xEE58C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CameraCull"; using Fn = Fn_set_CameraCull; };
    ::System::Void set_CameraCull(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CAMERACULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CAMERACULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFastFading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFastFading { static constexpr ::std::uintptr_t rva = 0xEE58CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFastFading"; using Fn = Fn_get_IsFastFading; };
    ::System::Boolean get_IsFastFading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISFASTFADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISFASTFADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFastFading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFastFading { static constexpr ::std::uintptr_t rva = 0xEE58D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFastFading"; using Fn = Fn_set_IsFastFading; };
    ::System::Void set_IsFastFading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISFASTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISFASTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFilterByVolume = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFilterByVolume { static constexpr ::std::uintptr_t rva = 0xEE58DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFilterByVolume"; using Fn = Fn_get_IsFilterByVolume; };
    ::System::Boolean get_IsFilterByVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISFILTERBYVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISFILTERBYVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFilterByVolume = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFilterByVolume { static constexpr ::std::uintptr_t rva = 0xEE58E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFilterByVolume"; using Fn = Fn_set_IsFilterByVolume; };
    ::System::Void set_IsFilterByVolume(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISFILTERBYVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISFILTERBYVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotLoadForPVS = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotLoadForPVS { static constexpr ::std::uintptr_t rva = 0xEE58EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotLoadForPVS"; using Fn = Fn_get_NotLoadForPVS; };
    ::System::Boolean get_NotLoadForPVS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_NOTLOADFORPVS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_NOTLOADFORPVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotLoadForPVS = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NotLoadForPVS { static constexpr ::std::uintptr_t rva = 0xEE58F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotLoadForPVS"; using Fn = Fn_set_NotLoadForPVS; };
    ::System::Void set_NotLoadForPVS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_NOTLOADFORPVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_NOTLOADFORPVS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BypassPVS = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BypassPVS { static constexpr ::std::uintptr_t rva = 0xEE59000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BypassPVS"; using Fn = Fn_get_BypassPVS; };
    ::System::Boolean get_BypassPVS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_BYPASSPVS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_BYPASSPVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BypassPVS = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BypassPVS { static constexpr ::std::uintptr_t rva = 0xEE59080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BypassPVS"; using Fn = Fn_set_BypassPVS; };
    ::System::Void set_BypassPVS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_BYPASSPVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_BYPASSPVS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AliasMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AliasMark { static constexpr ::std::uintptr_t rva = 0xEE591A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AliasMark"; using Fn = Fn_AliasMark; };
    ::System::Boolean AliasMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_ALIASMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_ALIASMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AliasMark() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEE591E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_OnTransformChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChange { static constexpr ::std::uintptr_t rva = 0xEE59220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnTransformChange"; using Fn = Fn_OnTransformChange; };
    ::System::Void OnTransformChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_ONTRANSFORMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_ONTRANSFORMCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetCullingDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCullingDistance { static constexpr ::std::uintptr_t rva = 0xEE59260u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCullingDistance"; using Fn = Fn_GetCullingDistance; };
    ::System::Single GetCullingDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETCULLINGDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETCULLINGDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetCullingDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ObjectIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectIndex { static constexpr ::std::uintptr_t rva = 0xEE592A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectIndex"; using Fn = Fn_get_ObjectIndex; };
    ::System::Int32 get_ObjectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_OBJECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_OBJECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentItem = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentItem { static constexpr ::std::uintptr_t rva = 0xEE592B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentItem"; using Fn = Fn_get_ParentItem; };
    ::RPG::Client::OpenWorld::StreamingItemData* get_ParentItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_PARENTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_PARENTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentItem = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_set_ParentItem { static constexpr ::std::uintptr_t rva = 0xEE592C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentItem"; using Fn = Fn_set_ParentItem; };
    ::System::Void set_ParentItem(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_PARENTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_PARENTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLoadingPriority = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLoadingPriority { static constexpr ::std::uintptr_t rva = 0xEE592D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadingPriority"; using Fn = Fn_GetLoadingPriority; };
    ::System::Single GetLoadingPriority(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETLOADINGPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETLOADINGPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitAfterLoaded = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InitAfterLoaded { static constexpr ::std::uintptr_t rva = 0xEE59630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAfterLoaded"; using Fn = Fn_InitAfterLoaded; };
    ::System::Void InitAfterLoaded(::LJFHKAJPFNE* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_INITAFTERLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_INITAFTERLOADED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StagePrefabInfo = ::GEEOPFIMJEM (*)(void*, const ::MethodInfo*);
    struct Hook_get_StagePrefabInfo { static constexpr ::std::uintptr_t rva = 0xEE598B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StagePrefabInfo"; using Fn = Fn_get_StagePrefabInfo; };
    ::GEEOPFIMJEM get_StagePrefabInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_STAGEPREFABINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GEEOPFIMJEM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_STAGEPREFABINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StagePrefabInfo = ::System::Void (*)(void*, ::GEEOPFIMJEM, const ::MethodInfo*);
    struct Hook_set_StagePrefabInfo { static constexpr ::std::uintptr_t rva = 0xEE598D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StagePrefabInfo"; using Fn = Fn_set_StagePrefabInfo; };
    ::System::Void set_StagePrefabInfo(::GEEOPFIMJEM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_STAGEPREFABINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEEOPFIMJEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_STAGEPREFABINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssetPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssetPath { static constexpr ::std::uintptr_t rva = 0xEE59980u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAssetPath"; using Fn = Fn_GetAssetPath; };
    ::System::String* GetAssetPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAssetPath(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetPersistentAssetPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPersistentAssetPath { static constexpr ::std::uintptr_t rva = 0xEE599D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetPersistentAssetPath"; using Fn = Fn_GetPersistentAssetPath; };
    ::System::String* GetPersistentAssetPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETPERSISTENTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETPERSISTENTASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetPersistentAssetPath(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetPreloadLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreloadLod { static constexpr ::std::uintptr_t rva = 0xEE59AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreloadLod"; using Fn = Fn_GetPreloadLod; };
    ::System::Int32 GetPreloadLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETPRELOADLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETPRELOADLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisibleReason = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, const ::MethodInfo*);
    struct Hook_SetVisibleReason { static constexpr ::std::uintptr_t rva = 0xEE59C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisibleReason"; using Fn = Fn_SetVisibleReason; };
    ::System::Void SetVisibleReason(::System::Boolean a1, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETVISIBLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETVISIBLEREASON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVisibleValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetVisibleValue { static constexpr ::std::uintptr_t rva = 0xEE59C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleValue"; using Fn = Fn_GetVisibleValue; };
    ::System::Boolean GetVisibleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETVISIBLEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETVISIBLEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColliderVisibleReason = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::ColliderVisibleReason, const ::MethodInfo*);
    struct Hook_SetColliderVisibleReason { static constexpr ::std::uintptr_t rva = 0xEE59CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColliderVisibleReason"; using Fn = Fn_SetColliderVisibleReason; };
    ::System::Void SetColliderVisibleReason(::System::Boolean a1, ::RPG::Client::OpenWorld::ColliderVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETCOLLIDERVISIBLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::ColliderVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETCOLLIDERVISIBLEREASON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetColliderVisibleValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetColliderVisibleValue { static constexpr ::std::uintptr_t rva = 0xEE59D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderVisibleValue"; using Fn = Fn_GetColliderVisibleValue; };
    ::System::Boolean GetColliderVisibleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETCOLLIDERVISIBLEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GETCOLLIDERVISIBLEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnableReason = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemEnableReason, const ::MethodInfo*);
    struct Hook_SetEnableReason { static constexpr ::std::uintptr_t rva = 0xEE59D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableReason"; using Fn = Fn_SetEnableReason; };
    ::System::Void SetEnableReason(::System::Boolean a1, ::RPG::Client::OpenWorld::StreamingItemEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETENABLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SETENABLEREASON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Enable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enable { static constexpr ::std::uintptr_t rva = 0xEE59E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enable"; using Fn = Fn_get_Enable; };
    ::System::Boolean get_Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjStageIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjStageIndex { static constexpr ::std::uintptr_t rva = 0xEE59E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjStageIndex"; using Fn = Fn_get_ObjStageIndex; };
    ::System::Int32 get_ObjStageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_OBJSTAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_OBJSTAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjStageIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ObjStageIndex { static constexpr ::std::uintptr_t rva = 0xEE59E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjStageIndex"; using Fn = Fn_set_ObjStageIndex; };
    ::System::Void set_ObjStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_OBJSTAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_OBJSTAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CullingStatus = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CullingStatus { static constexpr ::std::uintptr_t rva = 0xEE59E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CullingStatus"; using Fn = Fn_get_CullingStatus; };
    ::System::Int32 get_CullingStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CULLINGSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CULLINGSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CullingStatus = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CullingStatus { static constexpr ::std::uintptr_t rva = 0xEE59E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CullingStatus"; using Fn = Fn_set_CullingStatus; };
    ::System::Void set_CullingStatus(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CULLINGSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CULLINGSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CullingLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CullingLod { static constexpr ::std::uintptr_t rva = 0xEE59E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CullingLod"; using Fn = Fn_get_CullingLod; };
    ::System::Int32 get_CullingLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CULLINGLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_CULLINGLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CullingLod = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CullingLod { static constexpr ::std::uintptr_t rva = 0xEE59EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CullingLod"; using Fn = Fn_set_CullingLod; };
    ::System::Void set_CullingLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CULLINGLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_CULLINGLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLod { static constexpr ::std::uintptr_t rva = 0xEE59EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLod"; using Fn = Fn_get_LastLod; };
    ::System::Int32 get_LastLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_LASTLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_LASTLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstLod { static constexpr ::std::uintptr_t rva = 0xEE59F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstLod"; using Fn = Fn_get_FirstLod; };
    ::System::Int32 get_FirstLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_FIRSTLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_FIRSTLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceLod { static constexpr ::std::uintptr_t rva = 0xEE59FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceLod"; using Fn = Fn_get_ForceLod; };
    ::System::Int32 get_ForceLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_FORCELOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_FORCELOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceLod = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ForceLod { static constexpr ::std::uintptr_t rva = 0xEE59FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceLod"; using Fn = Fn_set_ForceLod; };
    ::System::Void set_ForceLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_FORCELOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_FORCELOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDistEffectByScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDistEffectByScale { static constexpr ::std::uintptr_t rva = 0xEE59FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDistEffectByScale"; using Fn = Fn_get_IsDistEffectByScale; };
    ::System::Boolean get_IsDistEffectByScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISDISTEFFECTBYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISDISTEFFECTBYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUseAutoLodTemplate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUseAutoLodTemplate { static constexpr ::std::uintptr_t rva = 0xEE5A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUseAutoLodTemplate"; using Fn = Fn_get_IsUseAutoLodTemplate; };
    ::System::Boolean get_IsUseAutoLodTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISUSEAUTOLODTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_GET_ISUSEAUTOLODTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUseAutoLodTemplate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUseAutoLodTemplate { static constexpr ::std::uintptr_t rva = 0xEE5A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUseAutoLodTemplate"; using Fn = Fn_set_IsUseAutoLodTemplate; };
    ::System::Void set_IsUseAutoLodTemplate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISUSEAUTOLODTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_SET_ISUSEAUTOLODTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEBUG_RECORD_STACK = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DEBUG_RECORD_STACK { static constexpr ::std::uintptr_t rva = 0xEE5A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBUG_RECORD_STACK"; using Fn = Fn_DEBUG_RECORD_STACK; };
    ::System::Void DEBUG_RECORD_STACK(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_DEBUG_RECORD_STACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGITEMDATA_DEBUG_RECORD_STACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingItemData) == 0xB8, "StreamingItemData size mismatch");
static_assert(offsetof(StreamingItemData, LodTemplateCfg) == 0x10, "StreamingItemData.LodTemplateCfg offset mismatch");
static_assert(offsetof(StreamingItemData, BlockConfig) == 0x18, "StreamingItemData.BlockConfig offset mismatch");
static_assert(offsetof(StreamingItemData, BeforeLockParent) == 0x20, "StreamingItemData.BeforeLockParent offset mismatch");
static_assert(offsetof(StreamingItemData, LayerDetail) == 0x28, "StreamingItemData.LayerDetail offset mismatch");
static_assert(offsetof(StreamingItemData, m_StagePrefabInfoView) == 0x30, "StreamingItemData.m_StagePrefabInfoView offset mismatch");
static_assert(offsetof(StreamingItemData, m_ParentItem_k_u_BackingField) == 0x48, "StreamingItemData.m_ParentItem_k_u_BackingField offset mismatch");
static_assert(offsetof(StreamingItemData, RelativeParentPath) == 0x50, "StreamingItemData.RelativeParentPath offset mismatch");
static_assert(offsetof(StreamingItemData, m_EnableReasonBool) == 0x58, "StreamingItemData.m_EnableReasonBool offset mismatch");
static_assert(offsetof(StreamingItemData, m_ObjectIndex) == 0x60, "StreamingItemData.m_ObjectIndex offset mismatch");
static_assert(offsetof(StreamingItemData, LodLevel) == 0x64, "StreamingItemData.LodLevel offset mismatch");
static_assert(offsetof(StreamingItemData, ColliderVisible) == 0x68, "StreamingItemData.ColliderVisible offset mismatch");
static_assert(offsetof(StreamingItemData, JobLod) == 0x70, "StreamingItemData.JobLod offset mismatch");
static_assert(offsetof(StreamingItemData, m_ForceLod) == 0x72, "StreamingItemData.m_ForceLod offset mismatch");
static_assert(offsetof(StreamingItemData, DebugLod) == 0x74, "StreamingItemData.DebugLod offset mismatch");
static_assert(offsetof(StreamingItemData, m_CullingStatus) == 0x78, "StreamingItemData.m_CullingStatus offset mismatch");
static_assert(offsetof(StreamingItemData, m_ObjStageIndex_k_u_BackingField) == 0x7C, "StreamingItemData.m_ObjStageIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(StreamingItemData, Boundary) == 0x80, "StreamingItemData.Boundary offset mismatch");
static_assert(offsetof(StreamingItemData, m_FlagBit) == 0x98, "StreamingItemData.m_FlagBit offset mismatch");
static_assert(offsetof(StreamingItemData, m_IsUseAutoLodTemplate_k_u_BackingField) == 0x9C, "StreamingItemData.m_IsUseAutoLodTemplate_k_u_BackingField offset mismatch");
static_assert(offsetof(StreamingItemData, IndependentIRI) == 0x9D, "StreamingItemData.IndependentIRI offset mismatch");
static_assert(offsetof(StreamingItemData, m_CullingLod) == 0x9E, "StreamingItemData.m_CullingLod offset mismatch");
static_assert(offsetof(StreamingItemData, MaxScale) == 0xA0, "StreamingItemData.MaxScale offset mismatch");
static_assert(offsetof(StreamingItemData, LastCullingIndex) == 0xA8, "StreamingItemData.LastCullingIndex offset mismatch");
static_assert(offsetof(StreamingItemData, Visible) == 0xB0, "StreamingItemData.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
