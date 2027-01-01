#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMGBHJFAFK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHKGGCKICFI.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BCIFBNNDPFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09070)
#define BCIFBNNDPFE_GET_POSTID_OFFSET UNITYSDK_OFFSET(0xBB08F10)
#define BCIFBNNDPFE_SET_POSTID_OFFSET UNITYSDK_OFFSET(0xBB08F20)
#define BCIFBNNDPFE_GET_POSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xBB08F30)
#define BCIFBNNDPFE_SET_POSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xBB08F40)
#define BCIFBNNDPFE_GET_POSTERNAME_OFFSET UNITYSDK_OFFSET(0xBB08F50)
#define BCIFBNNDPFE_SET_POSTERNAME_OFFSET UNITYSDK_OFFSET(0xBB08F60)
#define BCIFBNNDPFE_GET_POSTTITLE_OFFSET UNITYSDK_OFFSET(0xBB08F70)
#define BCIFBNNDPFE_SET_POSTTITLE_OFFSET UNITYSDK_OFFSET(0xBB08F80)
#define BCIFBNNDPFE_GET_POSTCONTENT_OFFSET UNITYSDK_OFFSET(0xBB08F90)
#define BCIFBNNDPFE_SET_POSTCONTENT_OFFSET UNITYSDK_OFFSET(0xBB08FA0)
#define BCIFBNNDPFE_GET_POSTPICPATH_OFFSET UNITYSDK_OFFSET(0xBB08FB0)
#define BCIFBNNDPFE_SET_POSTPICPATH_OFFSET UNITYSDK_OFFSET(0xBB08FC0)
#define BCIFBNNDPFE_GET_COMMENTIDS_OFFSET UNITYSDK_OFFSET(0xBB08FD0)
#define BCIFBNNDPFE_SET_COMMENTIDS_OFFSET UNITYSDK_OFFSET(0xBB08FE0)
#define BCIFBNNDPFE_GET_PLAYERCOMMENT1ID_OFFSET UNITYSDK_OFFSET(0xBB08FF0)
#define BCIFBNNDPFE_SET_PLAYERCOMMENT1ID_OFFSET UNITYSDK_OFFSET(0xBB09000)
#define BCIFBNNDPFE_GET_PLAYERCOMMENT2ID_OFFSET UNITYSDK_OFFSET(0xBB09010)
#define BCIFBNNDPFE_SET_PLAYERCOMMENT2ID_OFFSET UNITYSDK_OFFSET(0xBB09020)
#define BCIFBNNDPFE_GET_PLAYERCOMMENT1TEXT_OFFSET UNITYSDK_OFFSET(0xBB09030)
#define BCIFBNNDPFE_SET_PLAYERCOMMENT1TEXT_OFFSET UNITYSDK_OFFSET(0xBB09040)
#define BCIFBNNDPFE_GET_PLAYERCOMMENT2TEXT_OFFSET UNITYSDK_OFFSET(0xBB09050)
#define BCIFBNNDPFE_SET_PLAYERCOMMENT2TEXT_OFFSET UNITYSDK_OFFSET(0xBB09060)

namespace offsets {
struct BCIFBNNDPFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78304u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommentIds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PosterIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PostPicPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerComment2Text_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PostTitle_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PostId_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PostContent_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PlayerComment1Id_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PlayerComment2Id_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_PlayerComment1Text_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PosterName_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB09070u;
    static constexpr ::std::uintptr_t kRva_get_PostId = 0xBB08F10u;
    static constexpr ::std::uintptr_t kRva_set_PostId = 0xBB08F20u;
    static constexpr ::std::uintptr_t kRva_get_PosterIconPath = 0xBB08F30u;
    static constexpr ::std::uintptr_t kRva_set_PosterIconPath = 0xBB08F40u;
    static constexpr ::std::uintptr_t kRva_get_PosterName = 0xBB08F50u;
    static constexpr ::std::uintptr_t kRva_set_PosterName = 0xBB08F60u;
    static constexpr ::std::uintptr_t kRva_get_PostTitle = 0xBB08F70u;
    static constexpr ::std::uintptr_t kRva_set_PostTitle = 0xBB08F80u;
    static constexpr ::std::uintptr_t kRva_get_PostContent = 0xBB08F90u;
    static constexpr ::std::uintptr_t kRva_set_PostContent = 0xBB08FA0u;
    static constexpr ::std::uintptr_t kRva_get_PostPicPath = 0xBB08FB0u;
    static constexpr ::std::uintptr_t kRva_set_PostPicPath = 0xBB08FC0u;
    static constexpr ::std::uintptr_t kRva_get_CommentIds = 0xBB08FD0u;
    static constexpr ::std::uintptr_t kRva_set_CommentIds = 0xBB08FE0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment1Id = 0xBB08FF0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment1Id = 0xBB09000u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment2Id = 0xBB09010u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment2Id = 0xBB09020u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment1Text = 0xBB09030u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment1Text = 0xBB09040u;
    static constexpr ::std::uintptr_t kRva_get_PlayerComment2Text = 0xBB09050u;
    static constexpr ::std::uintptr_t kRva_set_PlayerComment2Text = 0xBB09060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIFBNNDPFE_TypeDefinitionIndex = 78304u;
#pragma pack(push, 1)
class BCIFBNNDPFE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CommentIds_k_u_BackingField; // 0x10
    ::System::String* m_PosterIconPath_k_u_BackingField; // 0x18
    ::System::String* m_PostPicPath_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_PlayerComment2Text_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_PostTitle_k_u_BackingField; // 0x38
    ::AIMGBHJFAFK m_PostId_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID m_PostContent_k_u_BackingField; // 0x50
    ::EHKGGCKICFI m_PlayerComment1Id_k_u_BackingField; // 0x60
    ::EHKGGCKICFI m_PlayerComment2Id_k_u_BackingField; // 0x64
    ::RPG::Client::TextID m_PlayerComment1Text_k_u_BackingField; // 0x68
    ::RPG::Client::TextID m_PosterName_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB09070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostId = ::AIMGBHJFAFK (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostId { static constexpr ::std::uintptr_t rva = 0xBB08F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostId"; using Fn = Fn_get_PostId; };
    ::AIMGBHJFAFK get_PostId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_POSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AIMGBHJFAFK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_POSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostId = ::System::Void (*)(void*, ::AIMGBHJFAFK, const ::MethodInfo*);
    struct Hook_set_PostId { static constexpr ::std::uintptr_t rva = 0xBB08F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostId"; using Fn = Fn_set_PostId; };
    ::System::Void set_PostId(::AIMGBHJFAFK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_POSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIMGBHJFAFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_POSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosterIconPath { static constexpr ::std::uintptr_t rva = 0xBB08F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosterIconPath"; using Fn = Fn_get_PosterIconPath; };
    ::System::String* get_PosterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_POSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_POSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosterIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PosterIconPath { static constexpr ::std::uintptr_t rva = 0xBB08F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosterIconPath"; using Fn = Fn_set_PosterIconPath; };
    ::System::Void set_PosterIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_POSTERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_POSTERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosterName { static constexpr ::std::uintptr_t rva = 0xBB08F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosterName"; using Fn = Fn_get_PosterName; };
    ::RPG::Client::TextID get_PosterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_POSTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_POSTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosterName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PosterName { static constexpr ::std::uintptr_t rva = 0xBB08F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosterName"; using Fn = Fn_set_PosterName; };
    ::System::Void set_PosterName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_POSTERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_POSTERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostTitle { static constexpr ::std::uintptr_t rva = 0xBB08F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostTitle"; using Fn = Fn_get_PostTitle; };
    ::RPG::Client::TextID get_PostTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_POSTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_POSTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PostTitle { static constexpr ::std::uintptr_t rva = 0xBB08F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostTitle"; using Fn = Fn_set_PostTitle; };
    ::System::Void set_PostTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_POSTTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_POSTTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostContent { static constexpr ::std::uintptr_t rva = 0xBB08F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostContent"; using Fn = Fn_get_PostContent; };
    ::RPG::Client::TextID get_PostContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_POSTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_POSTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PostContent { static constexpr ::std::uintptr_t rva = 0xBB08FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostContent"; using Fn = Fn_set_PostContent; };
    ::System::Void set_PostContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_POSTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_POSTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostPicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostPicPath { static constexpr ::std::uintptr_t rva = 0xBB08FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostPicPath"; using Fn = Fn_get_PostPicPath; };
    ::System::String* get_PostPicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_POSTPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_POSTPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostPicPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PostPicPath { static constexpr ::std::uintptr_t rva = 0xBB08FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostPicPath"; using Fn = Fn_set_PostPicPath; };
    ::System::Void set_PostPicPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_POSTPICPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_POSTPICPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentIds { static constexpr ::std::uintptr_t rva = 0xBB08FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentIds"; using Fn = Fn_get_CommentIds; };
    ::Il2CppObject* get_CommentIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_COMMENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_COMMENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CommentIds { static constexpr ::std::uintptr_t rva = 0xBB08FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentIds"; using Fn = Fn_set_CommentIds; };
    ::System::Void set_CommentIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_COMMENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_COMMENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment1Id = ::EHKGGCKICFI (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment1Id { static constexpr ::std::uintptr_t rva = 0xBB08FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment1Id"; using Fn = Fn_get_PlayerComment1Id; };
    ::EHKGGCKICFI get_PlayerComment1Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_PLAYERCOMMENT1ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EHKGGCKICFI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_PLAYERCOMMENT1ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment1Id = ::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*);
    struct Hook_set_PlayerComment1Id { static constexpr ::std::uintptr_t rva = 0xBB09000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment1Id"; using Fn = Fn_set_PlayerComment1Id; };
    ::System::Void set_PlayerComment1Id(::EHKGGCKICFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_PLAYERCOMMENT1ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_PLAYERCOMMENT1ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment2Id = ::EHKGGCKICFI (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment2Id { static constexpr ::std::uintptr_t rva = 0xBB09010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment2Id"; using Fn = Fn_get_PlayerComment2Id; };
    ::EHKGGCKICFI get_PlayerComment2Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_PLAYERCOMMENT2ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EHKGGCKICFI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_PLAYERCOMMENT2ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment2Id = ::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*);
    struct Hook_set_PlayerComment2Id { static constexpr ::std::uintptr_t rva = 0xBB09020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment2Id"; using Fn = Fn_set_PlayerComment2Id; };
    ::System::Void set_PlayerComment2Id(::EHKGGCKICFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_PLAYERCOMMENT2ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_PLAYERCOMMENT2ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment1Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment1Text { static constexpr ::std::uintptr_t rva = 0xBB09030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment1Text"; using Fn = Fn_get_PlayerComment1Text; };
    ::RPG::Client::TextID get_PlayerComment1Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_PLAYERCOMMENT1TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_PLAYERCOMMENT1TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment1Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlayerComment1Text { static constexpr ::std::uintptr_t rva = 0xBB09040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment1Text"; using Fn = Fn_set_PlayerComment1Text; };
    ::System::Void set_PlayerComment1Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_PLAYERCOMMENT1TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_PLAYERCOMMENT1TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerComment2Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerComment2Text { static constexpr ::std::uintptr_t rva = 0xBB09050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerComment2Text"; using Fn = Fn_get_PlayerComment2Text; };
    ::RPG::Client::TextID get_PlayerComment2Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_GET_PLAYERCOMMENT2TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_GET_PLAYERCOMMENT2TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerComment2Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlayerComment2Text { static constexpr ::std::uintptr_t rva = 0xBB09060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerComment2Text"; using Fn = Fn_set_PlayerComment2Text; };
    ::System::Void set_PlayerComment2Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFBNNDPFE_SET_PLAYERCOMMENT2TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFBNNDPFE_SET_PLAYERCOMMENT2TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIFBNNDPFE) == 0x88, "BCIFBNNDPFE size mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_CommentIds_k_u_BackingField) == 0x10, "BCIFBNNDPFE.m_CommentIds_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PosterIconPath_k_u_BackingField) == 0x18, "BCIFBNNDPFE.m_PosterIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PostPicPath_k_u_BackingField) == 0x20, "BCIFBNNDPFE.m_PostPicPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PlayerComment2Text_k_u_BackingField) == 0x28, "BCIFBNNDPFE.m_PlayerComment2Text_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PostTitle_k_u_BackingField) == 0x38, "BCIFBNNDPFE.m_PostTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PostId_k_u_BackingField) == 0x48, "BCIFBNNDPFE.m_PostId_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PostContent_k_u_BackingField) == 0x50, "BCIFBNNDPFE.m_PostContent_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PlayerComment1Id_k_u_BackingField) == 0x60, "BCIFBNNDPFE.m_PlayerComment1Id_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PlayerComment2Id_k_u_BackingField) == 0x64, "BCIFBNNDPFE.m_PlayerComment2Id_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PlayerComment1Text_k_u_BackingField) == 0x68, "BCIFBNNDPFE.m_PlayerComment1Text_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIFBNNDPFE, m_PosterName_k_u_BackingField) == 0x78, "BCIFBNNDPFE.m_PosterName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
