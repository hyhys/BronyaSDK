#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVITYDRESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD603AB0)
#define RPG_CLIENT_ACTIVITYDRESSDATA_GETQUESTDATA_OFFSET UNITYSDK_OFFSET(0xD603AC0)
#define RPG_CLIENT_ACTIVITYDRESSDATA_GETITEMID_OFFSET UNITYSDK_OFFSET(0xD603D70)
#define RPG_CLIENT_ACTIVITYDRESSDATA_ISQUESTFINISH_OFFSET UNITYSDK_OFFSET(0xD604030)
#define RPG_CLIENT_ACTIVITYDRESSDATA_GETPLAYERCARDID_OFFSET UNITYSDK_OFFSET(0xD6040E0)
#define RPG_CLIENT_ACTIVITYDRESSDATA_GETPLAYERICONPATH_OFFSET UNITYSDK_OFFSET(0xD604140)
#define RPG_CLIENT_ACTIVITYDRESSDATA_GETVIDEOID_OFFSET UNITYSDK_OFFSET(0xD604210)
#define RPG_CLIENT_ACTIVITYDRESSDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD604270)
#define RPG_CLIENT_ACTIVITYDRESSDATA_CANGETREWARD_OFFSET UNITYSDK_OFFSET(0xD6042F0)
#define RPG_CLIENT_ACTIVITYDRESSDATA_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xD603C60)

namespace RPG::Client {
namespace offsets {
struct ActivityDressData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64156u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD603AB0u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestData = 0xD603AC0u;
    static constexpr ::std::uintptr_t kRva_GetItemID = 0xD603D70u;
    static constexpr ::std::uintptr_t kRva_IsQuestFinish = 0xD604030u;
    static constexpr ::std::uintptr_t kRva_GetPlayerCardID = 0xD6040E0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerIconPath = 0xD604140u;
    static constexpr ::std::uintptr_t kRva_GetVideoID = 0xD604210u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD604270u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_CanGetReward = 0xD6042F0u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xD603C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDressData_TypeDefinitionIndex = 64156u;
#pragma pack(push, 1)
class ActivityDressData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD603AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetQuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetQuestData { static constexpr ::std::uintptr_t rva = 0xD603AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestData"; using Fn = Fn_m_GetQuestData; };
    ::RPG::Client::QuestData* m_GetQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_GETQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_GETQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemID { static constexpr ::std::uintptr_t rva = 0xD603D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemID"; using Fn = Fn_GetItemID; };
    ::System::UInt32 GetItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_GETITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_GETITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsQuestFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsQuestFinish { static constexpr ::std::uintptr_t rva = 0xD604030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuestFinish"; using Fn = Fn_IsQuestFinish; };
    ::System::Boolean IsQuestFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_ISQUESTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_ISQUESTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerCardID { static constexpr ::std::uintptr_t rva = 0xD6040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerCardID"; using Fn = Fn_GetPlayerCardID; };
    ::System::UInt32 GetPlayerCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_GETPLAYERCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_GETPLAYERCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerIconPath { static constexpr ::std::uintptr_t rva = 0xD604140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerIconPath"; using Fn = Fn_GetPlayerIconPath; };
    ::System::String* GetPlayerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_GETPLAYERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_GETPLAYERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVideoID { static constexpr ::std::uintptr_t rva = 0xD604210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoID"; using Fn = Fn_GetVideoID; };
    ::System::UInt32 GetVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_GETVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_GETVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD604270u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_CanGetReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanGetReward { static constexpr ::std::uintptr_t rva = 0xD6042F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanGetReward"; using Fn = Fn_m_CanGetReward; };
    ::System::Boolean m_CanGetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_CANGETREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_CANGETREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xD603C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDRESSDATA_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDRESSDATA_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDressData) == 0xA0, "ActivityDressData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
