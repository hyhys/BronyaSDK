#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsWebsiteViewTabEnum.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C8700)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xE7C8690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEDEFAULTTAB_OFFSET UNITYSDK_OFFSET(0xE7C8710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATESELECTEDISSUE_OFFSET UNITYSDK_OFFSET(0xE7C8790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETOPOST_OFFSET UNITYSDK_OFFSET(0xE7C8810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETOPOSTANDOPENDETAIL_OFFSET UNITYSDK_OFFSET(0xE7C8890)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATETOPPOST_OFFSET UNITYSDK_OFFSET(0xE7C8910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETONEWPOST_OFFSET UNITYSDK_OFFSET(0xE7C8990)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_VIEWTAB_OFFSET UNITYSDK_OFFSET(0xE7C8A10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_VIEWTAB_OFFSET UNITYSDK_OFFSET(0xE7C8A20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_ISSUEID_OFFSET UNITYSDK_OFFSET(0xE7C8A30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_ISSUEID_OFFSET UNITYSDK_OFFSET(0xE7C8A40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_TOPPOSTID_OFFSET UNITYSDK_OFFSET(0xE7C8A50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_TOPPOSTID_OFFSET UNITYSDK_OFFSET(0xE7C8A60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_MOVETOPOSTID_OFFSET UNITYSDK_OFFSET(0xE7C8A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_MOVETOPOSTID_OFFSET UNITYSDK_OFFSET(0xE7C8A80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_OPENPOSTDETAILID_OFFSET UNITYSDK_OFFSET(0xE7C8A90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_OPENPOSTDETAILID_OFFSET UNITYSDK_OFFSET(0xE7C8AA0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWebsiteViewModelParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85165u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMoveToNewPost = 0x10u;
    static constexpr ::std::size_t kField_m_ViewTab_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IssueID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TopPostID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_OpenPostDetailID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MoveToPostID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C8700u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7C8690u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultTab = 0xE7C8710u;
    static constexpr ::std::uintptr_t kRva_CreateSelectedIssue = 0xE7C8790u;
    static constexpr ::std::uintptr_t kRva_CreateMoveToPost = 0xE7C8810u;
    static constexpr ::std::uintptr_t kRva_CreateMoveToPostAndOpenDetail = 0xE7C8890u;
    static constexpr ::std::uintptr_t kRva_CreateTopPost = 0xE7C8910u;
    static constexpr ::std::uintptr_t kRva_CreateMoveToNewPost = 0xE7C8990u;
    static constexpr ::std::uintptr_t kRva_get_ViewTab = 0xE7C8A10u;
    static constexpr ::std::uintptr_t kRva_set_ViewTab = 0xE7C8A20u;
    static constexpr ::std::uintptr_t kRva_get_IssueID = 0xE7C8A30u;
    static constexpr ::std::uintptr_t kRva_set_IssueID = 0xE7C8A40u;
    static constexpr ::std::uintptr_t kRva_get_TopPostID = 0xE7C8A50u;
    static constexpr ::std::uintptr_t kRva_set_TopPostID = 0xE7C8A60u;
    static constexpr ::std::uintptr_t kRva_get_MoveToPostID = 0xE7C8A70u;
    static constexpr ::std::uintptr_t kRva_set_MoveToPostID = 0xE7C8A80u;
    static constexpr ::std::uintptr_t kRva_get_OpenPostDetailID = 0xE7C8A90u;
    static constexpr ::std::uintptr_t kRva_set_OpenPostDetailID = 0xE7C8AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWebsiteViewModelParam_TypeDefinitionIndex = 85165u;
#pragma pack(push, 1)
class LimaoNewsWebsiteViewModelParam : public ::Il2CppObject {
public:
    ::System::Boolean IsMoveToNewPost; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum m_ViewTab_k_u_BackingField; // 0x14
    ::System::UInt32 m_IssueID_k_u_BackingField; // 0x18
    ::System::UInt32 m_TopPostID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_OpenPostDetailID_k_u_BackingField; // 0x20
    ::System::UInt32 m_MoveToPostID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7C8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateDefaultTab = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum, const ::MethodInfo*);
    struct Hook_CreateDefaultTab { static constexpr ::std::uintptr_t rva = 0xE7C8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultTab"; using Fn = Fn_CreateDefaultTab; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* CreateDefaultTab(::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEDEFAULTTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEDEFAULTTAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSelectedIssue = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateSelectedIssue { static constexpr ::std::uintptr_t rva = 0xE7C8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelectedIssue"; using Fn = Fn_CreateSelectedIssue; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* CreateSelectedIssue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATESELECTEDISSUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATESELECTEDISSUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMoveToPost = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateMoveToPost { static constexpr ::std::uintptr_t rva = 0xE7C8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMoveToPost"; using Fn = Fn_CreateMoveToPost; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* CreateMoveToPost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETOPOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETOPOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMoveToPostAndOpenDetail = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateMoveToPostAndOpenDetail { static constexpr ::std::uintptr_t rva = 0xE7C8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMoveToPostAndOpenDetail"; using Fn = Fn_CreateMoveToPostAndOpenDetail; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* CreateMoveToPostAndOpenDetail(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETOPOSTANDOPENDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETOPOSTANDOPENDETAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateTopPost = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateTopPost { static constexpr ::std::uintptr_t rva = 0xE7C8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTopPost"; using Fn = Fn_CreateTopPost; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* CreateTopPost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATETOPPOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATETOPPOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMoveToNewPost = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(const ::MethodInfo*);
    struct Hook_CreateMoveToNewPost { static constexpr ::std::uintptr_t rva = 0xE7C8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMoveToNewPost"; using Fn = Fn_CreateMoveToNewPost; };
    static ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* CreateMoveToNewPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETONEWPOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewModelParam* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_CREATEMOVETONEWPOST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ViewTab = ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewTab { static constexpr ::std::uintptr_t rva = 0xE7C8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewTab"; using Fn = Fn_get_ViewTab; };
    ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum get_ViewTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_VIEWTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_VIEWTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewTab = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum, const ::MethodInfo*);
    struct Hook_set_ViewTab { static constexpr ::std::uintptr_t rva = 0xE7C8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewTab"; using Fn = Fn_set_ViewTab; };
    ::System::Void set_ViewTab(::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_VIEWTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWebsiteViewTabEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_VIEWTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IssueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueID { static constexpr ::std::uintptr_t rva = 0xE7C8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueID"; using Fn = Fn_get_IssueID; };
    ::System::UInt32 get_IssueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_ISSUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_ISSUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IssueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IssueID { static constexpr ::std::uintptr_t rva = 0xE7C8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IssueID"; using Fn = Fn_set_IssueID; };
    ::System::Void set_IssueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_ISSUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_ISSUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopPostID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopPostID { static constexpr ::std::uintptr_t rva = 0xE7C8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopPostID"; using Fn = Fn_get_TopPostID; };
    ::System::UInt32 get_TopPostID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_TOPPOSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_TOPPOSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopPostID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TopPostID { static constexpr ::std::uintptr_t rva = 0xE7C8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopPostID"; using Fn = Fn_set_TopPostID; };
    ::System::Void set_TopPostID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_TOPPOSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_TOPPOSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveToPostID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveToPostID { static constexpr ::std::uintptr_t rva = 0xE7C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveToPostID"; using Fn = Fn_get_MoveToPostID; };
    ::System::UInt32 get_MoveToPostID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_MOVETOPOSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_MOVETOPOSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveToPostID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoveToPostID { static constexpr ::std::uintptr_t rva = 0xE7C8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveToPostID"; using Fn = Fn_set_MoveToPostID; };
    ::System::Void set_MoveToPostID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_MOVETOPOSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_MOVETOPOSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenPostDetailID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenPostDetailID { static constexpr ::std::uintptr_t rva = 0xE7C8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenPostDetailID"; using Fn = Fn_get_OpenPostDetailID; };
    ::System::UInt32 get_OpenPostDetailID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_OPENPOSTDETAILID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_GET_OPENPOSTDETAILID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenPostDetailID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpenPostDetailID { static constexpr ::std::uintptr_t rva = 0xE7C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenPostDetailID"; using Fn = Fn_set_OpenPostDetailID; };
    ::System::Void set_OpenPostDetailID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_OPENPOSTDETAILID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWEBSITEVIEWMODELPARAM_SET_OPENPOSTDETAILID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWebsiteViewModelParam) == 0x28, "LimaoNewsWebsiteViewModelParam size mismatch");
static_assert(offsetof(LimaoNewsWebsiteViewModelParam, IsMoveToNewPost) == 0x10, "LimaoNewsWebsiteViewModelParam.IsMoveToNewPost offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteViewModelParam, m_ViewTab_k_u_BackingField) == 0x14, "LimaoNewsWebsiteViewModelParam.m_ViewTab_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteViewModelParam, m_IssueID_k_u_BackingField) == 0x18, "LimaoNewsWebsiteViewModelParam.m_IssueID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteViewModelParam, m_TopPostID_k_u_BackingField) == 0x1C, "LimaoNewsWebsiteViewModelParam.m_TopPostID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteViewModelParam, m_OpenPostDetailID_k_u_BackingField) == 0x20, "LimaoNewsWebsiteViewModelParam.m_OpenPostDetailID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWebsiteViewModelParam, m_MoveToPostID_k_u_BackingField) == 0x24, "LimaoNewsWebsiteViewModelParam.m_MoveToPostID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
