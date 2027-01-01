#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7B1C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CLEARREDDOT_OFFSET UNITYSDK_OFFSET(0xE7B1DD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SETDEFAULTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xE7B1EB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_TEXTBTNGO_OFFSET UNITYSDK_OFFSET(0xE7B1F00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GOTO_OFFSET UNITYSDK_OFFSET(0xE7B25E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNGO_OFFSET UNITYSDK_OFFSET(0xE7B2A60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNGO_OFFSET UNITYSDK_OFFSET(0xE7B2A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7B2A80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7B2A90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNIMAGE_OFFSET UNITYSDK_OFFSET(0xE7B2AA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNIMAGE_OFFSET UNITYSDK_OFFSET(0xE7B2AB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNLINK_OFFSET UNITYSDK_OFFSET(0xE7B2AC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNLINK_OFFSET UNITYSDK_OFFSET(0xE7B2AD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_POSTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B2AE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_POSTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B2AF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_DEFAULTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xE7B2B00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_DEFAULTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xE7B2B10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_GUID_OFFSET UNITYSDK_OFFSET(0xE7B2B20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_GUID_OFFSET UNITYSDK_OFFSET(0xE7B2B30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE7B2B40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xE7B2BE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0xE7B2BF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_3_OFFSET UNITYSDK_OFFSET(0xE7B2E20)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85166u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnBtnGo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnBtnLink_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LimaoNewsTutorialService = 0x30u;
    static constexpr ::std::size_t kField_m_OnBtnImage_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Messenger = 0x40u;
    static constexpr ::std::size_t kField_m_OnBtnClose_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PostViewModel_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DefaultCommentID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Guid_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7B1C30u;
    static constexpr ::std::uintptr_t kRva_ClearRedDot = 0xE7B1DD0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultCommentID = 0xE7B1EB0u;
    static constexpr ::std::uintptr_t kRva_get_TextBtnGo = 0xE7B1F00u;
    static constexpr ::std::uintptr_t kRva_m_Goto = 0xE7B25E0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnGo = 0xE7B2A60u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnGo = 0xE7B2A70u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnClose = 0xE7B2A80u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnClose = 0xE7B2A90u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnImage = 0xE7B2AA0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnImage = 0xE7B2AB0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnLink = 0xE7B2AC0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnLink = 0xE7B2AD0u;
    static constexpr ::std::uintptr_t kRva_get_PostViewModel = 0xE7B2AE0u;
    static constexpr ::std::uintptr_t kRva_set_PostViewModel = 0xE7B2AF0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultCommentID = 0xE7B2B00u;
    static constexpr ::std::uintptr_t kRva_set_DefaultCommentID = 0xE7B2B10u;
    static constexpr ::std::uintptr_t kRva_get_Guid = 0xE7B2B20u;
    static constexpr ::std::uintptr_t kRva_set_Guid = 0xE7B2B30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE7B2B40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xE7B2BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_2 = 0xE7B2BF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_3 = 0xE7B2E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostDetailViewModel_TypeDefinitionIndex = 85166u;
#pragma pack(push, 1)
class LimaoNewsPostDetailViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_OnBtnGo_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* m_OnBtnLink_k_u_BackingField; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsTutorialService* m_LimaoNewsTutorialService; // 0x30
    ::Sofa::Core::SimpleCommand* m_OnBtnImage_k_u_BackingField; // 0x38
    ::OBJANKHLNGO* m_Messenger; // 0x40
    ::Sofa::Core::SimpleCommand* m_OnBtnClose_k_u_BackingField; // 0x48
    ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* m_PostViewModel_k_u_BackingField; // 0x50
    ::System::UInt32 m_DefaultCommentID_k_u_BackingField; // 0x58
    ::System::Guid m_Guid_k_u_BackingField; // 0x5C
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, ::OBJANKHLNGO*, ::RPG::Client::LimaoNews::LimaoNewsTutorialService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7B1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsPostViewModel* a1, ::OBJANKHLNGO* a2, ::RPG::Client::LimaoNews::LimaoNewsTutorialService* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, ::OBJANKHLNGO*, ::RPG::Client::LimaoNews::LimaoNewsTutorialService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRedDot { static constexpr ::std::uintptr_t rva = 0xE7B1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRedDot"; using Fn = Fn_ClearRedDot; };
    ::System::Void ClearRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CLEARREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CLEARREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultCommentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDefaultCommentID { static constexpr ::std::uintptr_t rva = 0xE7B1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultCommentID"; using Fn = Fn_SetDefaultCommentID; };
    ::System::Void SetDefaultCommentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SETDEFAULTCOMMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SETDEFAULTCOMMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextBtnGo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextBtnGo { static constexpr ::std::uintptr_t rva = 0xE7B1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextBtnGo"; using Fn = Fn_get_TextBtnGo; };
    ::System::String* get_TextBtnGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_TEXTBTNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_TEXTBTNGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Goto = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Goto { static constexpr ::std::uintptr_t rva = 0xE7B25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Goto"; using Fn = Fn_m_Goto; };
    ::System::Void m_Goto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GOTO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnBtnGo = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnGo { static constexpr ::std::uintptr_t rva = 0xE7B2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnGo"; using Fn = Fn_get_OnBtnGo; };
    ::Sofa::Core::SimpleCommand* get_OnBtnGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnGo = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnGo { static constexpr ::std::uintptr_t rva = 0xE7B2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnGo"; using Fn = Fn_set_OnBtnGo; };
    ::System::Void set_OnBtnGo(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7B2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnClose"; using Fn = Fn_get_OnBtnClose; };
    ::Sofa::Core::SimpleCommand* get_OnBtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7B2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnClose"; using Fn = Fn_set_OnBtnClose; };
    ::System::Void set_OnBtnClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnImage = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnImage { static constexpr ::std::uintptr_t rva = 0xE7B2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnImage"; using Fn = Fn_get_OnBtnImage; };
    ::Sofa::Core::SimpleCommand* get_OnBtnImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnImage = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnImage { static constexpr ::std::uintptr_t rva = 0xE7B2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnImage"; using Fn = Fn_set_OnBtnImage; };
    ::System::Void set_OnBtnImage(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnLink = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnLink { static constexpr ::std::uintptr_t rva = 0xE7B2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnLink"; using Fn = Fn_get_OnBtnLink; };
    ::Sofa::Core::SimpleCommand* get_OnBtnLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_ONBTNLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnLink = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnLink { static constexpr ::std::uintptr_t rva = 0xE7B2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnLink"; using Fn = Fn_set_OnBtnLink; };
    ::System::Void set_OnBtnLink(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_ONBTNLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostViewModel = ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostViewModel { static constexpr ::std::uintptr_t rva = 0xE7B2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostViewModel"; using Fn = Fn_get_PostViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* get_PostViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_POSTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_POSTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, const ::MethodInfo*);
    struct Hook_set_PostViewModel { static constexpr ::std::uintptr_t rva = 0xE7B2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostViewModel"; using Fn = Fn_set_PostViewModel; };
    ::System::Void set_PostViewModel(::RPG::Client::LimaoNews::LimaoNewsPostViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_POSTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_POSTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultCommentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultCommentID { static constexpr ::std::uintptr_t rva = 0xE7B2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultCommentID"; using Fn = Fn_get_DefaultCommentID; };
    ::System::UInt32 get_DefaultCommentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_DEFAULTCOMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_DEFAULTCOMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultCommentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DefaultCommentID { static constexpr ::std::uintptr_t rva = 0xE7B2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultCommentID"; using Fn = Fn_set_DefaultCommentID; };
    ::System::Void set_DefaultCommentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_DEFAULTCOMMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_DEFAULTCOMMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Guid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_Guid { static constexpr ::std::uintptr_t rva = 0xE7B2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Guid"; using Fn = Fn_get_Guid; };
    ::System::Guid get_Guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Guid = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_Guid { static constexpr ::std::uintptr_t rva = 0xE7B2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Guid"; using Fn = Fn_set_Guid; };
    ::System::Void set_Guid(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_GUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_SET_GUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE7B2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xE7B2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::Void u_u_ctor_b_u_0_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xE7B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_2"; using Fn = Fn_u_u_ctor_b_u_0_2; };
    ::System::Void u_u_ctor_b_u_0_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0xE7B2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_3"; using Fn = Fn_u_u_ctor_b_u_0_3; };
    ::System::Void u_u_ctor_b_u_0_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILVIEWMODEL_CTOR_B_0_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostDetailViewModel) == 0x70, "LimaoNewsPostDetailViewModel size mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_OnBtnGo_k_u_BackingField) == 0x20, "LimaoNewsPostDetailViewModel.m_OnBtnGo_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_OnBtnLink_k_u_BackingField) == 0x28, "LimaoNewsPostDetailViewModel.m_OnBtnLink_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_LimaoNewsTutorialService) == 0x30, "LimaoNewsPostDetailViewModel.m_LimaoNewsTutorialService offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_OnBtnImage_k_u_BackingField) == 0x38, "LimaoNewsPostDetailViewModel.m_OnBtnImage_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_Messenger) == 0x40, "LimaoNewsPostDetailViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_OnBtnClose_k_u_BackingField) == 0x48, "LimaoNewsPostDetailViewModel.m_OnBtnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_PostViewModel_k_u_BackingField) == 0x50, "LimaoNewsPostDetailViewModel.m_PostViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_DefaultCommentID_k_u_BackingField) == 0x58, "LimaoNewsPostDetailViewModel.m_DefaultCommentID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailViewModel, m_Guid_k_u_BackingField) == 0x5C, "LimaoNewsPostDetailViewModel.m_Guid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
