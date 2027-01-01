#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF627490)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF627080)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF627500)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_SETFINISHED_OFFSET UNITYSDK_OFFSET(0xF6267D0)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF627540)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_UNLOCKCONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xF627660)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYHARDDESC_OFFSET UNITYSDK_OFFSET(0xF6277D0)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF6274A0)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF627890)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STARTTALKIMAGE_OFFSET UNITYSDK_OFFSET(0xF627950)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_TALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0xF6279F0)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STARTTALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0xF627A90)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ENDINGSTORYIDS_OFFSET UNITYSDK_OFFSET(0xF626E30)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYLINEIMAGE_OFFSET UNITYSDK_OFFSET(0xF627B30)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYLINEDESC_OFFSET UNITYSDK_OFFSET(0xF627BD0)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_AVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xF627C90)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF627D80)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ISTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF627E20)
#define RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_SET_ISTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF627E30)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingStoryLineData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockData = 0x10u;
    static constexpr ::std::size_t kField_m_IsTriggered_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_StoryLineID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF627490u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF627080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF627500u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetFinished = 0xF6267D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF627540u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionDesc = 0xF627660u;
    static constexpr ::std::uintptr_t kRva_get_StoryHardDesc = 0xF6277D0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF6274A0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF627890u;
    static constexpr ::std::uintptr_t kRva_get_StartTalkImage = 0xF627950u;
    static constexpr ::std::uintptr_t kRva_get_TalkSentenceID = 0xF6279F0u;
    static constexpr ::std::uintptr_t kRva_get_StartTalkSentenceID = 0xF627A90u;
    static constexpr ::std::uintptr_t kRva_get_EndingStoryIDs = 0xF626E30u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineImage = 0xF627B30u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineDesc = 0xF627BD0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIDList = 0xF627C90u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF627D80u;
    static constexpr ::std::uintptr_t kRva_get_IsTriggered = 0xF627E20u;
    static constexpr ::std::uintptr_t kRva_set_IsTriggered = 0xF627E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStoryLineData_TypeDefinitionIndex = 64583u;
#pragma pack(push, 1)
class SwordTrainingStoryLineData : public ::Il2CppObject {
public:
    ::RPG::Client::SwordTrainingUnlockData* UnlockData; // 0x10
    ::System::Boolean m_IsTriggered_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 StoryLineID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF627490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingStoryLineData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF627080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingStoryLineData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingStoryLineData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF627500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinished { static constexpr ::std::uintptr_t rva = 0xF6267D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinished"; using Fn = Fn_SetFinished; };
    ::System::Void SetFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_SETFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_SETFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF627540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockConditionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionDesc { static constexpr ::std::uintptr_t rva = 0xF627660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditionDesc"; using Fn = Fn_get_UnlockConditionDesc; };
    ::RPG::Client::TextID get_UnlockConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_UNLOCKCONDITIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_UNLOCKCONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryHardDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryHardDesc { static constexpr ::std::uintptr_t rva = 0xF6277D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryHardDesc"; using Fn = Fn_get_StoryHardDesc; };
    ::RPG::Client::TextID get_StoryHardDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYHARDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYHARDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::SwordTrainingStoryLineRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF6274A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::SwordTrainingStoryLineRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStoryLineRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF627890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartTalkImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTalkImage { static constexpr ::std::uintptr_t rva = 0xF627950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTalkImage"; using Fn = Fn_get_StartTalkImage; };
    ::System::String* get_StartTalkImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STARTTALKIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STARTTALKIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkSentenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkSentenceID { static constexpr ::std::uintptr_t rva = 0xF6279F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkSentenceID"; using Fn = Fn_get_TalkSentenceID; };
    ::System::UInt32 get_TalkSentenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_TALKSENTENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_TALKSENTENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartTalkSentenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTalkSentenceID { static constexpr ::std::uintptr_t rva = 0xF627A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTalkSentenceID"; using Fn = Fn_get_StartTalkSentenceID; };
    ::System::UInt32 get_StartTalkSentenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STARTTALKSENTENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STARTTALKSENTENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndingStoryIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingStoryIDs { static constexpr ::std::uintptr_t rva = 0xF626E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingStoryIDs"; using Fn = Fn_get_EndingStoryIDs; };
    ::Il2CppArray<::System::UInt32>* get_EndingStoryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ENDINGSTORYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ENDINGSTORYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineImage { static constexpr ::std::uintptr_t rva = 0xF627B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineImage"; using Fn = Fn_get_StoryLineImage; };
    ::System::String* get_StoryLineImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYLINEIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYLINEIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineDesc { static constexpr ::std::uintptr_t rva = 0xF627BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineDesc"; using Fn = Fn_get_StoryLineDesc; };
    ::RPG::Client::TextID get_StoryLineDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYLINEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_STORYLINEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIDList { static constexpr ::std::uintptr_t rva = 0xF627C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIDList"; using Fn = Fn_get_AvatarIDList; };
    ::Il2CppList<::System::UInt32>* get_AvatarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_AVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_AVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF627D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTriggered { static constexpr ::std::uintptr_t rva = 0xF627E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTriggered"; using Fn = Fn_get_IsTriggered; };
    ::System::Boolean get_IsTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ISTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_GET_ISTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTriggered { static constexpr ::std::uintptr_t rva = 0xF627E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTriggered"; using Fn = Fn_set_IsTriggered; };
    ::System::Void set_IsTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_SET_ISTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYLINEDATA_SET_ISTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStoryLineData) == 0x20, "SwordTrainingStoryLineData size mismatch");
static_assert(offsetof(SwordTrainingStoryLineData, UnlockData) == 0x10, "SwordTrainingStoryLineData.UnlockData offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineData, m_IsTriggered_k_u_BackingField) == 0x18, "SwordTrainingStoryLineData.m_IsTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineData, StoryLineID) == 0x1C, "SwordTrainingStoryLineData.StoryLineID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
