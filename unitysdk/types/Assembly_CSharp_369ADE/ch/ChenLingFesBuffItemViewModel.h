#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCD390)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_ICONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCCE650)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xDCCE660)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xDCCD410)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xDCCE4B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xDCCE6C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xDCCD540)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDCCE720)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDCCD7A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xDCCE530)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_SHOWSPLITLINE_OFFSET UNITYSDK_OFFSET(0xDCCE5E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_SHOWSPLITLINE_OFFSET UNITYSDK_OFFSET(0xDCCD8E0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesBuffItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86810u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList = 0x20u;
    static constexpr ::std::size_t kField_m_IconViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NameTextID = 0x30u;
    static constexpr ::std::size_t kField_m_ShowSplitLine = 0x40u;
    static constexpr ::std::size_t kField_m_DescTextID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCD390u;
    static constexpr ::std::uintptr_t kRva_get_IconViewModel = 0xDCCE650u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xDCCE660u;
    static constexpr ::std::uintptr_t kRva_set_NameTextID = 0xDCCD410u;
    static constexpr ::std::uintptr_t kRva_get_NameText = 0xDCCE4B0u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xDCCE6C0u;
    static constexpr ::std::uintptr_t kRva_set_DescTextID = 0xDCCD540u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xDCCE720u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xDCCD7A0u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xDCCE530u;
    static constexpr ::std::uintptr_t kRva_get_ShowSplitLine = 0xDCCE5E0u;
    static constexpr ::std::uintptr_t kRva_set_ShowSplitLine = 0xDCCD8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesBuffItemViewModel_TypeDefinitionIndex = 86810u;
#pragma pack(push, 1)
class ChenLingFesBuffItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppArray<::System::Int32>* m_ParamList; // 0x20
    ::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* m_IconViewModel_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_NameTextID; // 0x30
    ::System::Boolean m_ShowSplitLine; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::TextID m_DescTextID; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconViewModel = ::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconViewModel { static constexpr ::std::uintptr_t rva = 0xDCCE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconViewModel"; using Fn = Fn_get_IconViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* get_IconViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_ICONVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesBuffIconViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_ICONVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xDCCE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NameTextID { static constexpr ::std::uintptr_t rva = 0xDCCD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameTextID"; using Fn = Fn_set_NameTextID; };
    ::System::Void set_NameTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_NAMETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_NAMETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameText { static constexpr ::std::uintptr_t rva = 0xDCCE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameText"; using Fn = Fn_get_NameText; };
    ::System::String* get_NameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_NAMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_NAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xDCCE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescTextID { static constexpr ::std::uintptr_t rva = 0xDCCD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescTextID"; using Fn = Fn_set_DescTextID; };
    ::System::Void set_DescTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_DESCTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_DESCTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xDCCE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::Int32>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xDCCD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xDCCE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowSplitLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowSplitLine { static constexpr ::std::uintptr_t rva = 0xDCCE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSplitLine"; using Fn = Fn_get_ShowSplitLine; };
    ::System::Boolean get_ShowSplitLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_SHOWSPLITLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_GET_SHOWSPLITLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowSplitLine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowSplitLine { static constexpr ::std::uintptr_t rva = 0xDCCD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowSplitLine"; using Fn = Fn_set_ShowSplitLine; };
    ::System::Void set_ShowSplitLine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_SHOWSPLITLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFITEMVIEWMODEL_SET_SHOWSPLITLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesBuffItemViewModel) == 0x58, "ChenLingFesBuffItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesBuffItemViewModel, m_ParamList) == 0x20, "ChenLingFesBuffItemViewModel.m_ParamList offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemViewModel, m_IconViewModel_k_u_BackingField) == 0x28, "ChenLingFesBuffItemViewModel.m_IconViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemViewModel, m_NameTextID) == 0x30, "ChenLingFesBuffItemViewModel.m_NameTextID offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemViewModel, m_ShowSplitLine) == 0x40, "ChenLingFesBuffItemViewModel.m_ShowSplitLine offset mismatch");
static_assert(offsetof(ChenLingFesBuffItemViewModel, m_DescTextID) == 0x48, "ChenLingFesBuffItemViewModel.m_DescTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
