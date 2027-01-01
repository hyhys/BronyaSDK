#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD760700)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD75F450)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD75F650)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xD75F6F0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GETGROUPDATA_OFFSET UNITYSDK_OFFSET(0xD75F7A0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GETDETAILDATA_OFFSET UNITYSDK_OFFSET(0xD75F890)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ISFINISHALLGROUP_OFFSET UNITYSDK_OFFSET(0xD75FA80)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_HASANYAVAILABLEGROUPUNSEEN_OFFSET UNITYSDK_OFFSET(0xD75FBD0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_HASANYGROUPREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xD75FD20)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_RECORDGROUPSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xD75FE70)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ISACTIVITYINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD75FF60)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_FORCEPREPAREMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xD760170)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_TRYPREPAREMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD75F750)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD760120)

namespace RPG::Client {
namespace offsets {
struct ActivityPhotoExhibitionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64313u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD760700u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD75F450u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD75F650u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xD75F6F0u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_GetGroupData = 0xD75F7A0u;
    static constexpr ::std::uintptr_t kRva_GetDetailData = 0xD75F890u;
    static constexpr ::std::uintptr_t kRva_IsFinishAllGroup = 0xD75FA80u;
    static constexpr ::std::uintptr_t kRva_HasAnyAvailableGroupUnSeen = 0xD75FBD0u;
    static constexpr ::std::uintptr_t kRva_HasAnyGroupRewardCanTake = 0xD75FD20u;
    static constexpr ::std::uintptr_t kRva_RecordGroupSeenUnlock = 0xD75FE70u;
    static constexpr ::std::uintptr_t kRva_IsActivityInSchedule = 0xD75FF60u;
    static constexpr ::std::uintptr_t kRva_ForcePrepareMissionDataReady = 0xD760170u;
    static constexpr ::std::uintptr_t kRva_m_TryPrepareMissionData = 0xD75F750u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD760120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionModule_TypeDefinitionIndex = 64313u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityPhotoExhibitionModule__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityPhotoExhibitionModule__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::Client::ActivityPhotoExhibitionGroupData*>* GroupDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD760700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD75F450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD75F650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xD75F6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetGroupData = ::RPG::Client::ActivityPhotoExhibitionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupData { static constexpr ::std::uintptr_t rva = 0xD75F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupData"; using Fn = Fn_GetGroupData; };
    ::RPG::Client::ActivityPhotoExhibitionGroupData* GetGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GETGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GETGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDetailData = ::RPG::Client::ActivityPhotoExhibitionDetailData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDetailData { static constexpr ::std::uintptr_t rva = 0xD75F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailData"; using Fn = Fn_GetDetailData; };
    ::RPG::Client::ActivityPhotoExhibitionDetailData* GetDetailData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GETDETAILDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionDetailData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GETDETAILDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinishAllGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishAllGroup { static constexpr ::std::uintptr_t rva = 0xD75FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishAllGroup"; using Fn = Fn_IsFinishAllGroup; };
    ::System::Boolean IsFinishAllGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ISFINISHALLGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ISFINISHALLGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyAvailableGroupUnSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyAvailableGroupUnSeen { static constexpr ::std::uintptr_t rva = 0xD75FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyAvailableGroupUnSeen"; using Fn = Fn_HasAnyAvailableGroupUnSeen; };
    ::System::Boolean HasAnyAvailableGroupUnSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_HASANYAVAILABLEGROUPUNSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_HASANYAVAILABLEGROUPUNSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyGroupRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyGroupRewardCanTake { static constexpr ::std::uintptr_t rva = 0xD75FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyGroupRewardCanTake"; using Fn = Fn_HasAnyGroupRewardCanTake; };
    ::System::Boolean HasAnyGroupRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_HASANYGROUPREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_HASANYGROUPREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordGroupSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordGroupSeenUnlock { static constexpr ::std::uintptr_t rva = 0xD75FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordGroupSeenUnlock"; using Fn = Fn_RecordGroupSeenUnlock; };
    ::System::Void RecordGroupSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_RECORDGROUPSEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_RECORDGROUPSEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActivityInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivityInSchedule { static constexpr ::std::uintptr_t rva = 0xD75FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityInSchedule"; using Fn = Fn_IsActivityInSchedule; };
    ::System::Boolean IsActivityInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ISACTIVITYINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_ISACTIVITYINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForcePrepareMissionDataReady = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ForcePrepareMissionDataReady { static constexpr ::std::uintptr_t rva = 0xD760170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForcePrepareMissionDataReady"; using Fn = Fn_ForcePrepareMissionDataReady; };
    ::RPG::Client::Promises::IPromise* ForcePrepareMissionDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_FORCEPREPAREMISSIONDATAREADY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_FORCEPREPAREMISSIONDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryPrepareMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPrepareMissionData { static constexpr ::std::uintptr_t rva = 0xD75F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPrepareMissionData"; using Fn = Fn_m_TryPrepareMissionData; };
    ::System::Void m_TryPrepareMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_TRYPREPAREMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_TRYPREPAREMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD760120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionModule) == 0x18, "ActivityPhotoExhibitionModule size mismatch");
static_assert(offsetof(ActivityPhotoExhibitionModule, GroupDatas) == 0x10, "ActivityPhotoExhibitionModule.GroupDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
