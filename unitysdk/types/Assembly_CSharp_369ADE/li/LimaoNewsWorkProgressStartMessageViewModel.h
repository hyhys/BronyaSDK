#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D2670)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7D2590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xE7D2690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xE7D26A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE7D26B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE7D26C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE7D26D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE7D26E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_ISINFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE7D26F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_ISINFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE7D2700)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressStartMessageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85139u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsInFinishState_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Message_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D2670u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7D2590u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0xE7D2690u;
    static constexpr ::std::uintptr_t kRva_set_Message = 0xE7D26A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE7D26B0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE7D26C0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE7D26D0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconPath = 0xE7D26E0u;
    static constexpr ::std::uintptr_t kRva_get_IsInFinishState = 0xE7D26F0u;
    static constexpr ::std::uintptr_t kRva_set_IsInFinishState = 0xE7D2700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressStartMessageViewModel_TypeDefinitionIndex = 85139u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressStartMessageViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::String* m_HeadIconPath_k_u_BackingField; // 0x20
    ::System::Boolean m_IsInFinishState_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::TextID m_Message_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7D2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* Create(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Message = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0xE7D2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::RPG::Client::TextID get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_MESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Message = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Message { static constexpr ::std::uintptr_t rva = 0xE7D26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Message"; using Fn = Fn_set_Message; };
    ::System::Void set_Message(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_MESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_MESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE7D26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE7D26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE7D26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE7D26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconPath"; using Fn = Fn_set_HeadIconPath; };
    ::System::Void set_HeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_HEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_HEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInFinishState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFinishState { static constexpr ::std::uintptr_t rva = 0xE7D26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFinishState"; using Fn = Fn_get_IsInFinishState; };
    ::System::Boolean get_IsInFinishState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_ISINFINISHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_GET_ISINFINISHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInFinishState { static constexpr ::std::uintptr_t rva = 0xE7D2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInFinishState"; using Fn = Fn_set_IsInFinishState; };
    ::System::Void set_IsInFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_ISINFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTMESSAGEVIEWMODEL_SET_ISINFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressStartMessageViewModel) == 0x50, "LimaoNewsWorkProgressStartMessageViewModel size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartMessageViewModel, m_HeadIconPath_k_u_BackingField) == 0x20, "LimaoNewsWorkProgressStartMessageViewModel.m_HeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartMessageViewModel, m_IsInFinishState_k_u_BackingField) == 0x28, "LimaoNewsWorkProgressStartMessageViewModel.m_IsInFinishState_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartMessageViewModel, m_Message_k_u_BackingField) == 0x30, "LimaoNewsWorkProgressStartMessageViewModel.m_Message_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartMessageViewModel, m_Name_k_u_BackingField) == 0x40, "LimaoNewsWorkProgressStartMessageViewModel.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
