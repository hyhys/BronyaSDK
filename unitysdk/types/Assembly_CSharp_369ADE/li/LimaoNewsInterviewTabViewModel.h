#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE788C50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_TITLETEXTID_OFFSET UNITYSDK_OFFSET(0xE78C4C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_TABINDEX_OFFSET UNITYSDK_OFFSET(0xE78C4D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_ONBTNTABCLICK_OFFSET UNITYSDK_OFFSET(0xE78C4E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xE78C3B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE78C4F0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInterviewTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85146u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnBtnTabClick_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DetailViewModel = 0x28u;
    static constexpr ::std::size_t kField_m_TabIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TitleTextID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE788C50u;
    static constexpr ::std::uintptr_t kRva_get_TitleTextID = 0xE78C4C0u;
    static constexpr ::std::uintptr_t kRva_get_TabIndex = 0xE78C4D0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnTabClick = 0xE78C4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xE78C3B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE78C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInterviewTabViewModel_TypeDefinitionIndex = 85146u;
#pragma pack(push, 1)
class LimaoNewsInterviewTabViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_OnBtnTabClick_k_u_BackingField; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel* m_DetailViewModel; // 0x28
    ::System::Int32 m_TabIndex_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_TitleTextID_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Int32, ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE788C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::Int32 a2, ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Int32, ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TitleTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleTextID { static constexpr ::std::uintptr_t rva = 0xE78C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleTextID"; using Fn = Fn_get_TitleTextID; };
    ::RPG::Client::TextID get_TitleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_TITLETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_TITLETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIndex { static constexpr ::std::uintptr_t rva = 0xE78C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIndex"; using Fn = Fn_get_TabIndex; };
    ::System::Int32 get_TabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_TABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_TABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnBtnTabClick = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnTabClick { static constexpr ::std::uintptr_t rva = 0xE78C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnTabClick"; using Fn = Fn_get_OnBtnTabClick; };
    ::Sofa::Core::SimpleCommand* get_OnBtnTabClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_ONBTNTABCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_ONBTNTABCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xE78C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE78C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWTABVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInterviewTabViewModel) == 0x48, "LimaoNewsInterviewTabViewModel size mismatch");
static_assert(offsetof(LimaoNewsInterviewTabViewModel, m_OnBtnTabClick_k_u_BackingField) == 0x20, "LimaoNewsInterviewTabViewModel.m_OnBtnTabClick_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsInterviewTabViewModel, m_DetailViewModel) == 0x28, "LimaoNewsInterviewTabViewModel.m_DetailViewModel offset mismatch");
static_assert(offsetof(LimaoNewsInterviewTabViewModel, m_TabIndex_k_u_BackingField) == 0x30, "LimaoNewsInterviewTabViewModel.m_TabIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsInterviewTabViewModel, m_TitleTextID_k_u_BackingField) == 0x38, "LimaoNewsInterviewTabViewModel.m_TitleTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
