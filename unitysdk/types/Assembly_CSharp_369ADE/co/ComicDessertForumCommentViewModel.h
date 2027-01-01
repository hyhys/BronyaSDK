#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3FB50)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xDE3FB90)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xDE3FBA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_USERICONPATH_OFFSET UNITYSDK_OFFSET(0xDE3FBB0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_COMMENTCONTENT_OFFSET UNITYSDK_OFFSET(0xDE3FBC0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xDE3FBD0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xDE3FBE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_REPLIES_OFFSET UNITYSDK_OFFSET(0xDE3FBF0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertForumCommentViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78357u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalkerIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Replies_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CommentContent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UserName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CommentId_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsPlayer_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3FB50u;
    static constexpr ::std::uintptr_t kRva_get_CommentId = 0xDE3FB90u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0xDE3FBA0u;
    static constexpr ::std::uintptr_t kRva_get_UserIconPath = 0xDE3FBB0u;
    static constexpr ::std::uintptr_t kRva_get_CommentContent = 0xDE3FBC0u;
    static constexpr ::std::uintptr_t kRva_get_TalkerIconPath = 0xDE3FBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xDE3FBE0u;
    static constexpr ::std::uintptr_t kRva_get_Replies = 0xDE3FBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertForumCommentViewModel_TypeDefinitionIndex = 78357u;
#pragma pack(push, 1)
class ComicDessertForumCommentViewModel : public ::Il2CppObject {
public:
    ::System::String* m_UserIconPath_k_u_BackingField; // 0x10
    ::System::String* m_TalkerIconPath_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Replies_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_CommentContent_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_UserName_k_u_BackingField; // 0x38
    ::System::UInt32 m_CommentId_k_u_BackingField; // 0x48
    ::System::Boolean m_IsPlayer_k_u_BackingField; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::System::String* a3, ::RPG::Client::TextID a4, ::System::String* a5, ::System::Boolean a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_CommentId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentId { static constexpr ::std::uintptr_t rva = 0xDE3FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentId"; using Fn = Fn_get_CommentId; };
    ::System::UInt32 get_CommentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_COMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_COMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0xDE3FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::RPG::Client::TextID get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_USERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserIconPath { static constexpr ::std::uintptr_t rva = 0xDE3FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserIconPath"; using Fn = Fn_get_UserIconPath; };
    ::System::String* get_UserIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_USERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_USERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentContent { static constexpr ::std::uintptr_t rva = 0xDE3FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentContent"; using Fn = Fn_get_CommentContent; };
    ::RPG::Client::TextID get_CommentContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_COMMENTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_COMMENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xDE3FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkerIconPath"; using Fn = Fn_get_TalkerIconPath; };
    ::System::String* get_TalkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_TALKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_TALKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xDE3FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Replies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Replies { static constexpr ::std::uintptr_t rva = 0xDE3FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Replies"; using Fn = Fn_get_Replies; };
    ::Il2CppObject* get_Replies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_REPLIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMCOMMENTVIEWMODEL_GET_REPLIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertForumCommentViewModel) == 0x50, "ComicDessertForumCommentViewModel size mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_UserIconPath_k_u_BackingField) == 0x10, "ComicDessertForumCommentViewModel.m_UserIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_TalkerIconPath_k_u_BackingField) == 0x18, "ComicDessertForumCommentViewModel.m_TalkerIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_Replies_k_u_BackingField) == 0x20, "ComicDessertForumCommentViewModel.m_Replies_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_CommentContent_k_u_BackingField) == 0x28, "ComicDessertForumCommentViewModel.m_CommentContent_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_UserName_k_u_BackingField) == 0x38, "ComicDessertForumCommentViewModel.m_UserName_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_CommentId_k_u_BackingField) == 0x48, "ComicDessertForumCommentViewModel.m_CommentId_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumCommentViewModel, m_IsPlayer_k_u_BackingField) == 0x4C, "ComicDessertForumCommentViewModel.m_IsPlayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
