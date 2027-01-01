#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD734BC0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xD75C2D0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xD75C2E0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD75C2F0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD75C350)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD75C410)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_NEXTPHASE_OFFSET UNITYSDK_OFFSET(0xD734BD0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_HAVENEXT_OFFSET UNITYSDK_OFFSET(0xD75C4D0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_QUESTLIST_OFFSET UNITYSDK_OFFSET(0xD75C520)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_EXTRAQUEST_OFFSET UNITYSDK_OFFSET(0xD75C5C0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_BEFOREID_OFFSET UNITYSDK_OFFSET(0xD75C660)
#define RPG_CLIENT_ACTIVITYPHASEDATA_SET_BEFOREID_OFFSET UNITYSDK_OFFSET(0xD75C670)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_HAVEBEFORE_OFFSET UNITYSDK_OFFSET(0xD75C680)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_EXTRALOCKED_OFFSET UNITYSDK_OFFSET(0xD75C6D0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_NEXTLOCKED_OFFSET UNITYSDK_OFFSET(0xD7351E0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_TOTALQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD75C850)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_FINISHEDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD75C730)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD75C9B0)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISEXTRAAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD75CA20)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISEXTRACLOSED_OFFSET UNITYSDK_OFFSET(0xD75C900)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISALLFINISH_OFFSET UNITYSDK_OFFSET(0xD74B260)
#define RPG_CLIENT_ACTIVITYPHASEDATA_GETRECEIVABLECOUNT_OFFSET UNITYSDK_OFFSET(0xD735330)

namespace RPG::Client {
namespace offsets {
struct ActivityPhaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64277u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BeforeID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD734BC0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xD75C2D0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xD75C2E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD75C2F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD75C350u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD75C410u;
    static constexpr ::std::uintptr_t kRva_get_NextPhase = 0xD734BD0u;
    static constexpr ::std::uintptr_t kRva_get_HaveNext = 0xD75C4D0u;
    static constexpr ::std::uintptr_t kRva_get_QuestList = 0xD75C520u;
    static constexpr ::std::uintptr_t kRva_get_ExtraQuest = 0xD75C5C0u;
    static constexpr ::std::uintptr_t kRva_get_BeforeID = 0xD75C660u;
    static constexpr ::std::uintptr_t kRva_set_BeforeID = 0xD75C670u;
    static constexpr ::std::uintptr_t kRva_get_HaveBefore = 0xD75C680u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLocked = 0xD75C6D0u;
    static constexpr ::std::uintptr_t kRva_get_NextLocked = 0xD7351E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalQuestCount = 0xD75C850u;
    static constexpr ::std::uintptr_t kRva_get_FinishedQuestCount = 0xD75C730u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD75C9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsExtraAvailable = 0xD75CA20u;
    static constexpr ::std::uintptr_t kRva_get_IsExtraClosed = 0xD75C900u;
    static constexpr ::std::uintptr_t kRva_get_IsAllFinish = 0xD74B260u;
    static constexpr ::std::uintptr_t kRva_GetReceivableCount = 0xD735330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhaseData_TypeDefinitionIndex = 64277u;
#pragma pack(push, 1)
class ActivityPhaseData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x10
    ::System::UInt32 m_BeforeID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD734BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xD75C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xD75C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::DocumentaryPhaseQuestPanelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD75C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::DocumentaryPhaseQuestPanelRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DocumentaryPhaseQuestPanelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD75C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD75C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextPhase { static constexpr ::std::uintptr_t rva = 0xD734BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextPhase"; using Fn = Fn_get_NextPhase; };
    ::System::UInt32 get_NextPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_NEXTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_NEXTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveNext { static constexpr ::std::uintptr_t rva = 0xD75C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveNext"; using Fn = Fn_get_HaveNext; };
    ::System::Boolean get_HaveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_HAVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_HAVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestList { static constexpr ::std::uintptr_t rva = 0xD75C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestList"; using Fn = Fn_get_QuestList; };
    ::Il2CppArray<::System::UInt32>* get_QuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_QUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_QUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraQuest { static constexpr ::std::uintptr_t rva = 0xD75C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraQuest"; using Fn = Fn_get_ExtraQuest; };
    ::System::UInt32 get_ExtraQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_EXTRAQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_EXTRAQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeID { static constexpr ::std::uintptr_t rva = 0xD75C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeID"; using Fn = Fn_get_BeforeID; };
    ::System::UInt32 get_BeforeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_BEFOREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_BEFOREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeforeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeforeID { static constexpr ::std::uintptr_t rva = 0xD75C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeforeID"; using Fn = Fn_set_BeforeID; };
    ::System::Void set_BeforeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_SET_BEFOREID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_SET_BEFOREID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveBefore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveBefore { static constexpr ::std::uintptr_t rva = 0xD75C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveBefore"; using Fn = Fn_get_HaveBefore; };
    ::System::Boolean get_HaveBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_HAVEBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_HAVEBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLocked { static constexpr ::std::uintptr_t rva = 0xD75C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLocked"; using Fn = Fn_get_ExtraLocked; };
    ::System::Boolean get_ExtraLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_EXTRALOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_EXTRALOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextLocked { static constexpr ::std::uintptr_t rva = 0xD7351E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextLocked"; using Fn = Fn_get_NextLocked; };
    ::System::Boolean get_NextLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_NEXTLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_NEXTLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalQuestCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalQuestCount { static constexpr ::std::uintptr_t rva = 0xD75C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalQuestCount"; using Fn = Fn_get_TotalQuestCount; };
    ::System::UInt32 get_TotalQuestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_TOTALQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_TOTALQUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedQuestCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedQuestCount { static constexpr ::std::uintptr_t rva = 0xD75C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedQuestCount"; using Fn = Fn_get_FinishedQuestCount; };
    ::System::UInt32 get_FinishedQuestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_FINISHEDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_FINISHEDQUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD75C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::Single get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExtraAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtraAvailable { static constexpr ::std::uintptr_t rva = 0xD75CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtraAvailable"; using Fn = Fn_get_IsExtraAvailable; };
    ::System::Boolean get_IsExtraAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISEXTRAAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISEXTRAAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExtraClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtraClosed { static constexpr ::std::uintptr_t rva = 0xD75C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtraClosed"; using Fn = Fn_get_IsExtraClosed; };
    ::System::Boolean get_IsExtraClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISEXTRACLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISEXTRACLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllFinish { static constexpr ::std::uintptr_t rva = 0xD74B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllFinish"; using Fn = Fn_get_IsAllFinish; };
    ::System::Boolean get_IsAllFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISALLFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GET_ISALLFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReceivableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetReceivableCount { static constexpr ::std::uintptr_t rva = 0xD735330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReceivableCount"; using Fn = Fn_GetReceivableCount; };
    ::System::UInt32 GetReceivableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHASEDATA_GETRECEIVABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHASEDATA_GETRECEIVABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhaseData) == 0x18, "ActivityPhaseData size mismatch");
static_assert(offsetof(ActivityPhaseData, m_ConfigID_k_u_BackingField) == 0x10, "ActivityPhaseData.m_ConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPhaseData, m_BeforeID_k_u_BackingField) == 0x14, "ActivityPhaseData.m_BeforeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
