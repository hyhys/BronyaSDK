#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E59A0)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_GAMEPLAYACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE2E5050)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_COLLECTIONACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE2E5090)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_MISSIONCONTENTID_OFFSET UNITYSDK_OFFSET(0xE2E50D0)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_GACHAREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xE2E5180)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_MISSIONCHRONICLEMAINPATHID_OFFSET UNITYSDK_OFFSET(0xE2E5290)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE2E5380)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GETGAMEPLAYACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xE2E5470)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_ISMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE2E56D0)
#define RPG_CLIENT_FATESUPPORTCOLLECTIONPART_HASGACHAREWARD_OFFSET UNITYSDK_OFFSET(0xE2E57C0)

namespace RPG::Client {
namespace offsets {
struct FateSupportCollectionPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66792u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E59A0u;
    static constexpr ::std::uintptr_t kRva_get_GameplayActivityID = 0xE2E5050u;
    static constexpr ::std::uintptr_t kRva_get_CollectionActivityID = 0xE2E5090u;
    static constexpr ::std::uintptr_t kRva_get_MissionContentID = 0xE2E50D0u;
    static constexpr ::std::uintptr_t kRva_get_u_GachaRewardQuestID = 0xE2E5180u;
    static constexpr ::std::uintptr_t kRva_get_MissionChronicleMainPathID = 0xE2E5290u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xE2E5380u;
    static constexpr ::std::uintptr_t kRva_GetGameplayActivityPanelData = 0xE2E5470u;
    static constexpr ::std::uintptr_t kRva_IsMainMissionFinished = 0xE2E56D0u;
    static constexpr ::std::uintptr_t kRva_HasGachaReward = 0xE2E57C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateSupportCollectionPart_TypeDefinitionIndex = 66792u;
#pragma pack(push, 1)
class FateSupportCollectionPart : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameplayActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GameplayActivityID { static constexpr ::std::uintptr_t rva = 0xE2E5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayActivityID"; using Fn = Fn_get_GameplayActivityID; };
    static ::System::UInt32 get_GameplayActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_GAMEPLAYACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_GAMEPLAYACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CollectionActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CollectionActivityID { static constexpr ::std::uintptr_t rva = 0xE2E5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionActivityID"; using Fn = Fn_get_CollectionActivityID; };
    static ::System::UInt32 get_CollectionActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_COLLECTIONACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_COLLECTIONACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MissionContentID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MissionContentID { static constexpr ::std::uintptr_t rva = 0xE2E50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionContentID"; using Fn = Fn_get_MissionContentID; };
    static ::System::UInt32 get_MissionContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_MISSIONCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_MISSIONCONTENTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_GachaRewardQuestID = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_u_GachaRewardQuestID { static constexpr ::std::uintptr_t rva = 0xE2E5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GachaRewardQuestID"; using Fn = Fn_get_u_GachaRewardQuestID; };
    static ::Il2CppObject* get_u_GachaRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_GACHAREWARDQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_GACHAREWARDQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MissionChronicleMainPathID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MissionChronicleMainPathID { static constexpr ::std::uintptr_t rva = 0xE2E5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionChronicleMainPathID"; using Fn = Fn_get_MissionChronicleMainPathID; };
    static ::System::UInt32 get_MissionChronicleMainPathID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_MISSIONCHRONICLEMAINPATHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GET_MISSIONCHRONICLEMAINPATHID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xE2E5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameplayActivityPanelData = ::RPG::Client::FateActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameplayActivityPanelData { static constexpr ::std::uintptr_t rva = 0xE2E5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameplayActivityPanelData"; using Fn = Fn_GetGameplayActivityPanelData; };
    ::RPG::Client::FateActivityPanelData* GetGameplayActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GETGAMEPLAYACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_GETGAMEPLAYACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMainMissionFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xE2E56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainMissionFinished"; using Fn = Fn_IsMainMissionFinished; };
    ::System::Boolean IsMainMissionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_ISMAINMISSIONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_ISMAINMISSIONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasGachaReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasGachaReward { static constexpr ::std::uintptr_t rva = 0xE2E57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGachaReward"; using Fn = Fn_HasGachaReward; };
    ::System::Boolean HasGachaReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTCOLLECTIONPART_HASGACHAREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTCOLLECTIONPART_HASGACHAREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateSupportCollectionPart) == 0x10, "FateSupportCollectionPart size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
