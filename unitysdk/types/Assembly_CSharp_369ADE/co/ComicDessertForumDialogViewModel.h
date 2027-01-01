#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMGBHJFAFK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3FC00)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xDE3FCD0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTID_OFFSET UNITYSDK_OFFSET(0xDE3FD30)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTID_OFFSET UNITYSDK_OFFSET(0xDE3FD40)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xDE3FD50)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xDE3FD60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTERNAME_OFFSET UNITYSDK_OFFSET(0xDE3FD70)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTERNAME_OFFSET UNITYSDK_OFFSET(0xDE3FD80)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTTITLE_OFFSET UNITYSDK_OFFSET(0xDE3FD90)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTTITLE_OFFSET UNITYSDK_OFFSET(0xDE3FDA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTCONTENT_OFFSET UNITYSDK_OFFSET(0xDE3FDB0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTCONTENT_OFFSET UNITYSDK_OFFSET(0xDE3FDC0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTPICPATH_OFFSET UNITYSDK_OFFSET(0xDE3FDD0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTPICPATH_OFFSET UNITYSDK_OFFSET(0xDE3FDE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_TOPLEVELCOMMENTS_OFFSET UNITYSDK_OFFSET(0xDE3FDF0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_TOPLEVELCOMMENTS_OFFSET UNITYSDK_OFFSET(0xDE3FE00)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT1_OFFSET UNITYSDK_OFFSET(0xDE3FE10)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT1_OFFSET UNITYSDK_OFFSET(0xDE3FE20)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT2_OFFSET UNITYSDK_OFFSET(0xDE3FE30)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT2_OFFSET UNITYSDK_OFFSET(0xDE3FE40)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT1TEXT_OFFSET UNITYSDK_OFFSET(0xDE3FE50)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT1TEXT_OFFSET UNITYSDK_OFFSET(0xDE3FE60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT2TEXT_OFFSET UNITYSDK_OFFSET(0xDE3FE70)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT2TEXT_OFFSET UNITYSDK_OFFSET(0xDE3FE80)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_HASANYPLAYERCHOICE_OFFSET UNITYSDK_OFFSET(0xDE3FE90)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_REPORTCOMMENTINTERACT_OFFSET UNITYSDK_OFFSET(0xDE3FEF0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertForumDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78356u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerComment1_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CloseRequested = 0x18u;
    static constexpr ::std::size_t kField_m_PostPicPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TopLevelComments_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PosterIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerComment2_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlayerComment1Text_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PostContent_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PostTitle_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PostId_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerComment2Text_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_PosterName_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3FC00u;
    static constexpr ::std::uintptr_t kRva_RequestClose = 0xDE3FCD0u;
    static constexpr ::std::uintptr_t kRva_get_PostId = 0xDE3FD30u;
    static constexpr ::std::uintptr_t kRva_set_PostId = 0xDE3FD40u;
    static constexpr ::std::uintptr_t kRva_get_PosterIconPath = 0xDE3FD50u;
    static constexpr ::std::uintptr_t kRva_set_PosterIconPath = 0xDE3FD60u;
    static constexpr ::std::uintptr_t kRva_get_PosterName = 0xDE3FD70u;
    static constexpr ::std::uintptr_t kRva_set_PosterName = 0xDE3FD80u;
    static constexpr ::std::uintptr_t kRva_get_PostTitle = 0xDE3FD90u;
    static constexpr ::std::uintptr_t kRva_set_PostTitle = 0xDE3FDA0u;
    static constexpr ::std::uintptr_t kRva_get_PostContent = 0xDE3FDB0u;
    static constexpr ::std::uintptr_t kRva_set_PostContent = 0xDE3FDC0u;
    static constexpr ::std::uintptr_t kRva_get_PostPicPath = 0xDE3FDD0u;
    static constexpr ::std::uintptr_t kRva_set_PostPicPath = 0xDE3FDE0u;
    static constexpr ::std::uintptr_t kRva_get_TopLevelComments = 0xDE3FDF0u;
    static constexpr ::std::uintptr_t kRva_set_TopLevelComments = 0xDE3FE00u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment1 = 0xDE3FE10u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment1 = 0xDE3FE20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment2 = 0xDE3FE30u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment2 = 0xDE3FE40u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment1Text = 0xDE3FE50u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment1Text = 0xDE3FE60u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment2Text = 0xDE3FE70u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment2Text = 0xDE3FE80u;
    static constexpr ::std::uintptr_t kRva_get_HasAnyPlayerChoice = 0xDE3FE90u;
    static constexpr ::std::uintptr_t kRva_ReportCommentInteract = 0xDE3FEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertForumDialogViewModel_TypeDefinitionIndex = 78356u;
#pragma pack(push, 1)
class ComicDessertForumDialogViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* m_PlayerComment1_k_u_BackingField; // 0x10
    ::System::Action* m_CloseRequested; // 0x18
    ::System::String* m_PostPicPath_k_u_BackingField; // 0x20
    ::Il2CppObject* m_TopLevelComments_k_u_BackingField; // 0x28
    ::System::String* m_PosterIconPath_k_u_BackingField; // 0x30
    ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* m_PlayerComment2_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_PlayerComment1Text_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_PostContent_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_PostTitle_k_u_BackingField; // 0x60
    ::System::UInt32 m_PostId_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID m_PlayerComment2Text_k_u_BackingField; // 0x78
    ::RPG::Client::TextID m_PosterName_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AIMGBHJFAFK, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AIMGBHJFAFK a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIMGBHJFAFK, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestClose { static constexpr ::std::uintptr_t rva = 0xDE3FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestClose"; using Fn = Fn_RequestClose; };
    ::System::Void RequestClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_REQUESTCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostId { static constexpr ::std::uintptr_t rva = 0xDE3FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostId"; using Fn = Fn_get_PostId; };
    ::System::UInt32 get_PostId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PostId { static constexpr ::std::uintptr_t rva = 0xDE3FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostId"; using Fn = Fn_set_PostId; };
    ::System::Void set_PostId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosterIconPath { static constexpr ::std::uintptr_t rva = 0xDE3FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosterIconPath"; using Fn = Fn_get_PosterIconPath; };
    ::System::String* get_PosterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosterIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PosterIconPath { static constexpr ::std::uintptr_t rva = 0xDE3FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosterIconPath"; using Fn = Fn_set_PosterIconPath; };
    ::System::Void set_PosterIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosterName { static constexpr ::std::uintptr_t rva = 0xDE3FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosterName"; using Fn = Fn_get_PosterName; };
    ::RPG::Client::TextID get_PosterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosterName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PosterName { static constexpr ::std::uintptr_t rva = 0xDE3FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosterName"; using Fn = Fn_set_PosterName; };
    ::System::Void set_PosterName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostTitle { static constexpr ::std::uintptr_t rva = 0xDE3FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostTitle"; using Fn = Fn_get_PostTitle; };
    ::RPG::Client::TextID get_PostTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PostTitle { static constexpr ::std::uintptr_t rva = 0xDE3FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostTitle"; using Fn = Fn_set_PostTitle; };
    ::System::Void set_PostTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostContent { static constexpr ::std::uintptr_t rva = 0xDE3FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostContent"; using Fn = Fn_get_PostContent; };
    ::RPG::Client::TextID get_PostContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PostContent { static constexpr ::std::uintptr_t rva = 0xDE3FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostContent"; using Fn = Fn_set_PostContent; };
    ::System::Void set_PostContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostPicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostPicPath { static constexpr ::std::uintptr_t rva = 0xDE3FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostPicPath"; using Fn = Fn_get_PostPicPath; };
    ::System::String* get_PostPicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_POSTPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostPicPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PostPicPath { static constexpr ::std::uintptr_t rva = 0xDE3FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostPicPath"; using Fn = Fn_set_PostPicPath; };
    ::System::Void set_PostPicPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTPICPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_POSTPICPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopLevelComments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopLevelComments { static constexpr ::std::uintptr_t rva = 0xDE3FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopLevelComments"; using Fn = Fn_get_TopLevelComments; };
    ::Il2CppObject* get_TopLevelComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_TOPLEVELCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_TOPLEVELCOMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopLevelComments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TopLevelComments { static constexpr ::std::uintptr_t rva = 0xDE3FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopLevelComments"; using Fn = Fn_set_TopLevelComments; };
    ::System::Void set_TopLevelComments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_TOPLEVELCOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_TOPLEVELCOMMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment1 = ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment1 { static constexpr ::std::uintptr_t rva = 0xDE3FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment1"; using Fn = Fn_get_PlayerComment1; };
    ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* get_PlayerComment1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment1 = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel*, const ::MethodInfo*);
    struct Hook_set_PlayerComment1 { static constexpr ::std::uintptr_t rva = 0xDE3FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment1"; using Fn = Fn_set_PlayerComment1; };
    ::System::Void set_PlayerComment1(::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment2 = ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment2 { static constexpr ::std::uintptr_t rva = 0xDE3FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment2"; using Fn = Fn_get_PlayerComment2; };
    ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* get_PlayerComment2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment2 = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel*, const ::MethodInfo*);
    struct Hook_set_PlayerComment2 { static constexpr ::std::uintptr_t rva = 0xDE3FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment2"; using Fn = Fn_set_PlayerComment2; };
    ::System::Void set_PlayerComment2(::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment1Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment1Text { static constexpr ::std::uintptr_t rva = 0xDE3FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment1Text"; using Fn = Fn_get_PlayerComment1Text; };
    ::RPG::Client::TextID get_PlayerComment1Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT1TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT1TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment1Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlayerComment1Text { static constexpr ::std::uintptr_t rva = 0xDE3FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment1Text"; using Fn = Fn_set_PlayerComment1Text; };
    ::System::Void set_PlayerComment1Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT1TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT1TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment2Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment2Text { static constexpr ::std::uintptr_t rva = 0xDE3FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment2Text"; using Fn = Fn_get_PlayerComment2Text; };
    ::RPG::Client::TextID get_PlayerComment2Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT2TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_PLAYERCOMMENT2TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment2Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlayerComment2Text { static constexpr ::std::uintptr_t rva = 0xDE3FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment2Text"; using Fn = Fn_set_PlayerComment2Text; };
    ::System::Void set_PlayerComment2Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT2TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_SET_PLAYERCOMMENT2TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAnyPlayerChoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAnyPlayerChoice { static constexpr ::std::uintptr_t rva = 0xDE3FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAnyPlayerChoice"; using Fn = Fn_get_HasAnyPlayerChoice; };
    ::System::Boolean get_HasAnyPlayerChoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_HASANYPLAYERCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_GET_HASANYPLAYERCHOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportCommentInteract = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportCommentInteract { static constexpr ::std::uintptr_t rva = 0xDE3FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportCommentInteract"; using Fn = Fn_ReportCommentInteract; };
    ::System::Void ReportCommentInteract(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_REPORTCOMMENTINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTFORUMDIALOGVIEWMODEL_REPORTCOMMENTINTERACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertForumDialogViewModel) == 0x98, "ComicDessertForumDialogViewModel size mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PlayerComment1_k_u_BackingField) == 0x10, "ComicDessertForumDialogViewModel.m_PlayerComment1_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_CloseRequested) == 0x18, "ComicDessertForumDialogViewModel.m_CloseRequested offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PostPicPath_k_u_BackingField) == 0x20, "ComicDessertForumDialogViewModel.m_PostPicPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_TopLevelComments_k_u_BackingField) == 0x28, "ComicDessertForumDialogViewModel.m_TopLevelComments_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PosterIconPath_k_u_BackingField) == 0x30, "ComicDessertForumDialogViewModel.m_PosterIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PlayerComment2_k_u_BackingField) == 0x38, "ComicDessertForumDialogViewModel.m_PlayerComment2_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PlayerComment1Text_k_u_BackingField) == 0x40, "ComicDessertForumDialogViewModel.m_PlayerComment1Text_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PostContent_k_u_BackingField) == 0x50, "ComicDessertForumDialogViewModel.m_PostContent_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PostTitle_k_u_BackingField) == 0x60, "ComicDessertForumDialogViewModel.m_PostTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PostId_k_u_BackingField) == 0x70, "ComicDessertForumDialogViewModel.m_PostId_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PlayerComment2Text_k_u_BackingField) == 0x78, "ComicDessertForumDialogViewModel.m_PlayerComment2Text_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertForumDialogViewModel, m_PosterName_k_u_BackingField) == 0x88, "ComicDessertForumDialogViewModel.m_PosterName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
