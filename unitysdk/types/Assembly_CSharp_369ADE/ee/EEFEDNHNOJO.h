#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftChipMoldFilterItemType.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftChipTraitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EEFEDNHNOJO_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3B260)
#define EEFEDNHNOJO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x15D3AEB0)
#define EEFEDNHNOJO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x15D3AEC0)
#define EEFEDNHNOJO_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x15D3AED0)
#define EEFEDNHNOJO_SET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x15D3AEE0)
#define EEFEDNHNOJO_GET_TRAITTYPE_OFFSET UNITYSDK_OFFSET(0x15D3AEF0)
#define EEFEDNHNOJO_SET_TRAITTYPE_OFFSET UNITYSDK_OFFSET(0x15D3AF00)
#define EEFEDNHNOJO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x15D3AF10)
#define EEFEDNHNOJO_SET_NAME_OFFSET UNITYSDK_OFFSET(0x15D3AF20)
#define EEFEDNHNOJO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x15D3AF30)
#define EEFEDNHNOJO_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x15D3AF40)
#define EEFEDNHNOJO_GET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0x15D3AF50)
#define EEFEDNHNOJO_SET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0x15D3AF60)
#define EEFEDNHNOJO_IFNOFKAIFGB_OFFSET UNITYSDK_OFFSET(0x15D3AF70)
#define EEFEDNHNOJO_OLMBPFCOLFK_OFFSET UNITYSDK_OFFSET(0x15D3AFB0)
#define EEFEDNHNOJO_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x15D3B020)
#define EEFEDNHNOJO_SET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x15D3B030)
#define EEFEDNHNOJO_ADD_ONCLICKREQUESTED_OFFSET UNITYSDK_OFFSET(0x15D3B040)
#define EEFEDNHNOJO_REMOVE_ONCLICKREQUESTED_OFFSET UNITYSDK_OFFSET(0x15D3B0C0)
#define EEFEDNHNOJO_ADD_ONISSELECTEDCHANGED_OFFSET UNITYSDK_OFFSET(0x15D3B140)
#define EEFEDNHNOJO_REMOVE_ONISSELECTEDCHANGED_OFFSET UNITYSDK_OFFSET(0x15D3B1A0)
#define EEFEDNHNOJO_BFPGGHFAHCA_OFFSET UNITYSDK_OFFSET(0x15D3B200)

namespace offsets {
struct EEFEDNHNOJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84209u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClickRequested = 0x10u;
    static constexpr ::std::size_t kField_OnIsSelectedChanged = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AttributeType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsRecommended_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x2Du;
    static constexpr ::std::size_t kField_m_IsAvailable_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_TraitType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3B260u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x15D3AEB0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x15D3AEC0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeType = 0x15D3AED0u;
    static constexpr ::std::uintptr_t kRva_set_AttributeType = 0x15D3AEE0u;
    static constexpr ::std::uintptr_t kRva_get_TraitType = 0x15D3AEF0u;
    static constexpr ::std::uintptr_t kRva_set_TraitType = 0x15D3AF00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x15D3AF10u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x15D3AF20u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x15D3AF30u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x15D3AF40u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommended = 0x15D3AF50u;
    static constexpr ::std::uintptr_t kRva_set_IsRecommended = 0x15D3AF60u;
    static constexpr ::std::uintptr_t kRva_IFNOFKAIFGB = 0x15D3AF70u;
    static constexpr ::std::uintptr_t kRva_OLMBPFCOLFK = 0x15D3AFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0x15D3B020u;
    static constexpr ::std::uintptr_t kRva_set_IsAvailable = 0x15D3B030u;
    static constexpr ::std::uintptr_t kRva_add_OnClickRequested = 0x15D3B040u;
    static constexpr ::std::uintptr_t kRva_remove_OnClickRequested = 0x15D3B0C0u;
    static constexpr ::std::uintptr_t kRva_add_OnIsSelectedChanged = 0x15D3B140u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsSelectedChanged = 0x15D3B1A0u;
    static constexpr ::std::uintptr_t kRva_BFPGGHFAHCA = 0x15D3B200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEFEDNHNOJO_TypeDefinitionIndex = 84209u;
#pragma pack(push, 1)
class EEFEDNHNOJO : public ::Il2CppObject {
public:
    ::Il2CppObject* OnClickRequested; // 0x10
    ::System::Action* OnIsSelectedChanged; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::RPG::Client::MechCraft::MechCraftAttributeType m_AttributeType_k_u_BackingField; // 0x28
    ::System::Boolean m_IsRecommended_k_u_BackingField; // 0x2C
    ::System::Boolean FHBNNGCEPFD; // 0x2D
    ::System::Boolean m_IsAvailable_k_u_BackingField; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::RPG::Client::MechCraft::MechCraftChipTraitType m_TraitType_k_u_BackingField; // 0x30
    ::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType m_Type_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x15D3AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x15D3AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftChipMoldFilterItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeType = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeType { static constexpr ::std::uintptr_t rva = 0x15D3AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeType"; using Fn = Fn_get_AttributeType; };
    ::RPG::Client::MechCraft::MechCraftAttributeType get_AttributeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_ATTRIBUTETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_ATTRIBUTETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeType = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_set_AttributeType { static constexpr ::std::uintptr_t rva = 0x15D3AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeType"; using Fn = Fn_set_AttributeType; };
    ::System::Void set_AttributeType(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_ATTRIBUTETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_ATTRIBUTETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitType = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitType { static constexpr ::std::uintptr_t rva = 0x15D3AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitType"; using Fn = Fn_get_TraitType; };
    ::RPG::Client::MechCraft::MechCraftChipTraitType get_TraitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_TRAITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_TRAITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitType = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_set_TraitType { static constexpr ::std::uintptr_t rva = 0x15D3AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitType"; using Fn = Fn_set_TraitType; };
    ::System::Void set_TraitType(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_TRAITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_TRAITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x15D3AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x15D3AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x15D3AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x15D3AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecommended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommended { static constexpr ::std::uintptr_t rva = 0x15D3AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommended"; using Fn = Fn_get_IsRecommended; };
    ::System::Boolean get_IsRecommended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_ISRECOMMENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_ISRECOMMENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecommended = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecommended { static constexpr ::std::uintptr_t rva = 0x15D3AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecommended"; using Fn = Fn_set_IsRecommended; };
    ::System::Void set_IsRecommended(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_ISRECOMMENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_ISRECOMMENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFNOFKAIFGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IFNOFKAIFGB { static constexpr ::std::uintptr_t rva = 0x15D3AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNOFKAIFGB"; using Fn = Fn_IFNOFKAIFGB; };
    ::System::Boolean IFNOFKAIFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_IFNOFKAIFGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_IFNOFKAIFGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMBPFCOLFK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OLMBPFCOLFK { static constexpr ::std::uintptr_t rva = 0x15D3AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMBPFCOLFK"; using Fn = Fn_OLMBPFCOLFK; };
    ::System::Void OLMBPFCOLFK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_OLMBPFCOLFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_OLMBPFCOLFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0x15D3B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvailable { static constexpr ::std::uintptr_t rva = 0x15D3B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvailable"; using Fn = Fn_set_IsAvailable; };
    ::System::Void set_IsAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_SET_ISAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_SET_ISAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnClickRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnClickRequested { static constexpr ::std::uintptr_t rva = 0x15D3B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClickRequested"; using Fn = Fn_add_OnClickRequested; };
    ::System::Void add_OnClickRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_ADD_ONCLICKREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_ADD_ONCLICKREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClickRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnClickRequested { static constexpr ::std::uintptr_t rva = 0x15D3B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClickRequested"; using Fn = Fn_remove_OnClickRequested; };
    ::System::Void remove_OnClickRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_REMOVE_ONCLICKREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_REMOVE_ONCLICKREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsSelectedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsSelectedChanged { static constexpr ::std::uintptr_t rva = 0x15D3B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsSelectedChanged"; using Fn = Fn_add_OnIsSelectedChanged; };
    ::System::Void add_OnIsSelectedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_ADD_ONISSELECTEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_ADD_ONISSELECTEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsSelectedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsSelectedChanged { static constexpr ::std::uintptr_t rva = 0x15D3B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsSelectedChanged"; using Fn = Fn_remove_OnIsSelectedChanged; };
    ::System::Void remove_OnIsSelectedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_REMOVE_ONISSELECTEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_REMOVE_ONISSELECTEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFPGGHFAHCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFPGGHFAHCA { static constexpr ::std::uintptr_t rva = 0x15D3B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFPGGHFAHCA"; using Fn = Fn_BFPGGHFAHCA; };
    ::System::Void BFPGGHFAHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFEDNHNOJO_BFPGGHFAHCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFEDNHNOJO_BFPGGHFAHCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEFEDNHNOJO) == 0x48, "EEFEDNHNOJO size mismatch");
static_assert(offsetof(EEFEDNHNOJO, OnClickRequested) == 0x10, "EEFEDNHNOJO.OnClickRequested offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, OnIsSelectedChanged) == 0x18, "EEFEDNHNOJO.OnIsSelectedChanged offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_IconPath_k_u_BackingField) == 0x20, "EEFEDNHNOJO.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_AttributeType_k_u_BackingField) == 0x28, "EEFEDNHNOJO.m_AttributeType_k_u_BackingField offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_IsRecommended_k_u_BackingField) == 0x2C, "EEFEDNHNOJO.m_IsRecommended_k_u_BackingField offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, FHBNNGCEPFD) == 0x2D, "EEFEDNHNOJO.FHBNNGCEPFD offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_IsAvailable_k_u_BackingField) == 0x2E, "EEFEDNHNOJO.m_IsAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_TraitType_k_u_BackingField) == 0x30, "EEFEDNHNOJO.m_TraitType_k_u_BackingField offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_Type_k_u_BackingField) == 0x34, "EEFEDNHNOJO.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(EEFEDNHNOJO, m_Name_k_u_BackingField) == 0x38, "EEFEDNHNOJO.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
