#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHKGGCKICFI.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NOICEJKDOLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCD99970)
#define NOICEJKDOLF_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99870)
#define NOICEJKDOLF_SET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99880)
#define NOICEJKDOLF_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xCD99890)
#define NOICEJKDOLF_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0xCD998A0)
#define NOICEJKDOLF_GET_USERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD998B0)
#define NOICEJKDOLF_SET_USERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD998C0)
#define NOICEJKDOLF_GET_COMMENTCONTENT_OFFSET UNITYSDK_OFFSET(0xCD998D0)
#define NOICEJKDOLF_SET_COMMENTCONTENT_OFFSET UNITYSDK_OFFSET(0xCD998E0)
#define NOICEJKDOLF_GET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD998F0)
#define NOICEJKDOLF_SET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xCD99900)
#define NOICEJKDOLF_GET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99910)
#define NOICEJKDOLF_SET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xCD99920)
#define NOICEJKDOLF_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xCD99930)
#define NOICEJKDOLF_SET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xCD99940)
#define NOICEJKDOLF_GET_CHILDCOMMENTIDS_OFFSET UNITYSDK_OFFSET(0xCD99950)
#define NOICEJKDOLF_SET_CHILDCOMMENTIDS_OFFSET UNITYSDK_OFFSET(0xCD99960)

namespace offsets {
struct NOICEJKDOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78303u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkerIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UserIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChildCommentIds_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPlayer_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UserName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CommentContent_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CommentId_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ParentCommentId_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD99970u;
    static constexpr ::std::uintptr_t kRva_get_CommentId = 0xCD99870u;
    static constexpr ::std::uintptr_t kRva_set_CommentId = 0xCD99880u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0xCD99890u;
    static constexpr ::std::uintptr_t kRva_set_UserName = 0xCD998A0u;
    static constexpr ::std::uintptr_t kRva_get_UserIconPath = 0xCD998B0u;
    static constexpr ::std::uintptr_t kRva_set_UserIconPath = 0xCD998C0u;
    static constexpr ::std::uintptr_t kRva_get_CommentContent = 0xCD998D0u;
    static constexpr ::std::uintptr_t kRva_set_CommentContent = 0xCD998E0u;
    static constexpr ::std::uintptr_t kRva_get_TalkerIconPath = 0xCD998F0u;
    static constexpr ::std::uintptr_t kRva_set_TalkerIconPath = 0xCD99900u;
    static constexpr ::std::uintptr_t kRva_get_ParentCommentId = 0xCD99910u;
    static constexpr ::std::uintptr_t kRva_set_ParentCommentId = 0xCD99920u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xCD99930u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayer = 0xCD99940u;
    static constexpr ::std::uintptr_t kRva_get_ChildCommentIds = 0xCD99950u;
    static constexpr ::std::uintptr_t kRva_set_ChildCommentIds = 0xCD99960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOICEJKDOLF_TypeDefinitionIndex = 78303u;
#pragma pack(push, 1)
class NOICEJKDOLF : public ::Il2CppObject {
public:
    ::System::String* m_TalkerIconPath_k_u_BackingField; // 0x10
    ::System::String* m_UserIconPath_k_u_BackingField; // 0x18
    ::Il2CppObject* m_ChildCommentIds_k_u_BackingField; // 0x20
    ::System::Boolean m_IsPlayer_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::TextID m_UserName_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_CommentContent_k_u_BackingField; // 0x40
    ::EHKGGCKICFI m_CommentId_k_u_BackingField; // 0x50
    ::EHKGGCKICFI m_ParentCommentId_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD99970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentId = ::EHKGGCKICFI (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentId { static constexpr ::std::uintptr_t rva = 0xCD99870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentId"; using Fn = Fn_get_CommentId; };
    ::EHKGGCKICFI get_CommentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_COMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EHKGGCKICFI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_COMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentId = ::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*);
    struct Hook_set_CommentId { static constexpr ::std::uintptr_t rva = 0xCD99880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentId"; using Fn = Fn_set_CommentId; };
    ::System::Void set_CommentId(::EHKGGCKICFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_COMMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_COMMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0xCD99890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::RPG::Client::TextID get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_USERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UserName { static constexpr ::std::uintptr_t rva = 0xCD998A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserName"; using Fn = Fn_set_UserName; };
    ::System::Void set_UserName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_USERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_USERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserIconPath { static constexpr ::std::uintptr_t rva = 0xCD998B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserIconPath"; using Fn = Fn_get_UserIconPath; };
    ::System::String* get_UserIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_USERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_USERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UserIconPath { static constexpr ::std::uintptr_t rva = 0xCD998C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserIconPath"; using Fn = Fn_set_UserIconPath; };
    ::System::Void set_UserIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_USERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_USERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentContent { static constexpr ::std::uintptr_t rva = 0xCD998D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentContent"; using Fn = Fn_get_CommentContent; };
    ::RPG::Client::TextID get_CommentContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_COMMENTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_COMMENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CommentContent { static constexpr ::std::uintptr_t rva = 0xCD998E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentContent"; using Fn = Fn_set_CommentContent; };
    ::System::Void set_CommentContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_COMMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_COMMENTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xCD998F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkerIconPath"; using Fn = Fn_get_TalkerIconPath; };
    ::System::String* get_TalkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_TALKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_TALKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkerIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xCD99900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkerIconPath"; using Fn = Fn_set_TalkerIconPath; };
    ::System::Void set_TalkerIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_TALKERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_TALKERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentCommentId = ::EHKGGCKICFI (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentCommentId { static constexpr ::std::uintptr_t rva = 0xCD99910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentCommentId"; using Fn = Fn_get_ParentCommentId; };
    ::EHKGGCKICFI get_ParentCommentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_PARENTCOMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EHKGGCKICFI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_PARENTCOMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentCommentId = ::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*);
    struct Hook_set_ParentCommentId { static constexpr ::std::uintptr_t rva = 0xCD99920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentCommentId"; using Fn = Fn_set_ParentCommentId; };
    ::System::Void set_ParentCommentId(::EHKGGCKICFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_PARENTCOMMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_PARENTCOMMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xCD99930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayer { static constexpr ::std::uintptr_t rva = 0xCD99940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayer"; using Fn = Fn_set_IsPlayer; };
    ::System::Void set_IsPlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_ISPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_ISPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChildCommentIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildCommentIds { static constexpr ::std::uintptr_t rva = 0xCD99950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildCommentIds"; using Fn = Fn_get_ChildCommentIds; };
    ::Il2CppObject* get_ChildCommentIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_GET_CHILDCOMMENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_GET_CHILDCOMMENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChildCommentIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChildCommentIds { static constexpr ::std::uintptr_t rva = 0xCD99960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChildCommentIds"; using Fn = Fn_set_ChildCommentIds; };
    ::System::Void set_ChildCommentIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOICEJKDOLF_SET_CHILDCOMMENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOICEJKDOLF_SET_CHILDCOMMENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOICEJKDOLF) == 0x58, "NOICEJKDOLF size mismatch");
static_assert(offsetof(NOICEJKDOLF, m_TalkerIconPath_k_u_BackingField) == 0x10, "NOICEJKDOLF.m_TalkerIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_UserIconPath_k_u_BackingField) == 0x18, "NOICEJKDOLF.m_UserIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_ChildCommentIds_k_u_BackingField) == 0x20, "NOICEJKDOLF.m_ChildCommentIds_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_IsPlayer_k_u_BackingField) == 0x28, "NOICEJKDOLF.m_IsPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_UserName_k_u_BackingField) == 0x30, "NOICEJKDOLF.m_UserName_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_CommentContent_k_u_BackingField) == 0x40, "NOICEJKDOLF.m_CommentContent_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_CommentId_k_u_BackingField) == 0x50, "NOICEJKDOLF.m_CommentId_k_u_BackingField offset mismatch");
static_assert(offsetof(NOICEJKDOLF, m_ParentCommentId_k_u_BackingField) == 0x54, "NOICEJKDOLF.m_ParentCommentId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
