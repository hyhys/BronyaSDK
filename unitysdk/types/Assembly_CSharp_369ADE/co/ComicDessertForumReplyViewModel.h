#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3FFA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xDE3FFE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xDE3FFF0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xDE40000)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_USERICONPATH_OFFSET UNITYSDK_OFFSET(0xDE40010)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_COMMENTCONTENT_OFFSET UNITYSDK_OFFSET(0xDE40020)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xDE40030)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xDE40040)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertForumReplyViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78358u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalkerIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CommentContent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CommentId_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ParentCommentId_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsPlayer_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UserName_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3FFA0u;
    static constexpr ::std::uintptr_t kRva_get_CommentId = 0xDE3FFE0u;
    static constexpr ::std::uintptr_t kRva_get_ParentCommentId = 0xDE3FFF0u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0xDE40000u;
    static constexpr ::std::uintptr_t kRva_get_UserIconPath = 0xDE40010u;
    static constexpr ::std::uintptr_t kRva_get_CommentContent = 0xDE40020u;
    static constexpr ::std::uintptr_t kRva_get_TalkerIconPath = 0xDE40030u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xDE40040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertForumReplyViewModel_TypeDefinitionIndex = 78358u;
#pragma pack(push, 1)
class ComicDessertForumReplyViewModel : public ::Il2CppObject {
public:
    ::System::String* m_UserIconPath_k_u_BackingField; // 0x10
    ::System::String* m_TalkerIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_CommentContent_k_u_BackingField; // 0x20
    ::System::UInt32 m_CommentId_k_u_BackingField; // 0x30
    ::System::UInt32 m_ParentCommentId_k_u_BackingField; // 0x34
    ::System::Boolean m_IsPlayer_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::TextID m_UserName_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, ::System::String* a4, ::RPG::Client::TextID a5, ::System::String* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_CommentId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentId { static constexpr ::std::uintptr_t rva = 0xDE3FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentId"; using Fn = Fn_get_CommentId; };
    ::System::UInt32 get_CommentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_COMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_COMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentCommentId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentCommentId { static constexpr ::std::uintptr_t rva = 0xDE3FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentCommentId"; using Fn = Fn_get_ParentCommentId; };
    ::System::UInt32 get_ParentCommentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_PARENTCOMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_PARENTCOMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0xDE40000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::RPG::Client::TextID get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_USERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserIconPath { static constexpr ::std::uintptr_t rva = 0xDE40010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserIconPath"; using Fn = Fn_get_UserIconPath; };
    ::System::String* get_UserIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_USERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_USERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentContent { static constexpr ::std::uintptr_t rva = 0xDE40020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentContent"; using Fn = Fn_get_CommentContent; };
    ::RPG::Client::TextID get_CommentContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_COMMENTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_COMMENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xDE40030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkerIconPath"; using Fn = Fn_get_TalkerIconPath; };
    ::System::String* get_TalkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_TALKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_TALKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xDE40040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMREPLYVIEWMODEL_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertForumReplyViewModel) == 0x50, "ComicDessertForumReplyViewModel size mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_UserIconPath_k_u_BackingField) == 0x10, "ComicDessertForumReplyViewModel.m_UserIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_TalkerIconPath_k_u_BackingField) == 0x18, "ComicDessertForumReplyViewModel.m_TalkerIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_CommentContent_k_u_BackingField) == 0x20, "ComicDessertForumReplyViewModel.m_CommentContent_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_CommentId_k_u_BackingField) == 0x30, "ComicDessertForumReplyViewModel.m_CommentId_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_ParentCommentId_k_u_BackingField) == 0x34, "ComicDessertForumReplyViewModel.m_ParentCommentId_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_IsPlayer_k_u_BackingField) == 0x38, "ComicDessertForumReplyViewModel.m_IsPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumReplyViewModel, m_UserName_k_u_BackingField) == 0x40, "ComicDessertForumReplyViewModel.m_UserName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
