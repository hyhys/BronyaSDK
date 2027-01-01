#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F1030)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE9EFFF0)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE9EFD20)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE9F0210)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE9F0250)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETMATERIALSUBMITTER_OFFSET UNITYSDK_OFFSET(0xE9F0480)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETMATERIALSUBMITTERGROUP_OFFSET UNITYSDK_OFFSET(0xE9EF840)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_CHECKNEEDSHOWSUBMITPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE9F09D0)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_CONSUMESUBMITTEDSUBMITTERID_OFFSET UNITYSDK_OFFSET(0xE9F0A10)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_CHECKNEEDSHOWREWARDTAKENPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE9F0A60)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_CONSUMEREWARD_OFFSET UNITYSDK_OFFSET(0xE9F0AB0)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONGETMATERIALSUBMITACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE9F0B50)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONSUBMITMATERIALSUBMITACTIVITYMATERIALSCRSP_OFFSET UNITYSDK_OFFSET(0xE9F0C00)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONTAKEMATERIALSUBMITACTIVITYREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE9F0D20)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_BUILDMAP_OFFSET UNITYSDK_OFFSET(0xE9F0040)
#define RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETORCREATESUBMITTERGROUP_OFFSET UNITYSDK_OFFSET(0xE9F0760)

namespace RPG::Client {
namespace offsets {
struct MaterialSubmissionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64376u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardCahce = 0x10u;
    static constexpr ::std::size_t kField_m_Submitters = 0x18u;
    static constexpr ::std::size_t kField_m_ItemToGroupMap = 0x20u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x28u;
    static constexpr ::std::size_t kField_m_SubmitterGroups = 0x30u;
    static constexpr ::std::size_t kField_m_SubmittedSubmitterIDCache = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F1030u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9EFFF0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xE9EFD20u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE9F0210u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE9F0250u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_GetMaterialSubmitter = 0xE9F0480u;
    static constexpr ::std::uintptr_t kRva_GetMaterialSubmitterGroup = 0xE9EF840u;
    static constexpr ::std::uintptr_t kRva_CheckNeedShowSubmitPerformance = 0xE9F09D0u;
    static constexpr ::std::uintptr_t kRva_ConsumeSubmittedSubmitterID = 0xE9F0A10u;
    static constexpr ::std::uintptr_t kRva_CheckNeedShowRewardTakenPerformance = 0xE9F0A60u;
    static constexpr ::std::uintptr_t kRva_ConsumeReward = 0xE9F0AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetMaterialSubmitActivityDataScRsp = 0xE9F0B50u;
    static constexpr ::std::uintptr_t kRva_m_OnSubmitMaterialSubmitActivityMaterialScRsp = 0xE9F0C00u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeMaterialSubmitActivityRewardScRsp = 0xE9F0D20u;
    static constexpr ::std::uintptr_t kRva_m_BuildMap = 0xE9F0040u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateSubmitterGroup = 0xE9F0760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSubmissionModule_TypeDefinitionIndex = 64376u;
#pragma pack(push, 1)
class MaterialSubmissionModule : public ::RPG::Client::BaseModule {
public:
    ::Proto::ItemList* m_RewardCahce; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MaterialSubmitter*>* m_Submitters; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ItemToGroupMap; // 0x20
    ::JNEJKGNDADC* m_ServerAgent; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MaterialSubmitterGroup*>* m_SubmitterGroups; // 0x30
    ::std::uint8_t m_SubmittedSubmitterIDCache[0x8]; // 0x38 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9EFFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xE9EFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE9F0210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE9F0250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetMaterialSubmitter = ::RPG::Client::MaterialSubmitter* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaterialSubmitter { static constexpr ::std::uintptr_t rva = 0xE9F0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialSubmitter"; using Fn = Fn_GetMaterialSubmitter; };
    ::RPG::Client::MaterialSubmitter* GetMaterialSubmitter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETMATERIALSUBMITTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitter* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETMATERIALSUBMITTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterialSubmitterGroup = ::RPG::Client::MaterialSubmitterGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaterialSubmitterGroup { static constexpr ::std::uintptr_t rva = 0xE9EF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialSubmitterGroup"; using Fn = Fn_GetMaterialSubmitterGroup; };
    ::RPG::Client::MaterialSubmitterGroup* GetMaterialSubmitterGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETMATERIALSUBMITTERGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitterGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETMATERIALSUBMITTERGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckNeedShowSubmitPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckNeedShowSubmitPerformance { static constexpr ::std::uintptr_t rva = 0xE9F09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNeedShowSubmitPerformance"; using Fn = Fn_CheckNeedShowSubmitPerformance; };
    ::System::Boolean CheckNeedShowSubmitPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_CHECKNEEDSHOWSUBMITPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_CHECKNEEDSHOWSUBMITPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeSubmittedSubmitterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeSubmittedSubmitterID { static constexpr ::std::uintptr_t rva = 0xE9F0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeSubmittedSubmitterID"; using Fn = Fn_ConsumeSubmittedSubmitterID; };
    ::System::UInt32 ConsumeSubmittedSubmitterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_CONSUMESUBMITTEDSUBMITTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_CONSUMESUBMITTEDSUBMITTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckNeedShowRewardTakenPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckNeedShowRewardTakenPerformance { static constexpr ::std::uintptr_t rva = 0xE9F0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNeedShowRewardTakenPerformance"; using Fn = Fn_CheckNeedShowRewardTakenPerformance; };
    ::System::Boolean CheckNeedShowRewardTakenPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_CHECKNEEDSHOWREWARDTAKENPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_CHECKNEEDSHOWREWARDTAKENPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeReward = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeReward { static constexpr ::std::uintptr_t rva = 0xE9F0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeReward"; using Fn = Fn_ConsumeReward; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ConsumeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_CONSUMEREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_CONSUMEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetMaterialSubmitActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetMaterialSubmitActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xE9F0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetMaterialSubmitActivityDataScRsp"; using Fn = Fn_m_OnGetMaterialSubmitActivityDataScRsp; };
    ::System::Void m_OnGetMaterialSubmitActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONGETMATERIALSUBMITACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONGETMATERIALSUBMITACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSubmitMaterialSubmitActivityMaterialScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubmitMaterialSubmitActivityMaterialScRsp { static constexpr ::std::uintptr_t rva = 0xE9F0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubmitMaterialSubmitActivityMaterialScRsp"; using Fn = Fn_m_OnSubmitMaterialSubmitActivityMaterialScRsp; };
    ::System::Void m_OnSubmitMaterialSubmitActivityMaterialScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONSUBMITMATERIALSUBMITACTIVITYMATERIALSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONSUBMITMATERIALSUBMITACTIVITYMATERIALSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeMaterialSubmitActivityRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeMaterialSubmitActivityRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE9F0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeMaterialSubmitActivityRewardScRsp"; using Fn = Fn_m_OnTakeMaterialSubmitActivityRewardScRsp; };
    ::System::Void m_OnTakeMaterialSubmitActivityRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONTAKEMATERIALSUBMITACTIVITYREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_ONTAKEMATERIALSUBMITACTIVITYREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildMap { static constexpr ::std::uintptr_t rva = 0xE9F0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildMap"; using Fn = Fn_m_BuildMap; };
    ::System::Void m_BuildMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_BUILDMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_BUILDMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrCreateSubmitterGroup = ::RPG::Client::MaterialSubmitterGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrCreateSubmitterGroup { static constexpr ::std::uintptr_t rva = 0xE9F0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateSubmitterGroup"; using Fn = Fn_m_GetOrCreateSubmitterGroup; };
    ::RPG::Client::MaterialSubmitterGroup* m_GetOrCreateSubmitterGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETORCREATESUBMITTERGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitterGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONMODULE_GETORCREATESUBMITTERGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSubmissionModule) == 0x40, "MaterialSubmissionModule size mismatch");
static_assert(offsetof(MaterialSubmissionModule, m_RewardCahce) == 0x10, "MaterialSubmissionModule.m_RewardCahce offset mismatch");
static_assert(offsetof(MaterialSubmissionModule, m_Submitters) == 0x18, "MaterialSubmissionModule.m_Submitters offset mismatch");
static_assert(offsetof(MaterialSubmissionModule, m_ItemToGroupMap) == 0x20, "MaterialSubmissionModule.m_ItemToGroupMap offset mismatch");
static_assert(offsetof(MaterialSubmissionModule, m_ServerAgent) == 0x28, "MaterialSubmissionModule.m_ServerAgent offset mismatch");
static_assert(offsetof(MaterialSubmissionModule, m_SubmitterGroups) == 0x30, "MaterialSubmissionModule.m_SubmitterGroups offset mismatch");
static_assert(offsetof(MaterialSubmissionModule, m_SubmittedSubmitterIDCache) == 0x38, "MaterialSubmissionModule.m_SubmittedSubmitterIDCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
