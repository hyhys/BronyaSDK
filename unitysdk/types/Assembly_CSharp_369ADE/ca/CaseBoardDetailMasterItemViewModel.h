#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CaseBoardDetailItemBaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE25B0A0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE25B2B0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE25AEF0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TABMAINTITLE_OFFSET UNITYSDK_OFFSET(0xE25AF40)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TABSUBTITLE_OFFSET UNITYSDK_OFFSET(0xE25AFA0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_MASTER_OFFSET UNITYSDK_OFFSET(0xE25B080)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_MASTERCLASS_OFFSET UNITYSDK_OFFSET(0xE25B090)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CREATEWITHSERVANTTAB_OFFSET UNITYSDK_OFFSET(0xE25B2D0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GETDEFAULTMASTERTABMAINTITLE_OFFSET UNITYSDK_OFFSET(0xE25B140)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GETDEFAULTMASTERCLASS_OFFSET UNITYSDK_OFFSET(0xE25B230)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardDetailMasterItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85504u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Master_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MasterClass_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TabMainTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25B0A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE25B2B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE25AEF0u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_get_TabMainTitle = 0xE25AF40u;
    static constexpr int kSlot_get_TabMainTitle = 5;
    static constexpr ::std::uintptr_t kRva_get_TabSubTitle = 0xE25AFA0u;
    static constexpr int kSlot_get_TabSubTitle = 6;
    static constexpr ::std::uintptr_t kRva_get_Master = 0xE25B080u;
    static constexpr ::std::uintptr_t kRva_get_MasterClass = 0xE25B090u;
    static constexpr ::std::uintptr_t kRva_CreateWithServantTab = 0xE25B2D0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultMasterTabMainTitle = 0xE25B140u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultMasterClass = 0xE25B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardDetailMasterItemViewModel_TypeDefinitionIndex = 85504u;
#pragma pack(push, 1)
class CaseBoardDetailMasterItemViewModel : public ::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel {
public:
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* m_Master_k_u_BackingField; // 0x10
    ::System::String* m_MasterClass_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_TabMainTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE25B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, ::RPG::Client::TextID a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::FateRin::CaseBoard::DetailType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE25AEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::FateRin::CaseBoard::DetailType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::DetailType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::CaseBoard::DetailType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::CaseBoard::DetailType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TabMainTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabMainTitle { static constexpr ::std::uintptr_t rva = 0xE25AF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TabMainTitle"; using Fn = Fn_get_TabMainTitle; };
    ::RPG::Client::TextID get_TabMainTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TABMAINTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TABMAINTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TabMainTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TabSubTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabSubTitle { static constexpr ::std::uintptr_t rva = 0xE25AFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TabSubTitle"; using Fn = Fn_get_TabSubTitle; };
    ::RPG::Client::TextID get_TabSubTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TABSUBTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_TABSUBTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TabSubTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Master = ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Master { static constexpr ::std::uintptr_t rva = 0xE25B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Master"; using Fn = Fn_get_Master; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* get_Master(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_MASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_MASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterClass = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterClass { static constexpr ::std::uintptr_t rva = 0xE25B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterClass"; using Fn = Fn_get_MasterClass; };
    ::System::String* get_MasterClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_MASTERCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GET_MASTERCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateWithServantTab = ::RPG::Client::FateRin::CaseBoard::CaseBoardDetailMasterItemViewModel* (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::System::String*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateWithServantTab { static constexpr ::std::uintptr_t rva = 0xE25B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithServantTab"; using Fn = Fn_CreateWithServantTab; };
    static ::RPG::Client::FateRin::CaseBoard::CaseBoardDetailMasterItemViewModel* CreateWithServantTab(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, ::System::String* a2, ::RPG::Client::TextID a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CREATEWITHSERVANTTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailMasterItemViewModel* (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::System::String*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_CREATEWITHSERVANTTAB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetDefaultMasterTabMainTitle = ::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetDefaultMasterTabMainTitle { static constexpr ::std::uintptr_t rva = 0xE25B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultMasterTabMainTitle"; using Fn = Fn_m_GetDefaultMasterTabMainTitle; };
    static ::RPG::Client::TextID m_GetDefaultMasterTabMainTitle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GETDEFAULTMASTERTABMAINTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GETDEFAULTMASTERTABMAINTITLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetDefaultMasterClass = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetDefaultMasterClass { static constexpr ::std::uintptr_t rva = 0xE25B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultMasterClass"; using Fn = Fn_m_GetDefaultMasterClass; };
    static ::System::String* m_GetDefaultMasterClass(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GETDEFAULTMASTERCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILMASTERITEMVIEWMODEL_GETDEFAULTMASTERCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardDetailMasterItemViewModel) == 0x30, "CaseBoardDetailMasterItemViewModel size mismatch");
static_assert(offsetof(CaseBoardDetailMasterItemViewModel, m_Master_k_u_BackingField) == 0x10, "CaseBoardDetailMasterItemViewModel.m_Master_k_u_BackingField offset mismatch");
static_assert(offsetof(CaseBoardDetailMasterItemViewModel, m_MasterClass_k_u_BackingField) == 0x18, "CaseBoardDetailMasterItemViewModel.m_MasterClass_k_u_BackingField offset mismatch");
static_assert(offsetof(CaseBoardDetailMasterItemViewModel, m_TabMainTitle) == 0x20, "CaseBoardDetailMasterItemViewModel.m_TabMainTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
