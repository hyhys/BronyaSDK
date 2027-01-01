#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7BB0E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE7AF970)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7BB1E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7BB1F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_INTERACTIONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BB200)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_INTERACTIONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7BB210)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE7BB220)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE7BB230)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_PANELTITLE_OFFSET UNITYSDK_OFFSET(0xE7BB240)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_PANELTITLE_OFFSET UNITYSDK_OFFSET(0xE7BB250)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0xE7BB260)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostSubmitViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85156u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_OnBtnClose_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InteractionViewModel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PanelTitle_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7BB0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE7AF970u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnClose = 0xE7BB1E0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnClose = 0xE7BB1F0u;
    static constexpr ::std::uintptr_t kRva_get_InteractionViewModel = 0xE7BB200u;
    static constexpr ::std::uintptr_t kRva_set_InteractionViewModel = 0xE7BB210u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE7BB220u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE7BB230u;
    static constexpr ::std::uintptr_t kRva_get_PanelTitle = 0xE7BB240u;
    static constexpr ::std::uintptr_t kRva_set_PanelTitle = 0xE7BB250u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_0 = 0xE7BB260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostSubmitViewModel_TypeDefinitionIndex = 85156u;
#pragma pack(push, 1)
class LimaoNewsPostSubmitViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::Sofa::Core::SimpleCommand* m_OnBtnClose_k_u_BackingField; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* m_InteractionViewModel_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_PanelTitle_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7BB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsPostData* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostData*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::TextID, ::OBJANKHLNGO*, ::RPG::Client::TextID, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE7AF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::TextID a1, ::OBJANKHLNGO* a2, ::RPG::Client::TextID a3, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::OBJANKHLNGO*, ::RPG::Client::TextID, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_OnBtnClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7BB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnClose"; using Fn = Fn_get_OnBtnClose; };
    ::Sofa::Core::SimpleCommand* get_OnBtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_ONBTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_ONBTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7BB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnClose"; using Fn = Fn_set_OnBtnClose; };
    ::System::Void set_OnBtnClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_ONBTNCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_ONBTNCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractionViewModel = ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionViewModel { static constexpr ::std::uintptr_t rva = 0xE7BB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionViewModel"; using Fn = Fn_get_InteractionViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* get_InteractionViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_INTERACTIONVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_INTERACTIONVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractionViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel*, const ::MethodInfo*);
    struct Hook_set_InteractionViewModel { static constexpr ::std::uintptr_t rva = 0xE7BB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractionViewModel"; using Fn = Fn_set_InteractionViewModel; };
    ::System::Void set_InteractionViewModel(::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_INTERACTIONVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsInteractionViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_INTERACTIONVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE7BB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE7BB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PanelTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelTitle { static constexpr ::std::uintptr_t rva = 0xE7BB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelTitle"; using Fn = Fn_get_PanelTitle; };
    ::RPG::Client::TextID get_PanelTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_PANELTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_GET_PANELTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PanelTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PanelTitle { static constexpr ::std::uintptr_t rva = 0xE7BB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PanelTitle"; using Fn = Fn_set_PanelTitle; };
    ::System::Void set_PanelTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_PANELTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_SET_PANELTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE7BB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_0"; using Fn = Fn_u_u_ctor_b_u_1_0; };
    ::System::Void u_u_ctor_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTSUBMITVIEWMODEL_CTOR_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostSubmitViewModel) == 0x58, "LimaoNewsPostSubmitViewModel size mismatch");
static_assert(offsetof(LimaoNewsPostSubmitViewModel, m_Messenger) == 0x20, "LimaoNewsPostSubmitViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitViewModel, m_OnBtnClose_k_u_BackingField) == 0x28, "LimaoNewsPostSubmitViewModel.m_OnBtnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitViewModel, m_InteractionViewModel_k_u_BackingField) == 0x30, "LimaoNewsPostSubmitViewModel.m_InteractionViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitViewModel, m_Title_k_u_BackingField) == 0x38, "LimaoNewsPostSubmitViewModel.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPostSubmitViewModel, m_PanelTitle_k_u_BackingField) == 0x48, "LimaoNewsPostSubmitViewModel.m_PanelTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
