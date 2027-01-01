#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C1770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE7C1670)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE7C19E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_HINTICONPATH_OFFSET UNITYSDK_OFFSET(0xE7C16B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_HINTICONPATH_OFFSET UNITYSDK_OFFSET(0xE7C1A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_POSTID_OFFSET UNITYSDK_OFFSET(0xE7C1B90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_POSTID_OFFSET UNITYSDK_OFFSET(0xE7C1B00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7C1BD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GOTOPOST_OFFSET UNITYSDK_OFFSET(0xE7C1C10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE7C1FD0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsSponsorItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85160u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HintIconPath = 0x20u;
    static constexpr ::std::size_t kField_m_ClickCommand = 0x28u;
    static constexpr ::std::size_t kField_m_IconPath = 0x30u;
    static constexpr ::std::size_t kField_m_PostID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C1770u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE7C1670u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE7C19E0u;
    static constexpr ::std::uintptr_t kRva_get_HintIconPath = 0xE7C16B0u;
    static constexpr ::std::uintptr_t kRva_set_HintIconPath = 0xE7C1A70u;
    static constexpr ::std::uintptr_t kRva_get_PostID = 0xE7C1B90u;
    static constexpr ::std::uintptr_t kRva_set_PostID = 0xE7C1B00u;
    static constexpr ::std::uintptr_t kRva_get_ClickCommand = 0xE7C1BD0u;
    static constexpr ::std::uintptr_t kRva_m_GotoPost = 0xE7C1C10u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE7C1FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsSponsorItemViewModel_TypeDefinitionIndex = 85160u;
#pragma pack(push, 1)
class LimaoNewsSponsorItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::String* m_HintIconPath; // 0x20
    ::Sofa::Core::SimpleCommand* m_ClickCommand; // 0x28
    ::System::String* m_IconPath; // 0x30
    ::System::UInt32 m_PostID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE7C1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE7C19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintIconPath { static constexpr ::std::uintptr_t rva = 0xE7C16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintIconPath"; using Fn = Fn_get_HintIconPath; };
    ::System::String* get_HintIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_HINTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_HINTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HintIconPath { static constexpr ::std::uintptr_t rva = 0xE7C1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintIconPath"; using Fn = Fn_set_HintIconPath; };
    ::System::Void set_HintIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_HINTICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_HINTICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostID { static constexpr ::std::uintptr_t rva = 0xE7C1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostID"; using Fn = Fn_get_PostID; };
    ::System::UInt32 get_PostID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_POSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_POSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PostID { static constexpr ::std::uintptr_t rva = 0xE7C1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostID"; using Fn = Fn_set_PostID; };
    ::System::Void set_PostID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_POSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_SET_POSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE7C1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCommand"; using Fn = Fn_get_ClickCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_CLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GET_CLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoPost { static constexpr ::std::uintptr_t rva = 0xE7C1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GotoPost"; using Fn = Fn_m_GotoPost; };
    ::System::Void m_GotoPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GOTOPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_GOTOPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE7C1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSPONSORITEMVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsSponsorItemViewModel) == 0x40, "LimaoNewsSponsorItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsSponsorItemViewModel, m_HintIconPath) == 0x20, "LimaoNewsSponsorItemViewModel.m_HintIconPath offset mismatch");
static_assert(offsetof(LimaoNewsSponsorItemViewModel, m_ClickCommand) == 0x28, "LimaoNewsSponsorItemViewModel.m_ClickCommand offset mismatch");
static_assert(offsetof(LimaoNewsSponsorItemViewModel, m_IconPath) == 0x30, "LimaoNewsSponsorItemViewModel.m_IconPath offset mismatch");
static_assert(offsetof(LimaoNewsSponsorItemViewModel, m_PostID) == 0x38, "LimaoNewsSponsorItemViewModel.m_PostID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
