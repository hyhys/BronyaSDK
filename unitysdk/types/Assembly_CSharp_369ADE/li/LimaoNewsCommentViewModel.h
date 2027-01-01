#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsCommentAnimationFlag.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE77E2A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE77DD80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CREATEWITHSTATE_OFFSET UNITYSDK_OFFSET(0xE77E590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SETCOMMENTSTATE_OFFSET UNITYSDK_OFFSET(0xE77E610)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SETANIMATIONFLAGFADEIN_OFFSET UNITYSDK_OFFSET(0xE77DCF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_RESETANIMATIONFLAG_OFFSET UNITYSDK_OFFSET(0xE77EA60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_ADDSUBCOMMENT_OFFSET UNITYSDK_OFFSET(0xE77EAB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_REFRESHCANSHOWSUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE77EBD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xE77CBB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTID_OFFSET UNITYSDK_OFFSET(0xE77E2C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTICON_OFFSET UNITYSDK_OFFSET(0xE77C6C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTICON_OFFSET UNITYSDK_OFFSET(0xE77E350)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTNAME_OFFSET UNITYSDK_OFFSET(0xE77EE50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTNAME_OFFSET UNITYSDK_OFFSET(0xE77E3E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTDESC_OFFSET UNITYSDK_OFFSET(0xE77C700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTDESC_OFFSET UNITYSDK_OFFSET(0xE77E470)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_STATEID_OFFSET UNITYSDK_OFFSET(0xE77EE90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_STATEID_OFFSET UNITYSDK_OFFSET(0xE77E8D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ISBANNED_OFFSET UNITYSDK_OFFSET(0xE77E890)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ISBANNED_OFFSET UNITYSDK_OFFSET(0xE77E960)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_CANSHOW_OFFSET UNITYSDK_OFFSET(0xE77D7F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_CANSHOW_OFFSET UNITYSDK_OFFSET(0xE77E9F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ISOFFICIALUSER_OFFSET UNITYSDK_OFFSET(0xE77EED0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ISOFFICIALUSER_OFFSET UNITYSDK_OFFSET(0xE77E500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_SUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE77EF10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_SUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE77EF20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ANIMATIONFLAG_OFFSET UNITYSDK_OFFSET(0xE77EF30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ANIMATIONFLAG_OFFSET UNITYSDK_OFFSET(0xE77EF40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_CANSHOWSUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE77EF50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_CANSHOWSUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE77EF60)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsCommentViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85104u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommentDesc = 0x20u;
    static constexpr ::std::size_t kField_m_CanShowSubComments_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CommentIcon = 0x30u;
    static constexpr ::std::size_t kField_m_SubComments_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CommentName = 0x40u;
    static constexpr ::std::size_t kField_m_AnimationFlag_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CommentID = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsOfficialUser = 0x50u;
    static constexpr ::std::size_t kField_m_CanShow = 0x51u;
    static constexpr ::std::size_t kField_m_IsBanned = 0x52u;
    static constexpr ::std::size_t kField_m_StateID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77E2A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE77DD80u;
    static constexpr ::std::uintptr_t kRva_CreateWithState = 0xE77E590u;
    static constexpr ::std::uintptr_t kRva_SetCommentState = 0xE77E610u;
    static constexpr ::std::uintptr_t kRva_SetAnimationFlagFadeIn = 0xE77DCF0u;
    static constexpr ::std::uintptr_t kRva_ResetAnimationFlag = 0xE77EA60u;
    static constexpr ::std::uintptr_t kRva_AddSubComment = 0xE77EAB0u;
    static constexpr ::std::uintptr_t kRva_RefreshCanShowSubComments = 0xE77EBD0u;
    static constexpr ::std::uintptr_t kRva_get_CommentID = 0xE77CBB0u;
    static constexpr ::std::uintptr_t kRva_set_CommentID = 0xE77E2C0u;
    static constexpr ::std::uintptr_t kRva_get_CommentIcon = 0xE77C6C0u;
    static constexpr ::std::uintptr_t kRva_set_CommentIcon = 0xE77E350u;
    static constexpr ::std::uintptr_t kRva_get_CommentName = 0xE77EE50u;
    static constexpr ::std::uintptr_t kRva_set_CommentName = 0xE77E3E0u;
    static constexpr ::std::uintptr_t kRva_get_CommentDesc = 0xE77C700u;
    static constexpr ::std::uintptr_t kRva_set_CommentDesc = 0xE77E470u;
    static constexpr ::std::uintptr_t kRva_get_StateID = 0xE77EE90u;
    static constexpr ::std::uintptr_t kRva_set_StateID = 0xE77E8D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBanned = 0xE77E890u;
    static constexpr ::std::uintptr_t kRva_set_IsBanned = 0xE77E960u;
    static constexpr ::std::uintptr_t kRva_get_CanShow = 0xE77D7F0u;
    static constexpr ::std::uintptr_t kRva_set_CanShow = 0xE77E9F0u;
    static constexpr ::std::uintptr_t kRva_get_IsOfficialUser = 0xE77EED0u;
    static constexpr ::std::uintptr_t kRva_set_IsOfficialUser = 0xE77E500u;
    static constexpr ::std::uintptr_t kRva_get_SubComments = 0xE77EF10u;
    static constexpr ::std::uintptr_t kRva_set_SubComments = 0xE77EF20u;
    static constexpr ::std::uintptr_t kRva_get_AnimationFlag = 0xE77EF30u;
    static constexpr ::std::uintptr_t kRva_set_AnimationFlag = 0xE77EF40u;
    static constexpr ::std::uintptr_t kRva_get_CanShowSubComments = 0xE77EF50u;
    static constexpr ::std::uintptr_t kRva_set_CanShowSubComments = 0xE77EF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsCommentViewModel_TypeDefinitionIndex = 85104u;
#pragma pack(push, 1)
class LimaoNewsCommentViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::String* m_CommentDesc; // 0x20
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* m_CanShowSubComments_k_u_BackingField; // 0x28
    ::System::String* m_CommentIcon; // 0x30
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* m_SubComments_k_u_BackingField; // 0x38
    ::System::String* m_CommentName; // 0x40
    ::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag m_AnimationFlag_k_u_BackingField; // 0x48
    ::System::UInt32 m_CommentID; // 0x4C
    ::System::Boolean m_IsOfficialUser; // 0x50
    ::System::Boolean m_CanShow; // 0x51
    ::System::Boolean m_IsBanned; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::System::UInt32 m_StateID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(::NMLCKGKPBEO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE77DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* Create(::NMLCKGKPBEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(::NMLCKGKPBEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateWithState = ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(::NMLCKGKPBEO*, ::LDGFEEFHNKH*, const ::MethodInfo*);
    struct Hook_CreateWithState { static constexpr ::std::uintptr_t rva = 0xE77E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithState"; using Fn = Fn_CreateWithState; };
    static ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* CreateWithState(::NMLCKGKPBEO* a1, ::LDGFEEFHNKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CREATEWITHSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* (*)(::NMLCKGKPBEO*, ::LDGFEEFHNKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_CREATEWITHSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCommentState = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCommentState { static constexpr ::std::uintptr_t rva = 0xE77E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCommentState"; using Fn = Fn_SetCommentState; };
    ::System::Void SetCommentState(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SETCOMMENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SETCOMMENTSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetAnimationFlagFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAnimationFlagFadeIn { static constexpr ::std::uintptr_t rva = 0xE77DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationFlagFadeIn"; using Fn = Fn_SetAnimationFlagFadeIn; };
    ::System::Void SetAnimationFlagFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SETANIMATIONFLAGFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SETANIMATIONFLAGFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAnimationFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAnimationFlag { static constexpr ::std::uintptr_t rva = 0xE77EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAnimationFlag"; using Fn = Fn_ResetAnimationFlag; };
    ::System::Void ResetAnimationFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_RESETANIMATIONFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_RESETANIMATIONFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubComment = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*, const ::MethodInfo*);
    struct Hook_AddSubComment { static constexpr ::std::uintptr_t rva = 0xE77EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubComment"; using Fn = Fn_AddSubComment; };
    ::System::Void AddSubComment(::RPG::Client::LimaoNews::LimaoNewsCommentViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_ADDSUBCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_ADDSUBCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCanShowSubComments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCanShowSubComments { static constexpr ::std::uintptr_t rva = 0xE77EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCanShowSubComments"; using Fn = Fn_RefreshCanShowSubComments; };
    ::System::Void RefreshCanShowSubComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_REFRESHCANSHOWSUBCOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_REFRESHCANSHOWSUBCOMMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentID { static constexpr ::std::uintptr_t rva = 0xE77CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentID"; using Fn = Fn_get_CommentID; };
    ::System::UInt32 get_CommentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CommentID { static constexpr ::std::uintptr_t rva = 0xE77E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentID"; using Fn = Fn_set_CommentID; };
    ::System::Void set_CommentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentIcon { static constexpr ::std::uintptr_t rva = 0xE77C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentIcon"; using Fn = Fn_get_CommentIcon; };
    ::System::String* get_CommentIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CommentIcon { static constexpr ::std::uintptr_t rva = 0xE77E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentIcon"; using Fn = Fn_set_CommentIcon; };
    ::System::Void set_CommentIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentName { static constexpr ::std::uintptr_t rva = 0xE77EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentName"; using Fn = Fn_get_CommentName; };
    ::System::String* get_CommentName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CommentName { static constexpr ::std::uintptr_t rva = 0xE77E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentName"; using Fn = Fn_set_CommentName; };
    ::System::Void set_CommentName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentDesc { static constexpr ::std::uintptr_t rva = 0xE77C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentDesc"; using Fn = Fn_get_CommentDesc; };
    ::System::String* get_CommentDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_COMMENTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CommentDesc { static constexpr ::std::uintptr_t rva = 0xE77E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentDesc"; using Fn = Fn_set_CommentDesc; };
    ::System::Void set_CommentDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_COMMENTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateID { static constexpr ::std::uintptr_t rva = 0xE77EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateID"; using Fn = Fn_get_StateID; };
    ::System::UInt32 get_StateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_STATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_STATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StateID { static constexpr ::std::uintptr_t rva = 0xE77E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateID"; using Fn = Fn_set_StateID; };
    ::System::Void set_StateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_STATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_STATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBanned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBanned { static constexpr ::std::uintptr_t rva = 0xE77E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBanned"; using Fn = Fn_get_IsBanned; };
    ::System::Boolean get_IsBanned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ISBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ISBANNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBanned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBanned { static constexpr ::std::uintptr_t rva = 0xE77E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBanned"; using Fn = Fn_set_IsBanned; };
    ::System::Void set_IsBanned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ISBANNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ISBANNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShow { static constexpr ::std::uintptr_t rva = 0xE77D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanShow"; using Fn = Fn_get_CanShow; };
    ::System::Boolean get_CanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_CANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanShow { static constexpr ::std::uintptr_t rva = 0xE77E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanShow"; using Fn = Fn_set_CanShow; };
    ::System::Void set_CanShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_CANSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_CANSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOfficialUser = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOfficialUser { static constexpr ::std::uintptr_t rva = 0xE77EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOfficialUser"; using Fn = Fn_get_IsOfficialUser; };
    ::System::Boolean get_IsOfficialUser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ISOFFICIALUSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ISOFFICIALUSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOfficialUser = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOfficialUser { static constexpr ::std::uintptr_t rva = 0xE77E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOfficialUser"; using Fn = Fn_set_IsOfficialUser; };
    ::System::Void set_IsOfficialUser(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ISOFFICIALUSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ISOFFICIALUSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubComments = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubComments { static constexpr ::std::uintptr_t rva = 0xE77EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubComments"; using Fn = Fn_get_SubComments; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* get_SubComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_SUBCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_SUBCOMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubComments = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*);
    struct Hook_set_SubComments { static constexpr ::std::uintptr_t rva = 0xE77EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubComments"; using Fn = Fn_set_SubComments; };
    ::System::Void set_SubComments(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_SUBCOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_SUBCOMMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimationFlag = ::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationFlag { static constexpr ::std::uintptr_t rva = 0xE77EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationFlag"; using Fn = Fn_get_AnimationFlag; };
    ::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag get_AnimationFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ANIMATIONFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_ANIMATIONFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimationFlag = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag, const ::MethodInfo*);
    struct Hook_set_AnimationFlag { static constexpr ::std::uintptr_t rva = 0xE77EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimationFlag"; using Fn = Fn_set_AnimationFlag; };
    ::System::Void set_AnimationFlag(::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ANIMATIONFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsCommentAnimationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_ANIMATIONFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanShowSubComments = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShowSubComments { static constexpr ::std::uintptr_t rva = 0xE77EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanShowSubComments"; using Fn = Fn_get_CanShowSubComments; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* get_CanShowSubComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_CANSHOWSUBCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_GET_CANSHOWSUBCOMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanShowSubComments = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*);
    struct Hook_set_CanShowSubComments { static constexpr ::std::uintptr_t rva = 0xE77EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanShowSubComments"; using Fn = Fn_set_CanShowSubComments; };
    ::System::Void set_CanShowSubComments(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_CANSHOWSUBCOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsCommentViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTVIEWMODEL_SET_CANSHOWSUBCOMMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsCommentViewModel) == 0x58, "LimaoNewsCommentViewModel size mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_CommentDesc) == 0x20, "LimaoNewsCommentViewModel.m_CommentDesc offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_CanShowSubComments_k_u_BackingField) == 0x28, "LimaoNewsCommentViewModel.m_CanShowSubComments_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_CommentIcon) == 0x30, "LimaoNewsCommentViewModel.m_CommentIcon offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_SubComments_k_u_BackingField) == 0x38, "LimaoNewsCommentViewModel.m_SubComments_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_CommentName) == 0x40, "LimaoNewsCommentViewModel.m_CommentName offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_AnimationFlag_k_u_BackingField) == 0x48, "LimaoNewsCommentViewModel.m_AnimationFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_CommentID) == 0x4C, "LimaoNewsCommentViewModel.m_CommentID offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_IsOfficialUser) == 0x50, "LimaoNewsCommentViewModel.m_IsOfficialUser offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_CanShow) == 0x51, "LimaoNewsCommentViewModel.m_CanShow offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_IsBanned) == 0x52, "LimaoNewsCommentViewModel.m_IsBanned offset mismatch");
static_assert(offsetof(LimaoNewsCommentViewModel, m_StateID) == 0x54, "LimaoNewsCommentViewModel.m_StateID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
