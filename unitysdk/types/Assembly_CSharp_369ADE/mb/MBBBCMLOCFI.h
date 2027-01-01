#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MBBBCMLOCFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC87FB00)
#define MBBBCMLOCFI_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xC87F5E0)
#define MBBBCMLOCFI_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xC87F5F0)
#define MBBBCMLOCFI_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xC87F600)
#define MBBBCMLOCFI_SET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xC87F610)
#define MBBBCMLOCFI_GET_PROPERTYNAMESKILLTREE_OFFSET UNITYSDK_OFFSET(0xC87F620)
#define MBBBCMLOCFI_SET_PROPERTYNAMESKILLTREE_OFFSET UNITYSDK_OFFSET(0xC87F630)
#define MBBBCMLOCFI_GET_PROPERTYNAMERELIC_OFFSET UNITYSDK_OFFSET(0xC87F640)
#define MBBBCMLOCFI_SET_PROPERTYNAMERELIC_OFFSET UNITYSDK_OFFSET(0xC87F650)
#define MBBBCMLOCFI_GET_PROPERTYNAMEFILTER_OFFSET UNITYSDK_OFFSET(0xC87F660)
#define MBBBCMLOCFI_SET_PROPERTYNAMEFILTER_OFFSET UNITYSDK_OFFSET(0xC87F670)
#define MBBBCMLOCFI_GET_MAINRELICFILTER_OFFSET UNITYSDK_OFFSET(0xC87F680)
#define MBBBCMLOCFI_SET_MAINRELICFILTER_OFFSET UNITYSDK_OFFSET(0xC87F690)
#define MBBBCMLOCFI_GET_SUBRELICFILTER_OFFSET UNITYSDK_OFFSET(0xC87F6A0)
#define MBBBCMLOCFI_SET_SUBRELICFILTER_OFFSET UNITYSDK_OFFSET(0xC87F6B0)
#define MBBBCMLOCFI_GET_PROPERTYINSTRUCTIONID_OFFSET UNITYSDK_OFFSET(0xC87F6C0)
#define MBBBCMLOCFI_SET_PROPERTYINSTRUCTIONID_OFFSET UNITYSDK_OFFSET(0xC87F6D0)
#define MBBBCMLOCFI_GET_PROPERTYCLASSIFY_OFFSET UNITYSDK_OFFSET(0xC87F6E0)
#define MBBBCMLOCFI_SET_PROPERTYCLASSIFY_OFFSET UNITYSDK_OFFSET(0xC87F6F0)
#define MBBBCMLOCFI_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xC87F700)
#define MBBBCMLOCFI_SET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xC87F710)
#define MBBBCMLOCFI_GET_ISBATTLEDISPLAY_OFFSET UNITYSDK_OFFSET(0xC87F720)
#define MBBBCMLOCFI_SET_ISBATTLEDISPLAY_OFFSET UNITYSDK_OFFSET(0xC87F730)
#define MBBBCMLOCFI_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xC87F740)
#define MBBBCMLOCFI_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xC87F750)
#define MBBBCMLOCFI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC87F760)
#define MBBBCMLOCFI_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC87F770)
#define MBBBCMLOCFI_EQUALS_OFFSET UNITYSDK_OFFSET(0xC87F780)
#define MBBBCMLOCFI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC87F810)
#define MBBBCMLOCFI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC87F900)
#define MBBBCMLOCFI_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC87F940)
#define MBBBCMLOCFI_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC87FA20)

namespace offsets {
struct MBBBCMLOCFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54184u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyNameSkillTree_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MainRelicFilter_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_PropertyNameFilter_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PropertyNameRelic_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PropertyInstructionID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PropertyClassify_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_SubRelicFilter_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsBattleDisplay_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsDisplay_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87FB00u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xC87F5E0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0xC87F5F0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0xC87F600u;
    static constexpr ::std::uintptr_t kRva_set_PropertyName = 0xC87F610u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNameSkillTree = 0xC87F620u;
    static constexpr ::std::uintptr_t kRva_set_PropertyNameSkillTree = 0xC87F630u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNameRelic = 0xC87F640u;
    static constexpr ::std::uintptr_t kRva_set_PropertyNameRelic = 0xC87F650u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNameFilter = 0xC87F660u;
    static constexpr ::std::uintptr_t kRva_set_PropertyNameFilter = 0xC87F670u;
    static constexpr ::std::uintptr_t kRva_get_MainRelicFilter = 0xC87F680u;
    static constexpr ::std::uintptr_t kRva_set_MainRelicFilter = 0xC87F690u;
    static constexpr ::std::uintptr_t kRva_get_SubRelicFilter = 0xC87F6A0u;
    static constexpr ::std::uintptr_t kRva_set_SubRelicFilter = 0xC87F6B0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyInstructionID = 0xC87F6C0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyInstructionID = 0xC87F6D0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyClassify = 0xC87F6E0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyClassify = 0xC87F6F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xC87F700u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplay = 0xC87F710u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleDisplay = 0xC87F720u;
    static constexpr ::std::uintptr_t kRva_set_IsBattleDisplay = 0xC87F730u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xC87F740u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xC87F750u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC87F760u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xC87F770u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC87F780u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC87F810u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC87F900u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xC87F940u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xC87FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBBBCMLOCFI_TypeDefinitionIndex = 54184u;
#pragma pack(push, 1)
class MBBBCMLOCFI : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_PropertyNameSkillTree_k_u_BackingField; // 0x18
    ::RPG::GameCore::AvatarPropertyType m_PropertyType_k_u_BackingField; // 0x28
    ::System::UInt32 m_MainRelicFilter_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_PropertyNameFilter_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_PropertyNameRelic_k_u_BackingField; // 0x40
    ::System::UInt32 m_PropertyInstructionID_k_u_BackingField; // 0x50
    ::System::UInt32 m_PropertyClassify_k_u_BackingField; // 0x54
    ::System::UInt32 m_SubRelicFilter_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID m_PropertyName_k_u_BackingField; // 0x60
    ::System::Boolean m_IsBattleDisplay_k_u_BackingField; // 0x70
    ::System::Boolean m_IsDisplay_k_u_BackingField; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::UInt32 m_Order_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xC87F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0xC87F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0xC87F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::RPG::Client::TextID get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyName { static constexpr ::std::uintptr_t rva = 0xC87F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyName"; using Fn = Fn_set_PropertyName; };
    ::System::Void set_PropertyName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyNameSkillTree = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyNameSkillTree { static constexpr ::std::uintptr_t rva = 0xC87F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNameSkillTree"; using Fn = Fn_get_PropertyNameSkillTree; };
    ::RPG::Client::TextID get_PropertyNameSkillTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYNAMESKILLTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYNAMESKILLTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyNameSkillTree = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyNameSkillTree { static constexpr ::std::uintptr_t rva = 0xC87F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyNameSkillTree"; using Fn = Fn_set_PropertyNameSkillTree; };
    ::System::Void set_PropertyNameSkillTree(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYNAMESKILLTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYNAMESKILLTREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyNameRelic = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyNameRelic { static constexpr ::std::uintptr_t rva = 0xC87F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNameRelic"; using Fn = Fn_get_PropertyNameRelic; };
    ::RPG::Client::TextID get_PropertyNameRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYNAMERELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYNAMERELIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyNameRelic = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyNameRelic { static constexpr ::std::uintptr_t rva = 0xC87F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyNameRelic"; using Fn = Fn_set_PropertyNameRelic; };
    ::System::Void set_PropertyNameRelic(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYNAMERELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYNAMERELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyNameFilter = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyNameFilter { static constexpr ::std::uintptr_t rva = 0xC87F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNameFilter"; using Fn = Fn_get_PropertyNameFilter; };
    ::RPG::Client::TextID get_PropertyNameFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYNAMEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYNAMEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyNameFilter = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyNameFilter { static constexpr ::std::uintptr_t rva = 0xC87F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyNameFilter"; using Fn = Fn_set_PropertyNameFilter; };
    ::System::Void set_PropertyNameFilter(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYNAMEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYNAMEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainRelicFilter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainRelicFilter { static constexpr ::std::uintptr_t rva = 0xC87F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainRelicFilter"; using Fn = Fn_get_MainRelicFilter; };
    ::System::UInt32 get_MainRelicFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_MAINRELICFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_MAINRELICFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainRelicFilter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainRelicFilter { static constexpr ::std::uintptr_t rva = 0xC87F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainRelicFilter"; using Fn = Fn_set_MainRelicFilter; };
    ::System::Void set_MainRelicFilter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_MAINRELICFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_MAINRELICFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubRelicFilter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubRelicFilter { static constexpr ::std::uintptr_t rva = 0xC87F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubRelicFilter"; using Fn = Fn_get_SubRelicFilter; };
    ::System::UInt32 get_SubRelicFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_SUBRELICFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_SUBRELICFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubRelicFilter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubRelicFilter { static constexpr ::std::uintptr_t rva = 0xC87F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubRelicFilter"; using Fn = Fn_set_SubRelicFilter; };
    ::System::Void set_SubRelicFilter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_SUBRELICFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_SUBRELICFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyInstructionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyInstructionID { static constexpr ::std::uintptr_t rva = 0xC87F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyInstructionID"; using Fn = Fn_get_PropertyInstructionID; };
    ::System::UInt32 get_PropertyInstructionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYINSTRUCTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYINSTRUCTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyInstructionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropertyInstructionID { static constexpr ::std::uintptr_t rva = 0xC87F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyInstructionID"; using Fn = Fn_set_PropertyInstructionID; };
    ::System::Void set_PropertyInstructionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYINSTRUCTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYINSTRUCTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyClassify = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyClassify { static constexpr ::std::uintptr_t rva = 0xC87F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyClassify"; using Fn = Fn_get_PropertyClassify; };
    ::System::UInt32 get_PropertyClassify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_PROPERTYCLASSIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_PROPERTYCLASSIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyClassify = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropertyClassify { static constexpr ::std::uintptr_t rva = 0xC87F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyClassify"; using Fn = Fn_set_PropertyClassify; };
    ::System::Void set_PropertyClassify(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_PROPERTYCLASSIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_PROPERTYCLASSIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xC87F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplay { static constexpr ::std::uintptr_t rva = 0xC87F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplay"; using Fn = Fn_set_IsDisplay; };
    ::System::Void set_IsDisplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_ISDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_ISDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBattleDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleDisplay { static constexpr ::std::uintptr_t rva = 0xC87F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleDisplay"; using Fn = Fn_get_IsBattleDisplay; };
    ::System::Boolean get_IsBattleDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_ISBATTLEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_ISBATTLEDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBattleDisplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattleDisplay { static constexpr ::std::uintptr_t rva = 0xC87F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattleDisplay"; using Fn = Fn_set_IsBattleDisplay; };
    ::System::Void set_IsBattleDisplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_ISBATTLEDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_ISBATTLEDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xC87F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xC87F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC87F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xC87F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC87F780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GHCECAKHKJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC87F810u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC87F900u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::MBBBCMLOCFI*, ::MBBBCMLOCFI*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xC87F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::MBBBCMLOCFI* a1, ::MBBBCMLOCFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MBBBCMLOCFI*, ::MBBBCMLOCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::MBBBCMLOCFI*, ::MBBBCMLOCFI*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xC87FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::MBBBCMLOCFI* a1, ::MBBBCMLOCFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBBCMLOCFI_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MBBBCMLOCFI*, ::MBBBCMLOCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBBCMLOCFI_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBBBCMLOCFI) == 0x78, "MBBBCMLOCFI size mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_IconPath_k_u_BackingField) == 0x10, "MBBBCMLOCFI.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyNameSkillTree_k_u_BackingField) == 0x18, "MBBBCMLOCFI.m_PropertyNameSkillTree_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyType_k_u_BackingField) == 0x28, "MBBBCMLOCFI.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_MainRelicFilter_k_u_BackingField) == 0x2C, "MBBBCMLOCFI.m_MainRelicFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyNameFilter_k_u_BackingField) == 0x30, "MBBBCMLOCFI.m_PropertyNameFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyNameRelic_k_u_BackingField) == 0x40, "MBBBCMLOCFI.m_PropertyNameRelic_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyInstructionID_k_u_BackingField) == 0x50, "MBBBCMLOCFI.m_PropertyInstructionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyClassify_k_u_BackingField) == 0x54, "MBBBCMLOCFI.m_PropertyClassify_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_SubRelicFilter_k_u_BackingField) == 0x58, "MBBBCMLOCFI.m_SubRelicFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_PropertyName_k_u_BackingField) == 0x60, "MBBBCMLOCFI.m_PropertyName_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_IsBattleDisplay_k_u_BackingField) == 0x70, "MBBBCMLOCFI.m_IsBattleDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_IsDisplay_k_u_BackingField) == 0x71, "MBBBCMLOCFI.m_IsDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(MBBBCMLOCFI, m_Order_k_u_BackingField) == 0x74, "MBBBCMLOCFI.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
