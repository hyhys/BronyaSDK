#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2909F0)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GET_ISHAVETARGETDATA_OFFSET UNITYSDK_OFFSET(0xF292120)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF28BDE0)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xF28F1A0)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_SYNCTARGETDATA_OFFSET UNITYSDK_OFFSET(0xF28FB20)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETCUSTOMRELICBOXSUITPLANDATA_OFFSET UNITYSDK_OFFSET(0xF292170)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETRECOMMENDRELICBOXSUITPLANDATA_OFFSET UNITYSDK_OFFSET(0xF292210)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETDIRTYPLANDATALIST_OFFSET UNITYSDK_OFFSET(0xF28DE40)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_CLEARALLDIRTY_OFFSET UNITYSDK_OFFSET(0xF2922B0)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RelicBoxSuitPlanDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77847u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentSelectData = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendRelicBoxSuitPlanData = 0x18u;
    static constexpr ::std::size_t kField_m_CustomRelicBoxSuitPlanData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2909F0u;
    static constexpr ::std::uintptr_t kRva_get_IsHaveTargetData = 0xF292120u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF28BDE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF28F1A0u;
    static constexpr ::std::uintptr_t kRva_SyncTargetData = 0xF28FB20u;
    static constexpr ::std::uintptr_t kRva_GetCustomRelicBoxSuitPlanData = 0xF292170u;
    static constexpr ::std::uintptr_t kRva_GetRecommendRelicBoxSuitPlanData = 0xF292210u;
    static constexpr ::std::uintptr_t kRva_GetDirtyPlanDataList = 0xF28DE40u;
    static constexpr ::std::uintptr_t kRva_ClearAllDirty = 0xF2922B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBoxSuitPlanDataManager_TypeDefinitionIndex = 77847u;
#pragma pack(push, 1)
class RelicBoxSuitPlanDataManager : public ::Il2CppObject {
public:
    ::RPG::Client::RelicBox::RelicBoxSuitPlanData* CurrentSelectData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*>* m_RecommendRelicBoxSuitPlanData; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*>* m_CustomRelicBoxSuitPlanData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2909F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHaveTargetData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveTargetData { static constexpr ::std::uintptr_t rva = 0xF292120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHaveTargetData"; using Fn = Fn_get_IsHaveTargetData; };
    ::System::Boolean get_IsHaveTargetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GET_ISHAVETARGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GET_ISHAVETARGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF28BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JOONMECDIHJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF28F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JOONMECDIHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOONMECDIHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTargetData = ::System::Void (*)(void*, ::DGJAPNJCDCM*, const ::MethodInfo*);
    struct Hook_SyncTargetData { static constexpr ::std::uintptr_t rva = 0xF28FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTargetData"; using Fn = Fn_SyncTargetData; };
    ::System::Void SyncTargetData(::DGJAPNJCDCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_SYNCTARGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGJAPNJCDCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_SYNCTARGETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomRelicBoxSuitPlanData = ::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCustomRelicBoxSuitPlanData { static constexpr ::std::uintptr_t rva = 0xF292170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomRelicBoxSuitPlanData"; using Fn = Fn_GetCustomRelicBoxSuitPlanData; };
    ::RPG::Client::RelicBox::RelicBoxSuitPlanData* GetCustomRelicBoxSuitPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETCUSTOMRELICBOXSUITPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETCUSTOMRELICBOXSUITPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendRelicBoxSuitPlanData = ::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendRelicBoxSuitPlanData { static constexpr ::std::uintptr_t rva = 0xF292210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendRelicBoxSuitPlanData"; using Fn = Fn_GetRecommendRelicBoxSuitPlanData; };
    ::RPG::Client::RelicBox::RelicBoxSuitPlanData* GetRecommendRelicBoxSuitPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETRECOMMENDRELICBOXSUITPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETRECOMMENDRELICBOXSUITPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDirtyPlanDataList = ::Il2CppList<::RPG::Client::RelicBox::RelicBoxSuitPlanData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDirtyPlanDataList { static constexpr ::std::uintptr_t rva = 0xF28DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirtyPlanDataList"; using Fn = Fn_GetDirtyPlanDataList; };
    ::Il2CppList<::RPG::Client::RelicBox::RelicBoxSuitPlanData*>* GetDirtyPlanDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETDIRTYPLANDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicBox::RelicBoxSuitPlanData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_GETDIRTYPLANDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllDirty { static constexpr ::std::uintptr_t rva = 0xF2922B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllDirty"; using Fn = Fn_ClearAllDirty; };
    ::System::Void ClearAllDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_CLEARALLDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATAMANAGER_CLEARALLDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBoxSuitPlanDataManager) == 0x28, "RelicBoxSuitPlanDataManager size mismatch");
static_assert(offsetof(RelicBoxSuitPlanDataManager, CurrentSelectData) == 0x10, "RelicBoxSuitPlanDataManager.CurrentSelectData offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanDataManager, m_RecommendRelicBoxSuitPlanData) == 0x18, "RelicBoxSuitPlanDataManager.m_RecommendRelicBoxSuitPlanData offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanDataManager, m_CustomRelicBoxSuitPlanData) == 0x20, "RelicBoxSuitPlanDataManager.m_CustomRelicBoxSuitPlanData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
