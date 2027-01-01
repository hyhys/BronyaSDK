#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF464D10)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF464070)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_SYNCISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF4641E0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_SYNCISSTORYREPLAYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF464230)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF464410)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISSTORYREPLAYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF4646F0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GETCURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF464E60)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GETTOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF464F40)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISUNLOCKEDBYOUTDATEDSEASON_OFFSET UNITYSDK_OFFSET(0xF464D20)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xF4640E0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF464F90)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF464FE0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_STORYTEXT_OFFSET UNITYSDK_OFFSET(0xF4650C0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_STORYJSONPATH_OFFSET UNITYSDK_OFFSET(0xF4651A0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_ISSTORYREPLAYAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF464660)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_MAINBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF464C70)
#define RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF4651F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournRepositoryFormulaStoryDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FormulaData = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked = 0x18u;
    static constexpr ::std::size_t kField_m_IsStoryReplayUnlocked = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF464D10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF464070u;
    static constexpr ::std::uintptr_t kRva_SyncIsUnlocked = 0xF4641E0u;
    static constexpr ::std::uintptr_t kRva_SyncIsStoryReplayUnlocked = 0xF464230u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xF464410u;
    static constexpr ::std::uintptr_t kRva_IsStoryReplayUnlocked = 0xF4646F0u;
    static constexpr ::std::uintptr_t kRva_GetCurProgress = 0xF464E60u;
    static constexpr ::std::uintptr_t kRva_GetTotalProgress = 0xF464F40u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlockedByOutdatedSeason = 0xF464D20u;
    static constexpr ::std::uintptr_t kRva_get_FormulaID = 0xF4640E0u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF464F90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF464FE0u;
    static constexpr ::std::uintptr_t kRva_get_StoryText = 0xF4650C0u;
    static constexpr ::std::uintptr_t kRva_get_StoryJSONPath = 0xF4651A0u;
    static constexpr ::std::uintptr_t kRva_get_IsStoryReplayAvailable = 0xF464660u;
    static constexpr ::std::uintptr_t kRva_get_MainBuffType = 0xF464C70u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF4651F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRepositoryFormulaStoryDataItem_TypeDefinitionIndex = 70923u;
#pragma pack(push, 1)
class RogueTournRepositoryFormulaStoryDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueFormulaData* m_FormulaData; // 0x10
    ::System::Boolean m_IsUnlocked; // 0x18
    ::System::Boolean m_IsStoryReplayUnlocked; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF464D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournRepositoryFormulaStoryDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF464070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournRepositoryFormulaStoryDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRepositoryFormulaStoryDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncIsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsUnlocked { static constexpr ::std::uintptr_t rva = 0xF4641E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsUnlocked"; using Fn = Fn_SyncIsUnlocked; };
    ::System::Void SyncIsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_SYNCISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_SYNCISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsStoryReplayUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsStoryReplayUnlocked { static constexpr ::std::uintptr_t rva = 0xF464230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsStoryReplayUnlocked"; using Fn = Fn_SyncIsStoryReplayUnlocked; };
    ::System::Void SyncIsStoryReplayUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_SYNCISSTORYREPLAYUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_SYNCISSTORYREPLAYUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF464410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStoryReplayUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStoryReplayUnlocked { static constexpr ::std::uintptr_t rva = 0xF4646F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStoryReplayUnlocked"; using Fn = Fn_IsStoryReplayUnlocked; };
    ::System::Boolean IsStoryReplayUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISSTORYREPLAYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISSTORYREPLAYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurProgress { static constexpr ::std::uintptr_t rva = 0xF464E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurProgress"; using Fn = Fn_GetCurProgress; };
    ::System::UInt32 GetCurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GETCURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GETCURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalProgress { static constexpr ::std::uintptr_t rva = 0xF464F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalProgress"; using Fn = Fn_GetTotalProgress; };
    ::System::UInt32 GetTotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GETTOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GETTOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsUnlockedByOutdatedSeason = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlockedByOutdatedSeason { static constexpr ::std::uintptr_t rva = 0xF464D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlockedByOutdatedSeason"; using Fn = Fn_m_IsUnlockedByOutdatedSeason; };
    ::System::Boolean m_IsUnlockedByOutdatedSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISUNLOCKEDBYOUTDATEDSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_ISUNLOCKEDBYOUTDATEDSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaID { static constexpr ::std::uintptr_t rva = 0xF4640E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaID"; using Fn = Fn_get_FormulaID; };
    ::System::UInt32 get_FormulaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_FORMULAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_FORMULAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF464F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF464FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryText { static constexpr ::std::uintptr_t rva = 0xF4650C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryText"; using Fn = Fn_get_StoryText; };
    ::RPG::Client::TextID get_StoryText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_STORYTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_STORYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryJSONPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryJSONPath { static constexpr ::std::uintptr_t rva = 0xF4651A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryJSONPath"; using Fn = Fn_get_StoryJSONPath; };
    ::System::String* get_StoryJSONPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_STORYJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_STORYJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStoryReplayAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoryReplayAvailable { static constexpr ::std::uintptr_t rva = 0xF464660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStoryReplayAvailable"; using Fn = Fn_get_IsStoryReplayAvailable; };
    ::System::Boolean get_IsStoryReplayAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_ISSTORYREPLAYAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_ISSTORYREPLAYAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainBuffType { static constexpr ::std::uintptr_t rva = 0xF464C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainBuffType"; using Fn = Fn_get_MainBuffType; };
    ::System::UInt32 get_MainBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_MAINBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_MAINBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueFormulaCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF4651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueFormulaCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueFormulaCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYFORMULASTORYDATAITEM_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRepositoryFormulaStoryDataItem) == 0x20, "RogueTournRepositoryFormulaStoryDataItem size mismatch");
static_assert(offsetof(RogueTournRepositoryFormulaStoryDataItem, m_FormulaData) == 0x10, "RogueTournRepositoryFormulaStoryDataItem.m_FormulaData offset mismatch");
static_assert(offsetof(RogueTournRepositoryFormulaStoryDataItem, m_IsUnlocked) == 0x18, "RogueTournRepositoryFormulaStoryDataItem.m_IsUnlocked offset mismatch");
static_assert(offsetof(RogueTournRepositoryFormulaStoryDataItem, m_IsStoryReplayUnlocked) == 0x19, "RogueTournRepositoryFormulaStoryDataItem.m_IsStoryReplayUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
