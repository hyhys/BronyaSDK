#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DemonKingCardGuideType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CTOR_OFFSET UNITYSDK_OFFSET(0xE181470)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATEOUTSIDEBATTLE_OFFSET UNITYSDK_OFFSET(0xE180F40)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATEINBATTLE_OFFSET UNITYSDK_OFFSET(0xE1812E0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATE_OFFSET UNITYSDK_OFFSET(0xE181240)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETCANSHOWUNLOCKCHIP_OFFSET UNITYSDK_OFFSET(0xE181710)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_TRYSHOWUNLOCKCHIP_OFFSET UNITYSDK_OFFSET(0xE181830)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_OPENRESULTPAGE_OFFSET UNITYSDK_OFFSET(0xE181B90)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETTUTORIALANDTUTORIALUNLOCKID_OFFSET UNITYSDK_OFFSET(0xE181CC0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_DOSHOWUNLOCKCHIP_OFFSET UNITYSDK_OFFSET(0xE181EF0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_SETSHOWNUNLOCKCHIP_OFFSET UNITYSDK_OFFSET(0xE182140)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xE1821A0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETNEXTSTAGEUNLOCKQUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xE181760)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_STAGEMERGEDID_OFFSET UNITYSDK_OFFSET(0xE182290)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_SET_STAGEMERGEDID_OFFSET UNITYSDK_OFFSET(0xE1822A0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_CARDDATA_OFFSET UNITYSDK_OFFSET(0xE1822B0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_UNLOCKCHIPINDEX_OFFSET UNITYSDK_OFFSET(0xE181E90)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_ISFULLCARDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE1825E0)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE182670)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_CARDID_OFFSET UNITYSDK_OFFSET(0xE182350)
#define RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE1819B0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildDemonKingCard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66456u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TutorialUnlockIDs = 0x10u;
    static constexpr ::std::size_t kField_m_CardData = 0x18u;
    static constexpr ::std::size_t kField_m_GuideType = 0x20u;
    static constexpr ::std::size_t kField_m_IsCreatedOutsideBattle = 0x24u;
    static constexpr ::std::size_t kField_m_StageMergedID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE181470u;
    static constexpr ::std::uintptr_t kRva_CreateOutsideBattle = 0xE180F40u;
    static constexpr ::std::uintptr_t kRva_CreateInBattle = 0xE1812E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE181240u;
    static constexpr ::std::uintptr_t kRva_GetCanShowUnlockChip = 0xE181710u;
    static constexpr ::std::uintptr_t kRva_TryShowUnlockChip = 0xE181830u;
    static constexpr ::std::uintptr_t kRva_OpenResultPage = 0xE181B90u;
    static constexpr ::std::uintptr_t kRva_GetTutorialAndTutorialUnlockID = 0xE181CC0u;
    static constexpr ::std::uintptr_t kRva_DoShowUnlockChip = 0xE181EF0u;
    static constexpr ::std::uintptr_t kRva_SetShownUnlockChip = 0xE182140u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xE1821A0u;
    static constexpr ::std::uintptr_t kRva_m_GetNextStageUnlockQuestStatus = 0xE181760u;
    static constexpr ::std::uintptr_t kRva_get_StageMergedID = 0xE182290u;
    static constexpr ::std::uintptr_t kRva_set_StageMergedID = 0xE1822A0u;
    static constexpr ::std::uintptr_t kRva_get_CardData = 0xE1822B0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChipIndex = 0xE181E90u;
    static constexpr ::std::uintptr_t kRva_get_IsFullCardUnlocked = 0xE1825E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE182670u;
    static constexpr ::std::uintptr_t kRva_get_u_CardID = 0xE182350u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xE1819B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildDemonKingCard_TypeDefinitionIndex = 66456u;
#pragma pack(push, 1)
class EvolveBuildDemonKingCard : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::DemonKingCardGuideType, ::Il2CppArray<::System::UInt32>*>* m_TutorialUnlockIDs; // 0x10
    ::RPG::Client::EvolveBuildCard* m_CardData; // 0x18
    ::RPG::Client::DemonKingCardGuideType m_GuideType; // 0x20
    ::System::Boolean m_IsCreatedOutsideBattle; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_StageMergedID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE181470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOutsideBattle = ::RPG::Client::EvolveBuildDemonKingCard* (*)(const ::MethodInfo*);
    struct Hook_CreateOutsideBattle { static constexpr ::std::uintptr_t rva = 0xE180F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOutsideBattle"; using Fn = Fn_CreateOutsideBattle; };
    static ::RPG::Client::EvolveBuildDemonKingCard* CreateOutsideBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATEOUTSIDEBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildDemonKingCard* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATEOUTSIDEBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateInBattle = ::RPG::Client::EvolveBuildDemonKingCard* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateInBattle { static constexpr ::std::uintptr_t rva = 0xE1812E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInBattle"; using Fn = Fn_CreateInBattle; };
    static ::RPG::Client::EvolveBuildDemonKingCard* CreateInBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATEINBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildDemonKingCard* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATEINBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildDemonKingCard* (*)(::System::UInt32, ::RPG::Client::DemonKingCardGuideType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE181240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildDemonKingCard* Create(::System::UInt32 a1, ::RPG::Client::DemonKingCardGuideType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildDemonKingCard* (*)(::System::UInt32, ::RPG::Client::DemonKingCardGuideType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCanShowUnlockChip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanShowUnlockChip { static constexpr ::std::uintptr_t rva = 0xE181710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanShowUnlockChip"; using Fn = Fn_GetCanShowUnlockChip; };
    ::System::Boolean GetCanShowUnlockChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETCANSHOWUNLOCKCHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETCANSHOWUNLOCKCHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowUnlockChip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowUnlockChip { static constexpr ::std::uintptr_t rva = 0xE181830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowUnlockChip"; using Fn = Fn_TryShowUnlockChip; };
    ::System::Boolean TryShowUnlockChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_TRYSHOWUNLOCKCHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_TRYSHOWUNLOCKCHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenResultPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenResultPage { static constexpr ::std::uintptr_t rva = 0xE181B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenResultPage"; using Fn = Fn_OpenResultPage; };
    ::System::Void OpenResultPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_OPENRESULTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_OPENRESULTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTutorialAndTutorialUnlockID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTutorialAndTutorialUnlockID { static constexpr ::std::uintptr_t rva = 0xE181CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialAndTutorialUnlockID"; using Fn = Fn_GetTutorialAndTutorialUnlockID; };
    ::System::String* GetTutorialAndTutorialUnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETTUTORIALANDTUTORIALUNLOCKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETTUTORIALANDTUTORIALUNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoShowUnlockChip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoShowUnlockChip { static constexpr ::std::uintptr_t rva = 0xE181EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoShowUnlockChip"; using Fn = Fn_DoShowUnlockChip; };
    ::System::Void DoShowUnlockChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_DOSHOWUNLOCKCHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_DOSHOWUNLOCKCHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShownUnlockChip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetShownUnlockChip { static constexpr ::std::uintptr_t rva = 0xE182140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShownUnlockChip"; using Fn = Fn_SetShownUnlockChip; };
    ::System::Void SetShownUnlockChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_SETSHOWNUNLOCKCHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_SETSHOWNUNLOCKCHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xE1821A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNextStageUnlockQuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNextStageUnlockQuestStatus { static constexpr ::std::uintptr_t rva = 0xE181760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextStageUnlockQuestStatus"; using Fn = Fn_m_GetNextStageUnlockQuestStatus; };
    ::AKFLCCJFKNF m_GetNextStageUnlockQuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETNEXTSTAGEUNLOCKQUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GETNEXTSTAGEUNLOCKQUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageMergedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageMergedID { static constexpr ::std::uintptr_t rva = 0xE182290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageMergedID"; using Fn = Fn_get_StageMergedID; };
    ::System::UInt32 get_StageMergedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_STAGEMERGEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_STAGEMERGEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageMergedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageMergedID { static constexpr ::std::uintptr_t rva = 0xE1822A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageMergedID"; using Fn = Fn_set_StageMergedID; };
    ::System::Void set_StageMergedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_SET_STAGEMERGEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_SET_STAGEMERGEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardData = ::RPG::Client::EvolveBuildCard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardData { static constexpr ::std::uintptr_t rva = 0xE1822B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardData"; using Fn = Fn_get_CardData; };
    ::RPG::Client::EvolveBuildCard* get_CardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_CARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_CARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockChipIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChipIndex { static constexpr ::std::uintptr_t rva = 0xE181E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChipIndex"; using Fn = Fn_get_UnlockChipIndex; };
    ::System::Int32 get_UnlockChipIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_UNLOCKCHIPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_UNLOCKCHIPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFullCardUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullCardUnlocked { static constexpr ::std::uintptr_t rva = 0xE1825E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullCardUnlocked"; using Fn = Fn_get_IsFullCardUnlocked; };
    ::System::Boolean get_IsFullCardUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_ISFULLCARDUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_ISFULLCARDUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE182670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CardID { static constexpr ::std::uintptr_t rva = 0xE182350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CardID"; using Fn = Fn_get_u_CardID; };
    ::System::UInt32 get_u_CardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_CARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_CARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xE1819B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::EvolveBuildModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDDEMONKINGCARD_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildDemonKingCard) == 0x30, "EvolveBuildDemonKingCard size mismatch");
static_assert(offsetof(EvolveBuildDemonKingCard, m_TutorialUnlockIDs) == 0x10, "EvolveBuildDemonKingCard.m_TutorialUnlockIDs offset mismatch");
static_assert(offsetof(EvolveBuildDemonKingCard, m_CardData) == 0x18, "EvolveBuildDemonKingCard.m_CardData offset mismatch");
static_assert(offsetof(EvolveBuildDemonKingCard, m_GuideType) == 0x20, "EvolveBuildDemonKingCard.m_GuideType offset mismatch");
static_assert(offsetof(EvolveBuildDemonKingCard, m_IsCreatedOutsideBattle) == 0x24, "EvolveBuildDemonKingCard.m_IsCreatedOutsideBattle offset mismatch");
static_assert(offsetof(EvolveBuildDemonKingCard, m_StageMergedID_k_u_BackingField) == 0x28, "EvolveBuildDemonKingCard.m_StageMergedID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
