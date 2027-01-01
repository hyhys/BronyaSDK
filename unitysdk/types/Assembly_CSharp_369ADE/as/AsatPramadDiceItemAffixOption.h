#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E5600)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_AFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E5650)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xD8E5660)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD8E5670)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYNAMERELIC_OFFSET UNITYSDK_OFFSET(0xD8E5680)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYICONPATH_OFFSET UNITYSDK_OFFSET(0xD8E5690)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xD8E56A0)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xD8E56B0)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISFORBIDDEN_OFFSET UNITYSDK_OFFSET(0xD8E56C0)
#define RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xD8E56D0)

namespace RPG::Client {
namespace offsets {
struct AsatPramadDiceItemAffixOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69992u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AffixID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyNameRelic_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsInteractable_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsForbidden_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_IsRecommend_k_u_BackingField = 0x32u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x33u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E5600u;
    static constexpr ::std::uintptr_t kRva_get_AffixID = 0xD8E5650u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xD8E5660u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD8E5670u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNameRelic = 0xD8E5680u;
    static constexpr ::std::uintptr_t kRva_get_PropertyIconPath = 0xD8E5690u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommend = 0xD8E56A0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xD8E56B0u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidden = 0xD8E56C0u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractable = 0xD8E56D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsatPramadDiceItemAffixOption_TypeDefinitionIndex = 69992u;
#pragma pack(push, 1)
class AsatPramadDiceItemAffixOption : public ::Il2CppObject {
public:
    ::System::String* m_PropertyIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_AffixID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_PropertyNameRelic_k_u_BackingField; // 0x20
    ::System::Boolean m_IsInteractable_k_u_BackingField; // 0x30
    ::System::Boolean m_IsForbidden_k_u_BackingField; // 0x31
    ::System::Boolean m_IsRecommend_k_u_BackingField; // 0x32
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x33
    ::RPG::GameCore::AvatarPropertyType m_PropertyType_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AvatarPropertyType, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::AvatarPropertyType a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::System::String* a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AvatarPropertyType, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_get_AffixID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffixID { static constexpr ::std::uintptr_t rva = 0xD8E5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffixID"; using Fn = Fn_get_AffixID; };
    ::System::UInt32 get_AffixID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_AFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_AFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xD8E5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD8E5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyNameRelic = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyNameRelic { static constexpr ::std::uintptr_t rva = 0xD8E5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNameRelic"; using Fn = Fn_get_PropertyNameRelic; };
    ::RPG::Client::TextID get_PropertyNameRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYNAMERELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYNAMERELIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyIconPath { static constexpr ::std::uintptr_t rva = 0xD8E5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyIconPath"; using Fn = Fn_get_PropertyIconPath; };
    ::System::String* get_PropertyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_PROPERTYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommend { static constexpr ::std::uintptr_t rva = 0xD8E56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommend"; using Fn = Fn_get_IsRecommend; };
    ::System::Boolean get_IsRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xD8E56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForbidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidden { static constexpr ::std::uintptr_t rva = 0xD8E56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidden"; using Fn = Fn_get_IsForbidden; };
    ::System::Boolean get_IsForbidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISFORBIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISFORBIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractable { static constexpr ::std::uintptr_t rva = 0xD8E56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInteractable"; using Fn = Fn_get_IsInteractable; };
    ::System::Boolean get_IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMAFFIXOPTION_GET_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsatPramadDiceItemAffixOption) == 0x48, "AsatPramadDiceItemAffixOption size mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_PropertyIconPath_k_u_BackingField) == 0x10, "AsatPramadDiceItemAffixOption.m_PropertyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_AffixID_k_u_BackingField) == 0x18, "AsatPramadDiceItemAffixOption.m_AffixID_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_PropertyNameRelic_k_u_BackingField) == 0x20, "AsatPramadDiceItemAffixOption.m_PropertyNameRelic_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_IsInteractable_k_u_BackingField) == 0x30, "AsatPramadDiceItemAffixOption.m_IsInteractable_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_IsForbidden_k_u_BackingField) == 0x31, "AsatPramadDiceItemAffixOption.m_IsForbidden_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_IsRecommend_k_u_BackingField) == 0x32, "AsatPramadDiceItemAffixOption.m_IsRecommend_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_IsSelected_k_u_BackingField) == 0x33, "AsatPramadDiceItemAffixOption.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_PropertyType_k_u_BackingField) == 0x34, "AsatPramadDiceItemAffixOption.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemAffixOption, m_Name_k_u_BackingField) == 0x38, "AsatPramadDiceItemAffixOption.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
