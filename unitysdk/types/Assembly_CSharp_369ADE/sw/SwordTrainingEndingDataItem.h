#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF60EC90)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF60EC20)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF60ECA0)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF60ECF0)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF60ED00)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYID_OFFSET UNITYSDK_OFFSET(0xF60ED10)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ENDINGROW_OFFSET UNITYSDK_OFFSET(0xF60EDB0)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYROW_OFFSET UNITYSDK_OFFSET(0xF60EE10)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_QUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xF60EED0)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xF60F000)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF60F0A0)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF60F170)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYUNLOCKIMAGE_OFFSET UNITYSDK_OFFSET(0xF60F210)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYTITLE_OFFSET UNITYSDK_OFFSET(0xF60F2B0)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYUNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF60F370)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF60F430)
#define RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF60F440)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingEndingDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64526u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItems = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60EC90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF60EC20u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF60ECA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF60ECF0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF60ED00u;
    static constexpr ::std::uintptr_t kRva_get_StoryID = 0xF60ED10u;
    static constexpr ::std::uintptr_t kRva_get_u_EndingRow = 0xF60EDB0u;
    static constexpr ::std::uintptr_t kRva_get_u_StoryRow = 0xF60EE10u;
    static constexpr ::std::uintptr_t kRva_get_QuestStatus = 0xF60EED0u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xF60F000u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xF60F0A0u;
    static constexpr ::std::uintptr_t kRva_get_StoryImagePath = 0xF60F170u;
    static constexpr ::std::uintptr_t kRva_get_StoryUnlockImage = 0xF60F210u;
    static constexpr ::std::uintptr_t kRva_get_StoryTitle = 0xF60F2B0u;
    static constexpr ::std::uintptr_t kRva_get_StoryUnlockDesc = 0xF60F370u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xF60F430u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xF60F440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEndingDataItem_TypeDefinitionIndex = 64526u;
#pragma pack(push, 1)
class SwordTrainingEndingDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingEndingDataItem* (*)(::RPG::GameCore::SwordTrainingEndingRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF60EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingEndingDataItem* Create(::RPG::GameCore::SwordTrainingEndingRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingEndingDataItem* (*)(::RPG::GameCore::SwordTrainingEndingRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF60ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF60ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF60ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryID { static constexpr ::std::uintptr_t rva = 0xF60ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryID"; using Fn = Fn_get_StoryID; };
    ::System::UInt32 get_StoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EndingRow = ::RPG::GameCore::SwordTrainingEndingRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EndingRow { static constexpr ::std::uintptr_t rva = 0xF60EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EndingRow"; using Fn = Fn_get_u_EndingRow; };
    ::RPG::GameCore::SwordTrainingEndingRow* get_u_EndingRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ENDINGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingEndingRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ENDINGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StoryRow = ::RPG::GameCore::SwordTrainingStoryRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StoryRow { static constexpr ::std::uintptr_t rva = 0xF60EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StoryRow"; using Fn = Fn_get_u_StoryRow; };
    ::RPG::GameCore::SwordTrainingStoryRow* get_u_StoryRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStoryRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestStatus { static constexpr ::std::uintptr_t rva = 0xF60EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestStatus"; using Fn = Fn_get_QuestStatus; };
    ::AKFLCCJFKNF get_QuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_QUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_QUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xF60F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xF60F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryImagePath { static constexpr ::std::uintptr_t rva = 0xF60F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryImagePath"; using Fn = Fn_get_StoryImagePath; };
    ::System::String* get_StoryImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryUnlockImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryUnlockImage { static constexpr ::std::uintptr_t rva = 0xF60F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryUnlockImage"; using Fn = Fn_get_StoryUnlockImage; };
    ::System::String* get_StoryUnlockImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYUNLOCKIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYUNLOCKIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryTitle { static constexpr ::std::uintptr_t rva = 0xF60F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryTitle"; using Fn = Fn_get_StoryTitle; };
    ::RPG::Client::TextID get_StoryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryUnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryUnlockDesc { static constexpr ::std::uintptr_t rva = 0xF60F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryUnlockDesc"; using Fn = Fn_get_StoryUnlockDesc; };
    ::RPG::Client::TextID get_StoryUnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYUNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_STORYUNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xF60F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xF60F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGDATAITEM_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEndingDataItem) == 0x20, "SwordTrainingEndingDataItem size mismatch");
static_assert(offsetof(SwordTrainingEndingDataItem, m_RewardItems) == 0x10, "SwordTrainingEndingDataItem.m_RewardItems offset mismatch");
static_assert(offsetof(SwordTrainingEndingDataItem, m_ID_k_u_BackingField) == 0x18, "SwordTrainingEndingDataItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingEndingDataItem, m_IsFinished_k_u_BackingField) == 0x1C, "SwordTrainingEndingDataItem.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
