#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGSTORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF624AA0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF624A40)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_CLEARSERVERSTATE_OFFSET UNITYSDK_OFFSET(0xF624AB0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_SETSTORYFINISH_OFFSET UNITYSDK_OFFSET(0xF624AF0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF624B40)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF624C60)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF624C70)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYTYPE_OFFSET UNITYSDK_OFFSET(0xF624C80)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EXAMID_OFFSET UNITYSDK_OFFSET(0xF624D80)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xF624E20)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xF624EC0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_REPEATPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xF624F60)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYIMAGE_OFFSET UNITYSDK_OFFSET(0xF625000)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYTITLE_OFFSET UNITYSDK_OFFSET(0xF6250B0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYDESC_OFFSET UNITYSDK_OFFSET(0xF625190)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xF625270)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF625350)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYHINT_OFFSET UNITYSDK_OFFSET(0xF625430)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_PARTNERID_OFFSET UNITYSDK_OFFSET(0xF625510)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISSTORY_OFFSET UNITYSDK_OFFSET(0xF6255B0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISENDING_OFFSET UNITYSDK_OFFSET(0xF625610)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0xF624BC0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EFFECTIDARR_OFFSET UNITYSDK_OFFSET(0xF6242D0)
#define RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF624D20)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingStoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64581u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryID = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF624AA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF624A40u;
    static constexpr ::std::uintptr_t kRva_ClearServerState = 0xF624AB0u;
    static constexpr ::std::uintptr_t kRva_SetStoryFinish = 0xF624AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF624B40u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF624C60u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xF624C70u;
    static constexpr ::std::uintptr_t kRva_get_StoryType = 0xF624C80u;
    static constexpr ::std::uintptr_t kRva_get_ExamID = 0xF624D80u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceID = 0xF624E20u;
    static constexpr ::std::uintptr_t kRva_get_MissionID = 0xF624EC0u;
    static constexpr ::std::uintptr_t kRva_get_RepeatPerformanceID = 0xF624F60u;
    static constexpr ::std::uintptr_t kRva_get_StoryImage = 0xF625000u;
    static constexpr ::std::uintptr_t kRva_get_StoryTitle = 0xF6250B0u;
    static constexpr ::std::uintptr_t kRva_get_StoryDesc = 0xF625190u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xF625270u;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc = 0xF625350u;
    static constexpr ::std::uintptr_t kRva_get_StoryHint = 0xF625430u;
    static constexpr ::std::uintptr_t kRva_get_PartnerID = 0xF625510u;
    static constexpr ::std::uintptr_t kRva_get_IsStory = 0xF6255B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnding = 0xF625610u;
    static constexpr ::std::uintptr_t kRva_get_ConditionID = 0xF624BC0u;
    static constexpr ::std::uintptr_t kRva_get_EffectIDArr = 0xF6242D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF624D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStoryData_TypeDefinitionIndex = 64581u;
#pragma pack(push, 1)
class SwordTrainingStoryData : public ::Il2CppObject {
public:
    ::System::UInt32 StoryID; // 0x10
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF624AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingStoryData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF624A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingStoryData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingStoryData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearServerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearServerState { static constexpr ::std::uintptr_t rva = 0xF624AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearServerState"; using Fn = Fn_ClearServerState; };
    ::System::Void ClearServerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_CLEARSERVERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_CLEARSERVERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStoryFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStoryFinish { static constexpr ::std::uintptr_t rva = 0xF624AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStoryFinish"; using Fn = Fn_SetStoryFinish; };
    ::System::Void SetStoryFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_SETSTORYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_SETSTORYFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF624B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF624C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xF624C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryType = ::RPG::GameCore::SwordTrainingStoryType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryType { static constexpr ::std::uintptr_t rva = 0xF624C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryType"; using Fn = Fn_get_StoryType; };
    ::RPG::GameCore::SwordTrainingStoryType get_StoryType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStoryType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamID { static constexpr ::std::uintptr_t rva = 0xF624D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamID"; using Fn = Fn_get_ExamID; };
    ::System::UInt32 get_ExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceID { static constexpr ::std::uintptr_t rva = 0xF624E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceID"; using Fn = Fn_get_PerformanceID; };
    ::System::UInt32 get_PerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionID { static constexpr ::std::uintptr_t rva = 0xF624EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionID"; using Fn = Fn_get_MissionID; };
    ::System::UInt32 get_MissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_MISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_MISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RepeatPerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RepeatPerformanceID { static constexpr ::std::uintptr_t rva = 0xF624F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RepeatPerformanceID"; using Fn = Fn_get_RepeatPerformanceID; };
    ::System::UInt32 get_RepeatPerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_REPEATPERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_REPEATPERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryImage { static constexpr ::std::uintptr_t rva = 0xF625000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryImage"; using Fn = Fn_get_StoryImage; };
    ::System::String* get_StoryImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryTitle { static constexpr ::std::uintptr_t rva = 0xF6250B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryTitle"; using Fn = Fn_get_StoryTitle; };
    ::RPG::Client::TextID get_StoryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryDesc { static constexpr ::std::uintptr_t rva = 0xF625190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryDesc"; using Fn = Fn_get_StoryDesc; };
    ::RPG::Client::TextID get_StoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xF625270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::RPG::Client::TextID get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_CONDITIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc { static constexpr ::std::uintptr_t rva = 0xF625350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDesc"; using Fn = Fn_get_EffectDesc; };
    ::RPG::Client::TextID get_EffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryHint { static constexpr ::std::uintptr_t rva = 0xF625430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryHint"; using Fn = Fn_get_StoryHint; };
    ::RPG::Client::TextID get_StoryHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_STORYHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartnerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerID { static constexpr ::std::uintptr_t rva = 0xF625510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnerID"; using Fn = Fn_get_PartnerID; };
    ::System::UInt32 get_PartnerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_PARTNERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_PARTNERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStory { static constexpr ::std::uintptr_t rva = 0xF6255B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStory"; using Fn = Fn_get_IsStory; };
    ::System::Boolean get_IsStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnding { static constexpr ::std::uintptr_t rva = 0xF625610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnding"; using Fn = Fn_get_IsEnding; };
    ::System::Boolean get_IsEnding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ISENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionID { static constexpr ::std::uintptr_t rva = 0xF624BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionID"; using Fn = Fn_get_ConditionID; };
    ::System::UInt32 get_ConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_CONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_CONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectIDArr { static constexpr ::std::uintptr_t rva = 0xF6242D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectIDArr"; using Fn = Fn_get_EffectIDArr; };
    ::Il2CppArray<::System::UInt32>* get_EffectIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EFFECTIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_EFFECTIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingStoryRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF624D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingStoryRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStoryRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStoryData) == 0x18, "SwordTrainingStoryData size mismatch");
static_assert(offsetof(SwordTrainingStoryData, StoryID) == 0x10, "SwordTrainingStoryData.StoryID offset mismatch");
static_assert(offsetof(SwordTrainingStoryData, m_IsFinish_k_u_BackingField) == 0x14, "SwordTrainingStoryData.m_IsFinish_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
