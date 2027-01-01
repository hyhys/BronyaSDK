#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELMASTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD7660)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDDD6660)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xDDD66B0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xDDD6700)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_SIGNATURECHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDD6750)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xDDD67A0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDDD67F0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DISPLAYORDER_OFFSET UNITYSDK_OFFSET(0xDDD6840)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSELECTCONFIGID_OFFSET UNITYSDK_OFFSET(0xDDD6890)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_UNLOCKREQUIREDGAMEID_OFFSET UNITYSDK_OFFSET(0xDDD68E0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDDD6930)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_CHIMERASKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDDD69A0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MARCH7THAVATARID_OFFSET UNITYSDK_OFFSET(0xDDD6A10)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DANHENGAVATARID_OFFSET UNITYSDK_OFFSET(0xDDD6B20)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDDC87E0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERAUDIO_OFFSET UNITYSDK_OFFSET(0xDDD6C30)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_TALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0xDDD6C80)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MODELTYPE_OFFSET UNITYSDK_OFFSET(0xDDD6CD0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDDD6D20)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0xDDD6E90)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_SET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0xDDD6EA0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISHIDE_OFFSET UNITYSDK_OFFSET(0xDDD6EB0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISCYRENERELATED_OFFSET UNITYSDK_OFFSET(0xDDD7040)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_VICTORYTEXT_OFFSET UNITYSDK_OFFSET(0xDDD71A0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_LOSETEXT_OFFSET UNITYSDK_OFFSET(0xDDD7210)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DRAWTEXT_OFFSET UNITYSDK_OFFSET(0xDDD7280)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_VICTORYEMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDDD72F0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_LOSEEMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDDD7340)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DRAWEMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDDD7390)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BATTLEAVATARFLOORCONFIGID_OFFSET UNITYSDK_OFFSET(0xDDD73E0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BATTLEOPPONENTAVATARFLOORCONFIGID_OFFSET UNITYSDK_OFFSET(0xDDD7430)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSELECTAVATARFLOORCONFIGID_OFFSET UNITYSDK_OFFSET(0xDDD7480)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xDDD74D0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xDDC8F30)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONS_OFFSET UNITYSDK_OFFSET(0xDDD7520)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDD75D0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xDDD75E0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_SYNCMASTERPURCHASED_OFFSET UNITYSDK_OFFSET(0xDDD76A0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONTITLE_OFFSET UNITYSDK_OFFSET(0xDDD76F0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD7760)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BODYANCHORNAME_OFFSET UNITYSDK_OFFSET(0xDDD78D0)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_GETRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDDD7920)
#define RPG_CLIENT_CHIMERADUELMASTERDATA_TRYGETSKILLDATAFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xDDD7A90)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelMasterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65994u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPurchased_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD7660u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDDD6660u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xDDD66B0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDList = 0xDDD6700u;
    static constexpr ::std::uintptr_t kRva_get_SignatureChimeraID = 0xDDD6750u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xDDD67A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDDD67F0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayOrder = 0xDDD6840u;
    static constexpr ::std::uintptr_t kRva_get_MasterSelectConfigID = 0xDDD6890u;
    static constexpr ::std::uintptr_t kRva_get_UnlockRequiredGameID = 0xDDD68E0u;
    static constexpr ::std::uintptr_t kRva_get_MasterSkillDescription = 0xDDD6930u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraSkillDescription = 0xDDD69A0u;
    static constexpr ::std::uintptr_t kRva_get_u_March7thAvatarID = 0xDDD6A10u;
    static constexpr ::std::uintptr_t kRva_get_u_DanhengAvatarID = 0xDDD6B20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDDC87E0u;
    static constexpr ::std::uintptr_t kRva_get_MasterAudio = 0xDDD6C30u;
    static constexpr ::std::uintptr_t kRva_get_TalkSentenceID = 0xDDD6C80u;
    static constexpr ::std::uintptr_t kRva_get_ModelType = 0xDDD6CD0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDDD6D20u;
    static constexpr ::std::uintptr_t kRva_get_IsPurchased = 0xDDD6E90u;
    static constexpr ::std::uintptr_t kRva_set_IsPurchased = 0xDDD6EA0u;
    static constexpr ::std::uintptr_t kRva_get_IsHide = 0xDDD6EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCyreneRelated = 0xDDD7040u;
    static constexpr ::std::uintptr_t kRva_get_VictoryText = 0xDDD71A0u;
    static constexpr ::std::uintptr_t kRva_get_LoseText = 0xDDD7210u;
    static constexpr ::std::uintptr_t kRva_get_DrawText = 0xDDD7280u;
    static constexpr ::std::uintptr_t kRva_get_VictoryEmojiPath = 0xDDD72F0u;
    static constexpr ::std::uintptr_t kRva_get_LoseEmojiPath = 0xDDD7340u;
    static constexpr ::std::uintptr_t kRva_get_DrawEmojiPath = 0xDDD7390u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarFloorConfigID = 0xDDD73E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleOpponentAvatarFloorConfigID = 0xDDD7430u;
    static constexpr ::std::uintptr_t kRva_get_MasterSelectAvatarFloorConfigID = 0xDDD7480u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xDDD74D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarMiniIconPath = 0xDDC8F30u;
    static constexpr ::std::uintptr_t kRva_get_u_Recommendations = 0xDDD7520u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDD75D0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xDDD75E0u;
    static constexpr ::std::uintptr_t kRva_SyncMasterPurchased = 0xDDD76A0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendationTitle = 0xDDD76F0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendationCount = 0xDDD7760u;
    static constexpr ::std::uintptr_t kRva_get_BodyAnchorName = 0xDDD78D0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendation = 0xDDD7920u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillDataForDisplay = 0xDDD7A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterData_TypeDefinitionIndex = 65994u;
#pragma pack(push, 1)
class ChimeraDuelMasterData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelMasterRow* u_u_Row_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPurchased_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDDD6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xDDD66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDList { static constexpr ::std::uintptr_t rva = 0xDDD6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDList"; using Fn = Fn_get_SkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_SKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_SKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SignatureChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignatureChimeraID { static constexpr ::std::uintptr_t rva = 0xDDD6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SignatureChimeraID"; using Fn = Fn_get_SignatureChimeraID; };
    ::System::UInt32 get_SignatureChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_SIGNATURECHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_SIGNATURECHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xDDD67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDDD67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayOrder { static constexpr ::std::uintptr_t rva = 0xDDD6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayOrder"; using Fn = Fn_get_DisplayOrder; };
    ::System::UInt32 get_DisplayOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DISPLAYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DISPLAYORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterSelectConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterSelectConfigID { static constexpr ::std::uintptr_t rva = 0xDDD6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterSelectConfigID"; using Fn = Fn_get_MasterSelectConfigID; };
    ::System::UInt32 get_MasterSelectConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSELECTCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSELECTCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockRequiredGameID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockRequiredGameID { static constexpr ::std::uintptr_t rva = 0xDDD68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockRequiredGameID"; using Fn = Fn_get_UnlockRequiredGameID; };
    ::System::UInt32 get_UnlockRequiredGameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_UNLOCKREQUIREDGAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_UNLOCKREQUIREDGAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterSkillDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterSkillDescription { static constexpr ::std::uintptr_t rva = 0xDDD6930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterSkillDescription"; using Fn = Fn_get_MasterSkillDescription; };
    ::RPG::Client::TextID get_MasterSkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSKILLDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraSkillDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraSkillDescription { static constexpr ::std::uintptr_t rva = 0xDDD69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraSkillDescription"; using Fn = Fn_get_ChimeraSkillDescription; };
    ::RPG::Client::TextID get_ChimeraSkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_CHIMERASKILLDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_CHIMERASKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_March7thAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_March7thAvatarID { static constexpr ::std::uintptr_t rva = 0xDDD6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__March7thAvatarID"; using Fn = Fn_get_u_March7thAvatarID; };
    ::System::UInt32 get_u_March7thAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MARCH7THAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MARCH7THAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DanhengAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DanhengAvatarID { static constexpr ::std::uintptr_t rva = 0xDDD6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DanhengAvatarID"; using Fn = Fn_get_u_DanhengAvatarID; };
    ::System::UInt32 get_u_DanhengAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DANHENGAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DANHENGAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDDC87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterAudio = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterAudio { static constexpr ::std::uintptr_t rva = 0xDDD6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterAudio"; using Fn = Fn_get_MasterAudio; };
    ::System::String* get_MasterAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERAUDIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkSentenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkSentenceID { static constexpr ::std::uintptr_t rva = 0xDDD6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkSentenceID"; using Fn = Fn_get_TalkSentenceID; };
    ::System::UInt32 get_TalkSentenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_TALKSENTENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_TALKSENTENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelType { static constexpr ::std::uintptr_t rva = 0xDDD6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelType"; using Fn = Fn_get_ModelType; };
    ::System::String* get_ModelType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MODELTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MODELTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDDD6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPurchased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPurchased { static constexpr ::std::uintptr_t rva = 0xDDD6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPurchased"; using Fn = Fn_get_IsPurchased; };
    ::System::Boolean get_IsPurchased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISPURCHASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISPURCHASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPurchased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPurchased { static constexpr ::std::uintptr_t rva = 0xDDD6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPurchased"; using Fn = Fn_set_IsPurchased; };
    ::System::Void set_IsPurchased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_SET_ISPURCHASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_SET_ISPURCHASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHide { static constexpr ::std::uintptr_t rva = 0xDDD6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHide"; using Fn = Fn_get_IsHide; };
    ::System::Boolean get_IsHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCyreneRelated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCyreneRelated { static constexpr ::std::uintptr_t rva = 0xDDD7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCyreneRelated"; using Fn = Fn_get_IsCyreneRelated; };
    ::System::Boolean get_IsCyreneRelated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISCYRENERELATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ISCYRENERELATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VictoryText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_VictoryText { static constexpr ::std::uintptr_t rva = 0xDDD71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VictoryText"; using Fn = Fn_get_VictoryText; };
    ::RPG::Client::TextID get_VictoryText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_VICTORYTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_VICTORYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoseText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseText { static constexpr ::std::uintptr_t rva = 0xDDD7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoseText"; using Fn = Fn_get_LoseText; };
    ::RPG::Client::TextID get_LoseText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_LOSETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_LOSETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawText { static constexpr ::std::uintptr_t rva = 0xDDD7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawText"; using Fn = Fn_get_DrawText; };
    ::RPG::Client::TextID get_DrawText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DRAWTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DRAWTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VictoryEmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VictoryEmojiPath { static constexpr ::std::uintptr_t rva = 0xDDD72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VictoryEmojiPath"; using Fn = Fn_get_VictoryEmojiPath; };
    ::System::String* get_VictoryEmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_VICTORYEMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_VICTORYEMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoseEmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseEmojiPath { static constexpr ::std::uintptr_t rva = 0xDDD7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoseEmojiPath"; using Fn = Fn_get_LoseEmojiPath; };
    ::System::String* get_LoseEmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_LOSEEMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_LOSEEMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawEmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawEmojiPath { static constexpr ::std::uintptr_t rva = 0xDDD7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawEmojiPath"; using Fn = Fn_get_DrawEmojiPath; };
    ::System::String* get_DrawEmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DRAWEMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_DRAWEMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAvatarFloorConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarFloorConfigID { static constexpr ::std::uintptr_t rva = 0xDDD73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAvatarFloorConfigID"; using Fn = Fn_get_BattleAvatarFloorConfigID; };
    ::System::UInt32 get_BattleAvatarFloorConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BATTLEAVATARFLOORCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BATTLEAVATARFLOORCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleOpponentAvatarFloorConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleOpponentAvatarFloorConfigID { static constexpr ::std::uintptr_t rva = 0xDDD7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleOpponentAvatarFloorConfigID"; using Fn = Fn_get_BattleOpponentAvatarFloorConfigID; };
    ::System::UInt32 get_BattleOpponentAvatarFloorConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BATTLEOPPONENTAVATARFLOORCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BATTLEOPPONENTAVATARFLOORCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterSelectAvatarFloorConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterSelectAvatarFloorConfigID { static constexpr ::std::uintptr_t rva = 0xDDD7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterSelectAvatarFloorConfigID"; using Fn = Fn_get_MasterSelectAvatarFloorConfigID; };
    ::System::UInt32 get_MasterSelectAvatarFloorConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSELECTAVATARFLOORCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_MASTERSELECTAVATARFLOORCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xDDD74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarMiniIconPath { static constexpr ::std::uintptr_t rva = 0xDDC8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarMiniIconPath"; using Fn = Fn_get_AvatarMiniIconPath; };
    ::System::String* get_AvatarMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_AVATARMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Recommendations = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Recommendations { static constexpr ::std::uintptr_t rva = 0xDDD7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Recommendations"; using Fn = Fn_get_u_Recommendations; };
    ::Il2CppObject* get_u_Recommendations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelMasterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDD75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelMasterRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelMasterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ChimeraDuelMasterData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xDDD75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ChimeraDuelMasterData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncMasterPurchased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncMasterPurchased { static constexpr ::std::uintptr_t rva = 0xDDD76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterPurchased"; using Fn = Fn_SyncMasterPurchased; };
    ::System::Void SyncMasterPurchased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_SYNCMASTERPURCHASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_SYNCMASTERPURCHASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendationTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendationTitle { static constexpr ::std::uintptr_t rva = 0xDDD76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendationTitle"; using Fn = Fn_get_RecommendationTitle; };
    ::RPG::Client::TextID get_RecommendationTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendationCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendationCount { static constexpr ::std::uintptr_t rva = 0xDDD7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendationCount"; using Fn = Fn_get_RecommendationCount; };
    ::System::Int32 get_RecommendationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_RECOMMENDATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BodyAnchorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyAnchorName { static constexpr ::std::uintptr_t rva = 0xDDD78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BodyAnchorName"; using Fn = Fn_get_BodyAnchorName; };
    ::System::String* get_BodyAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BODYANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GET_BODYANCHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendation = ::RPG::Client::ChimeraDuelMasterRecommendationData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendation { static constexpr ::std::uintptr_t rva = 0xDDD7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendation"; using Fn = Fn_GetRecommendation; };
    ::RPG::Client::ChimeraDuelMasterRecommendationData* GetRecommendation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_GETRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterRecommendationData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_GETRECOMMENDATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSkillDataForDisplay = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetSkillDataForDisplay { static constexpr ::std::uintptr_t rva = 0xDDD7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillDataForDisplay"; using Fn = Fn_TryGetSkillDataForDisplay; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetSkillDataForDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERDATA_TRYGETSKILLDATAFORDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERDATA_TRYGETSKILLDATAFORDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterData) == 0x20, "ChimeraDuelMasterData size mismatch");
static_assert(offsetof(ChimeraDuelMasterData, u_u_Row_k_u_BackingField) == 0x10, "ChimeraDuelMasterData.u_u_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelMasterData, m_IsPurchased_k_u_BackingField) == 0x18, "ChimeraDuelMasterData.m_IsPurchased_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
