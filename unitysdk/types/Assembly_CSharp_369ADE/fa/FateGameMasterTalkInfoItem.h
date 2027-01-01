#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateGameMasterTalkRandomContext.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F6460)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_ISMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xE1F6810)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_CONVERTTALKAVATARID_OFFSET UNITYSDK_OFFSET(0xE1F7CE0)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKID_OFFSET UNITYSDK_OFFSET(0xE1F7D60)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKAVATARID1_OFFSET UNITYSDK_OFFSET(0xE1F6E70)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK1_OFFSET UNITYSDK_OFFSET(0xE1F7DA0)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKAVATARID2_OFFSET UNITYSDK_OFFSET(0xE1F6FA0)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK2_OFFSET UNITYSDK_OFFSET(0xE1F8020)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_HASTALK2_OFFSET UNITYSDK_OFFSET(0xE1F6C50)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1F7BB0)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK2WAITTIME_OFFSET UNITYSDK_OFFSET(0xE1F82A0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterTalkInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66741u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F6460u;
    static constexpr ::std::uintptr_t kRva_IsMatchContext = 0xE1F6810u;
    static constexpr ::std::uintptr_t kRva_m_ConvertTalkAvatarID = 0xE1F7CE0u;
    static constexpr ::std::uintptr_t kRva_get_TalkID = 0xE1F7D60u;
    static constexpr ::std::uintptr_t kRva_get_TalkAvatarID1 = 0xE1F6E70u;
    static constexpr ::std::uintptr_t kRva_get_Talk1 = 0xE1F7DA0u;
    static constexpr ::std::uintptr_t kRva_get_TalkAvatarID2 = 0xE1F6FA0u;
    static constexpr ::std::uintptr_t kRva_get_Talk2 = 0xE1F8020u;
    static constexpr ::std::uintptr_t kRva_get_HasTalk2 = 0xE1F6C50u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1F7BB0u;
    static constexpr ::std::uintptr_t kRva_get_Talk2WaitTime = 0xE1F82A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterTalkInfoItem_TypeDefinitionIndex = 66741u;
#pragma pack(push, 1)
class FateGameMasterTalkInfoItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_TalkID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchContext = ::System::Boolean (*)(void*, ::RPG::Client::FateGameMasterTalkRandomContext, const ::MethodInfo*);
    struct Hook_IsMatchContext { static constexpr ::std::uintptr_t rva = 0xE1F6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchContext"; using Fn = Fn_IsMatchContext; };
    ::System::Boolean IsMatchContext(::RPG::Client::FateGameMasterTalkRandomContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_ISMATCHCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateGameMasterTalkRandomContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_ISMATCHCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertTalkAvatarID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ConvertTalkAvatarID { static constexpr ::std::uintptr_t rva = 0xE1F7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertTalkAvatarID"; using Fn = Fn_m_ConvertTalkAvatarID; };
    static ::System::UInt32 m_ConvertTalkAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_CONVERTTALKAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_CONVERTTALKAVATARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TalkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkID { static constexpr ::std::uintptr_t rva = 0xE1F7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkID"; using Fn = Fn_get_TalkID; };
    ::System::UInt32 get_TalkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkAvatarID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkAvatarID1 { static constexpr ::std::uintptr_t rva = 0xE1F6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkAvatarID1"; using Fn = Fn_get_TalkAvatarID1; };
    ::System::UInt32 get_TalkAvatarID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKAVATARID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKAVATARID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Talk1 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talk1 { static constexpr ::std::uintptr_t rva = 0xE1F7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talk1"; using Fn = Fn_get_Talk1; };
    ::RPG::Client::TextID get_Talk1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkAvatarID2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkAvatarID2 { static constexpr ::std::uintptr_t rva = 0xE1F6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkAvatarID2"; using Fn = Fn_get_TalkAvatarID2; };
    ::System::UInt32 get_TalkAvatarID2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKAVATARID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALKAVATARID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Talk2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talk2 { static constexpr ::std::uintptr_t rva = 0xE1F8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talk2"; using Fn = Fn_get_Talk2; };
    ::RPG::Client::TextID get_Talk2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTalk2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTalk2 { static constexpr ::std::uintptr_t rva = 0xE1F6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTalk2"; using Fn = Fn_get_HasTalk2; };
    ::System::Boolean get_HasTalk2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_HASTALK2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_HASTALK2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::HECCJLJMCCE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1F7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::HECCJLJMCCE* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HECCJLJMCCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Talk2WaitTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_Talk2WaitTime { static constexpr ::std::uintptr_t rva = 0xE1F82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talk2WaitTime"; using Fn = Fn_get_Talk2WaitTime; };
    static ::System::Single get_Talk2WaitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK2WAITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOITEM_GET_TALK2WAITTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterTalkInfoItem) == 0x18, "FateGameMasterTalkInfoItem size mismatch");
static_assert(offsetof(FateGameMasterTalkInfoItem, m_TalkID) == 0x10, "FateGameMasterTalkInfoItem.m_TalkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
