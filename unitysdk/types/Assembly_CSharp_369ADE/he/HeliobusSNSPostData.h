#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeliobusPostType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FA0E0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6F8330)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SYNCPOST_OFFSET UNITYSDK_OFFSET(0xE6F83F0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SETREAD_OFFSET UNITYSDK_OFFSET(0xE6F8D10)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SETLIKE_OFFSET UNITYSDK_OFFSET(0xE6F8D60)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCANREPLY_OFFSET UNITYSDK_OFFSET(0xE6EF900)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCANREPLYCOMMENT_OFFSET UNITYSDK_OFFSET(0xE6F0370)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GETCOMMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE6F9D30)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE6EF740)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_UPDATELIKE_OFFSET UNITYSDK_OFFSET(0xE6F9E20)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_UPDATELIKE_OFFSET_2 UNITYSDK_OFFSET(0xE6FA0F0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCOMMENTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE6FA4F0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GETSUBCOMMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE6FA560)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6FA6E0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE6FA6F0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_POSTDAY_OFFSET UNITYSDK_OFFSET(0xE6FA700)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_POSTDAY_OFFSET UNITYSDK_OFFSET(0xE6FA710)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xE6FA720)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xE6FA730)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_LIKES_OFFSET UNITYSDK_OFFSET(0xE6FA740)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_LIKES_OFFSET UNITYSDK_OFFSET(0xE6FA750)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0xE6FA760)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0xE6FA770)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_IMGID_OFFSET UNITYSDK_OFFSET(0xE6FA780)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_IMGID_OFFSET UNITYSDK_OFFSET(0xE6FA790)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0xE6FA7A0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0xE6FA7B0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_COMMENTDATADICT_OFFSET UNITYSDK_OFFSET(0xE6FA7C0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_COMMENTDATADICT_OFFSET UNITYSDK_OFFSET(0xE6FA7D0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_USERID_OFFSET UNITYSDK_OFFSET(0xE6FA7E0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_USERID_OFFSET UNITYSDK_OFFSET(0xE6FA7F0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_READCOMMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE6FA800)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_READCOMMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE6FA810)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE6FA820)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE6FA830)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE6FA840)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE6FA850)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE6EFBA0)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_SPROW_OFFSET UNITYSDK_OFFSET(0xE6FA670)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISMYPOST_OFFSET UNITYSDK_OFFSET(0xE6F9600)
#define RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISMISSIONTYPEPOST_OFFSET UNITYSDK_OFFSET(0xE6EF8A0)

namespace RPG::Client {
namespace offsets {
struct HeliobusSNSPostData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68786u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommentDataDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_SpRow = 0x20u;
    static constexpr ::std::size_t kField_m_ImgID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_PostType = 0x30u;
    static constexpr ::std::size_t kField_m_Likes_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ReadCommentCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PostDay_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsRead_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsLike_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TemplateID_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FA0E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6F8330u;
    static constexpr ::std::uintptr_t kRva_SyncPost = 0xE6F83F0u;
    static constexpr ::std::uintptr_t kRva_SetRead = 0xE6F8D10u;
    static constexpr ::std::uintptr_t kRva_SetLike = 0xE6F8D60u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanReply = 0xE6EF900u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanReplyComment = 0xE6F0370u;
    static constexpr ::std::uintptr_t kRva_GetCommentCount = 0xE6F9D30u;
    static constexpr ::std::uintptr_t kRva_CheckIsAvailable = 0xE6EF740u;
    static constexpr ::std::uintptr_t kRva_UpdateLike = 0xE6F9E20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLike = 0xE6FA0F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCommentAvailable = 0xE6FA4F0u;
    static constexpr ::std::uintptr_t kRva_m_GetSubCommentCount = 0xE6FA560u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6FA6E0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE6FA6F0u;
    static constexpr ::std::uintptr_t kRva_get_PostDay = 0xE6FA700u;
    static constexpr ::std::uintptr_t kRva_set_PostDay = 0xE6FA710u;
    static constexpr ::std::uintptr_t kRva_get_IsLike = 0xE6FA720u;
    static constexpr ::std::uintptr_t kRva_set_IsLike = 0xE6FA730u;
    static constexpr ::std::uintptr_t kRva_get_Likes = 0xE6FA740u;
    static constexpr ::std::uintptr_t kRva_set_Likes = 0xE6FA750u;
    static constexpr ::std::uintptr_t kRva_get_IsRead = 0xE6FA760u;
    static constexpr ::std::uintptr_t kRva_set_IsRead = 0xE6FA770u;
    static constexpr ::std::uintptr_t kRva_get_ImgID = 0xE6FA780u;
    static constexpr ::std::uintptr_t kRva_set_ImgID = 0xE6FA790u;
    static constexpr ::std::uintptr_t kRva_get_TemplateID = 0xE6FA7A0u;
    static constexpr ::std::uintptr_t kRva_set_TemplateID = 0xE6FA7B0u;
    static constexpr ::std::uintptr_t kRva_get_CommentDataDict = 0xE6FA7C0u;
    static constexpr ::std::uintptr_t kRva_set_CommentDataDict = 0xE6FA7D0u;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xE6FA7E0u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xE6FA7F0u;
    static constexpr ::std::uintptr_t kRva_get_ReadCommentCount = 0xE6FA800u;
    static constexpr ::std::uintptr_t kRva_set_ReadCommentCount = 0xE6FA810u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE6FA820u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE6FA830u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xE6FA840u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xE6FA850u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE6EFBA0u;
    static constexpr ::std::uintptr_t kRva_get_SpRow = 0xE6FA670u;
    static constexpr ::std::uintptr_t kRva_get_IsMyPost = 0xE6F9600u;
    static constexpr ::std::uintptr_t kRva_get_IsMissionTypePost = 0xE6EF8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSNSPostData_TypeDefinitionIndex = 68786u;
#pragma pack(push, 1)
class HeliobusSNSPostData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* m_CommentDataDict_k_u_BackingField; // 0x10
    ::RPG::GameCore::HeliobusPostRow* m_Row; // 0x18
    ::RPG::GameCore::HeliobusSpecialPostRow* m_SpRow; // 0x20
    ::System::UInt32 m_ImgID_k_u_BackingField; // 0x28
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x2C
    ::RPG::GameCore::HeliobusPostType PostType; // 0x30
    ::System::UInt32 m_Likes_k_u_BackingField; // 0x34
    ::System::UInt32 m_ReadCommentCount_k_u_BackingField; // 0x38
    ::System::UInt32 m_PostDay_k_u_BackingField; // 0x3C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::System::Boolean m_IsRead_k_u_BackingField; // 0x44
    ::System::Boolean m_IsLike_k_u_BackingField; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x58
    ::System::UInt32 m_TemplateID_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::HeliobusSNSPostData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6F8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::HeliobusSNSPostData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeliobusSNSPostData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncPost = ::System::Void (*)(void*, ::BGOMIHEFHPA*, const ::MethodInfo*);
    struct Hook_SyncPost { static constexpr ::std::uintptr_t rva = 0xE6F83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPost"; using Fn = Fn_SyncPost; };
    ::System::Void SyncPost(::BGOMIHEFHPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SYNCPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGOMIHEFHPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SYNCPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRead { static constexpr ::std::uintptr_t rva = 0xE6F8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRead"; using Fn = Fn_SetRead; };
    ::System::Void SetRead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SETREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SETREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLike { static constexpr ::std::uintptr_t rva = 0xE6F8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLike"; using Fn = Fn_SetLike; };
    ::System::Void SetLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SETLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SETLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsCanReply = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanReply { static constexpr ::std::uintptr_t rva = 0xE6EF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanReply"; using Fn = Fn_CheckIsCanReply; };
    ::System::Boolean CheckIsCanReply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCANREPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCANREPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsCanReplyComment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanReplyComment { static constexpr ::std::uintptr_t rva = 0xE6F0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanReplyComment"; using Fn = Fn_CheckIsCanReplyComment; };
    ::System::Boolean CheckIsCanReplyComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCANREPLYCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCANREPLYCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCommentCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommentCount { static constexpr ::std::uintptr_t rva = 0xE6F9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommentCount"; using Fn = Fn_GetCommentCount; };
    ::System::UInt32 GetCommentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GETCOMMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GETCOMMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsAvailable { static constexpr ::std::uintptr_t rva = 0xE6EF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsAvailable"; using Fn = Fn_CheckIsAvailable; };
    ::System::Boolean CheckIsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLike = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLike { static constexpr ::std::uintptr_t rva = 0xE6F9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLike"; using Fn = Fn_UpdateLike; };
    ::System::Void UpdateLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_UPDATELIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_UPDATELIKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLike = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLike { static constexpr ::std::uintptr_t rva = 0xE6FA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLike"; using Fn = Fn_m_UpdateLike; };
    ::System::Void m_UpdateLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_UPDATELIKE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_UPDATELIKE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCommentAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsCommentAvailable { static constexpr ::std::uintptr_t rva = 0xE6FA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCommentAvailable"; using Fn = Fn_m_CheckIsCommentAvailable; };
    ::System::Boolean m_CheckIsCommentAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCOMMENTAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_CHECKISCOMMENTAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSubCommentCount = ::System::UInt32 (*)(void*, ::RPG::Client::HeliobusSNSCommentData*, const ::MethodInfo*);
    struct Hook_m_GetSubCommentCount { static constexpr ::std::uintptr_t rva = 0xE6FA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubCommentCount"; using Fn = Fn_m_GetSubCommentCount; };
    ::System::UInt32 m_GetSubCommentCount(::RPG::Client::HeliobusSNSCommentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GETSUBCOMMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::HeliobusSNSCommentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GETSUBCOMMENTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6FA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE6FA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostDay { static constexpr ::std::uintptr_t rva = 0xE6FA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostDay"; using Fn = Fn_get_PostDay; };
    ::System::UInt32 get_PostDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_POSTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_POSTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PostDay { static constexpr ::std::uintptr_t rva = 0xE6FA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostDay"; using Fn = Fn_set_PostDay; };
    ::System::Void set_PostDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_POSTDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_POSTDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLike = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLike { static constexpr ::std::uintptr_t rva = 0xE6FA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLike"; using Fn = Fn_get_IsLike; };
    ::System::Boolean get_IsLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISLIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISLIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLike { static constexpr ::std::uintptr_t rva = 0xE6FA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLike"; using Fn = Fn_set_IsLike; };
    ::System::Void set_IsLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ISLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Likes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Likes { static constexpr ::std::uintptr_t rva = 0xE6FA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Likes"; using Fn = Fn_get_Likes; };
    ::System::UInt32 get_Likes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_LIKES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_LIKES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Likes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Likes { static constexpr ::std::uintptr_t rva = 0xE6FA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Likes"; using Fn = Fn_set_Likes; };
    ::System::Void set_Likes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_LIKES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_LIKES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRead { static constexpr ::std::uintptr_t rva = 0xE6FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRead"; using Fn = Fn_get_IsRead; };
    ::System::Boolean get_IsRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRead { static constexpr ::std::uintptr_t rva = 0xE6FA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRead"; using Fn = Fn_set_IsRead; };
    ::System::Void set_IsRead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ISREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_ISREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImgID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgID { static constexpr ::std::uintptr_t rva = 0xE6FA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgID"; using Fn = Fn_get_ImgID; };
    ::System::UInt32 get_ImgID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_IMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_IMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImgID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ImgID { static constexpr ::std::uintptr_t rva = 0xE6FA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImgID"; using Fn = Fn_set_ImgID; };
    ::System::Void set_ImgID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_IMGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_IMGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TemplateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TemplateID { static constexpr ::std::uintptr_t rva = 0xE6FA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TemplateID"; using Fn = Fn_get_TemplateID; };
    ::System::UInt32 get_TemplateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_TEMPLATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_TEMPLATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TemplateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TemplateID { static constexpr ::std::uintptr_t rva = 0xE6FA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TemplateID"; using Fn = Fn_set_TemplateID; };
    ::System::Void set_TemplateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_TEMPLATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_TEMPLATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentDataDict { static constexpr ::std::uintptr_t rva = 0xE6FA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentDataDict"; using Fn = Fn_get_CommentDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* get_CommentDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_COMMENTDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_COMMENTDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>*, const ::MethodInfo*);
    struct Hook_set_CommentDataDict { static constexpr ::std::uintptr_t rva = 0xE6FA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentDataDict"; using Fn = Fn_set_CommentDataDict; };
    ::System::Void set_CommentDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_COMMENTDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_COMMENTDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xE6FA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xE6FA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReadCommentCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadCommentCount { static constexpr ::std::uintptr_t rva = 0xE6FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadCommentCount"; using Fn = Fn_get_ReadCommentCount; };
    ::System::UInt32 get_ReadCommentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_READCOMMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_READCOMMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadCommentCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReadCommentCount { static constexpr ::std::uintptr_t rva = 0xE6FA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadCommentCount"; using Fn = Fn_set_ReadCommentCount; };
    ::System::Void set_ReadCommentCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_READCOMMENTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_READCOMMENTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE6FA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE6FA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xE6FA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xE6FA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::HeliobusPostRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE6EFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::HeliobusPostRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeliobusPostRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpRow = ::RPG::GameCore::HeliobusSpecialPostRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpRow { static constexpr ::std::uintptr_t rva = 0xE6FA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpRow"; using Fn = Fn_get_SpRow; };
    ::RPG::GameCore::HeliobusSpecialPostRow* get_SpRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_SPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeliobusSpecialPostRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_SPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMyPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMyPost { static constexpr ::std::uintptr_t rva = 0xE6F9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMyPost"; using Fn = Fn_get_IsMyPost; };
    ::System::Boolean get_IsMyPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISMYPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISMYPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMissionTypePost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMissionTypePost { static constexpr ::std::uintptr_t rva = 0xE6EF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMissionTypePost"; using Fn = Fn_get_IsMissionTypePost; };
    ::System::Boolean get_IsMissionTypePost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISMISSIONTYPEPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSPOSTDATA_GET_ISMISSIONTYPEPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSNSPostData) == 0x70, "HeliobusSNSPostData size mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_CommentDataDict_k_u_BackingField) == 0x10, "HeliobusSNSPostData.m_CommentDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_Row) == 0x18, "HeliobusSNSPostData.m_Row offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_SpRow) == 0x20, "HeliobusSNSPostData.m_SpRow offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_ImgID_k_u_BackingField) == 0x28, "HeliobusSNSPostData.m_ImgID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_UserID_k_u_BackingField) == 0x2C, "HeliobusSNSPostData.m_UserID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, PostType) == 0x30, "HeliobusSNSPostData.PostType offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_Likes_k_u_BackingField) == 0x34, "HeliobusSNSPostData.m_Likes_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_ReadCommentCount_k_u_BackingField) == 0x38, "HeliobusSNSPostData.m_ReadCommentCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_PostDay_k_u_BackingField) == 0x3C, "HeliobusSNSPostData.m_PostDay_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_ID_k_u_BackingField) == 0x40, "HeliobusSNSPostData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_IsRead_k_u_BackingField) == 0x44, "HeliobusSNSPostData.m_IsRead_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_IsLike_k_u_BackingField) == 0x45, "HeliobusSNSPostData.m_IsLike_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_Content_k_u_BackingField) == 0x48, "HeliobusSNSPostData.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_Title_k_u_BackingField) == 0x58, "HeliobusSNSPostData.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSPostData, m_TemplateID_k_u_BackingField) == 0x68, "HeliobusSNSPostData.m_TemplateID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
