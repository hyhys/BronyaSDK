#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTBOOKCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6536F0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_ID_OFFSET UNITYSDK_OFFSET(0xF653030)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF652CA0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF653080)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAXSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF6530D0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_CURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF653150)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF651BD0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF6531B0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF652EB0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAINCATALOGTITLE_OFFSET UNITYSDK_OFFSET(0xF650A20)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_SUBCATALOGTITLE_OFFSET UNITYSDK_OFFSET(0xF650BF0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_STARUNLOCKTOAST_OFFSET UNITYSDK_OFFSET(0xF653300)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_STORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF653370)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF651010)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF652B20)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF6528F0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_TABICONPATH_OFFSET UNITYSDK_OFFSET(0xF64FFD0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xF653490)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_RECTICONPATH_OFFSET UNITYSDK_OFFSET(0xF650D20)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xF653510)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GET_TAG_OFFSET UNITYSDK_OFFSET(0xF653560)
#define RPG_CLIENT_TAROTBOOKCHARACTER_CREATE_OFFSET UNITYSDK_OFFSET(0xF6535B0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_GETUNLOCKEDSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF653770)
#define RPG_CLIENT_TAROTBOOKCHARACTER_HASCODEMARKTAG_OFFSET UNITYSDK_OFFSET(0xF6519C0)
#define RPG_CLIENT_TAROTBOOKCHARACTER_REFRESHLEVELMETA_OFFSET UNITYSDK_OFFSET(0xF6533C0)

namespace RPG::Client {
namespace offsets {
struct TarotBookCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71202u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::size_t kField_m_StoryIDList = 0x18u;
    static constexpr ::std::size_t kField_m_RevealedMeta = 0x20u;
    static constexpr ::std::size_t kField_m_LevelMeta = 0x28u;
    static constexpr ::std::size_t kField_m_RevealedIconMeta = 0x30u;
    static constexpr ::std::size_t kField_m_Meta = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6536F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF653030u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF652CA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xF653080u;
    static constexpr ::std::uintptr_t kRva_get_MaxStarCount = 0xF6530D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStarCount = 0xF653150u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF651BD0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF6531B0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xF652EB0u;
    static constexpr ::std::uintptr_t kRva_get_MainCatalogTitle = 0xF650A20u;
    static constexpr ::std::uintptr_t kRva_get_SubCatalogTitle = 0xF650BF0u;
    static constexpr ::std::uintptr_t kRva_get_StarUnlockToast = 0xF653300u;
    static constexpr ::std::uintptr_t kRva_get_StoryCount = 0xF653370u;
    static constexpr ::std::uintptr_t kRva_get_HasUnlocked = 0xF651010u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xF652B20u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF6528F0u;
    static constexpr ::std::uintptr_t kRva_get_TabIconPath = 0xF64FFD0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xF653490u;
    static constexpr ::std::uintptr_t kRva_get_RectIconPath = 0xF650D20u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xF653510u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xF653560u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6535B0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedStoryCount = 0xF653770u;
    static constexpr ::std::uintptr_t kRva_HasCodeMarkTag = 0xF6519C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLevelMeta = 0xF6533C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookCharacter_TypeDefinitionIndex = 71202u;
#pragma pack(push, 1)
class TarotBookCharacter : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::TarotBookCharacter__IServerAgent;
    ::RPG::Client::TarotBookCharacter__IServerAgent* m_ServerAgent; // 0x10
    ::Il2CppList<::System::UInt32>* m_StoryIDList; // 0x18
    ::RPG::GameCore::TarotBookRevealedCharacterRow* m_RevealedMeta; // 0x20
    ::RPG::GameCore::TarotBookCharacterLevelRow* m_LevelMeta; // 0x28
    ::RPG::GameCore::TarotBookRevealedIconRow* m_RevealedIconMeta; // 0x30
    ::RPG::GameCore::TarotBookCharacterRow* m_Meta; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TarotBookCharacterRow*, ::RPG::GameCore::TarotBookRevealedCharacterRow*, ::RPG::GameCore::TarotBookRevealedIconRow*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::TarotBookCharacter__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6536F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TarotBookCharacterRow* a1, ::RPG::GameCore::TarotBookRevealedCharacterRow* a2, ::RPG::GameCore::TarotBookRevealedIconRow* a3, ::Il2CppList<::System::UInt32>* a4, ::RPG::Client::TarotBookCharacter__IServerAgent* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TarotBookCharacterRow*, ::RPG::GameCore::TarotBookRevealedCharacterRow*, ::RPG::GameCore::TarotBookRevealedIconRow*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::TarotBookCharacter__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF653030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF652CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xF653080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStarCount { static constexpr ::std::uintptr_t rva = 0xF6530D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStarCount"; using Fn = Fn_get_MaxStarCount; };
    ::System::UInt32 get_MaxStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAXSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAXSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStarCount { static constexpr ::std::uintptr_t rva = 0xF653150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStarCount"; using Fn = Fn_get_CurrentStarCount; };
    ::System::UInt32 get_CurrentStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_CURRENTSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_CURRENTSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF651BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF6531B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF652EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainCatalogTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainCatalogTitle { static constexpr ::std::uintptr_t rva = 0xF650A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainCatalogTitle"; using Fn = Fn_get_MainCatalogTitle; };
    ::RPG::Client::TextID get_MainCatalogTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAINCATALOGTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_MAINCATALOGTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubCatalogTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubCatalogTitle { static constexpr ::std::uintptr_t rva = 0xF650BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubCatalogTitle"; using Fn = Fn_get_SubCatalogTitle; };
    ::RPG::Client::TextID get_SubCatalogTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_SUBCATALOGTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_SUBCATALOGTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarUnlockToast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarUnlockToast { static constexpr ::std::uintptr_t rva = 0xF653300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarUnlockToast"; using Fn = Fn_get_StarUnlockToast; };
    ::RPG::Client::TextID get_StarUnlockToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_STARUNLOCKTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_STARUNLOCKTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryCount { static constexpr ::std::uintptr_t rva = 0xF653370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryCount"; using Fn = Fn_get_StoryCount; };
    ::System::Int32 get_StoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_STORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_STORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xF651010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnlocked"; using Fn = Fn_get_HasUnlocked; };
    ::System::Boolean get_HasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_HASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xF652B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF6528F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::RPG::Client::TextID get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIconPath { static constexpr ::std::uintptr_t rva = 0xF64FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIconPath"; using Fn = Fn_get_TabIconPath; };
    ::System::String* get_TabIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_TABICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_TABICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xF653490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RectIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectIconPath { static constexpr ::std::uintptr_t rva = 0xF650D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectIconPath"; using Fn = Fn_get_RectIconPath; };
    ::System::String* get_RectIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_RECTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_RECTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xF653510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::UInt32 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::RPG::Client::TarotBookCharacterTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xF653560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::Client::TarotBookCharacterTag get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookCharacterTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TarotBookCharacter* (*)(::RPG::GameCore::TarotBookCharacterRow*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::TarotBookCharacter__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TarotBookCharacter* Create(::RPG::GameCore::TarotBookCharacterRow* a1, ::Il2CppList<::System::UInt32>* a2, ::RPG::Client::TarotBookCharacter__IServerAgent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookCharacter* (*)(::RPG::GameCore::TarotBookCharacterRow*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::TarotBookCharacter__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUnlockedStoryCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedStoryCount { static constexpr ::std::uintptr_t rva = 0xF653770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedStoryCount"; using Fn = Fn_GetUnlockedStoryCount; };
    ::System::Int32 GetUnlockedStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_GETUNLOCKEDSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_GETUNLOCKEDSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCodeMarkTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCodeMarkTag { static constexpr ::std::uintptr_t rva = 0xF6519C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCodeMarkTag"; using Fn = Fn_HasCodeMarkTag; };
    ::System::Boolean HasCodeMarkTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_HASCODEMARKTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_HASCODEMARKTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLevelMeta = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLevelMeta { static constexpr ::std::uintptr_t rva = 0xF6533C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLevelMeta"; using Fn = Fn_m_RefreshLevelMeta; };
    ::System::Void m_RefreshLevelMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCHARACTER_REFRESHLEVELMETA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCHARACTER_REFRESHLEVELMETA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookCharacter) == 0x40, "TarotBookCharacter size mismatch");
static_assert(offsetof(TarotBookCharacter, m_ServerAgent) == 0x10, "TarotBookCharacter.m_ServerAgent offset mismatch");
static_assert(offsetof(TarotBookCharacter, m_StoryIDList) == 0x18, "TarotBookCharacter.m_StoryIDList offset mismatch");
static_assert(offsetof(TarotBookCharacter, m_RevealedMeta) == 0x20, "TarotBookCharacter.m_RevealedMeta offset mismatch");
static_assert(offsetof(TarotBookCharacter, m_LevelMeta) == 0x28, "TarotBookCharacter.m_LevelMeta offset mismatch");
static_assert(offsetof(TarotBookCharacter, m_RevealedIconMeta) == 0x30, "TarotBookCharacter.m_RevealedIconMeta offset mismatch");
static_assert(offsetof(TarotBookCharacter, m_Meta) == 0x38, "TarotBookCharacter.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
