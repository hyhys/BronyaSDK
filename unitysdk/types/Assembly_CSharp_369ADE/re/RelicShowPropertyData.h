#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_RELICSHOWPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B1400)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B12B0)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_CREATEPREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0xF2B1410)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_PREVIEWUPLEVEL_OFFSET UNITYSDK_OFFSET(0xF2B15B0)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF2B1620)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF2B1630)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_DISPLAYDATAVALUE_OFFSET UNITYSDK_OFFSET(0xF2B1640)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_DISPLAYDATAVALUE_OFFSET UNITYSDK_OFFSET(0xF2B1650)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_POINTVALUE_OFFSET UNITYSDK_OFFSET(0xF2B1660)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_POINTVALUE_OFFSET UNITYSDK_OFFSET(0xF2B1670)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_AFFIXID_OFFSET UNITYSDK_OFFSET(0xF2B1680)
#define RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_AFFIXID_OFFSET UNITYSDK_OFFSET(0xF2B1690)

namespace RPG::Client {
namespace offsets {
struct RelicShowPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70030u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayDataValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AffixID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IsPreview = 0x1Cu;
    static constexpr ::std::size_t kField_BonusCnt = 0x20u;
    static constexpr ::std::size_t kField_m_BaseLevel = 0x24u;
    static constexpr ::std::size_t kField_m_PointValue_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PreviewIndex = 0x30u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B1400u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B12B0u;
    static constexpr ::std::uintptr_t kRva_CreatePreviewStatus = 0xF2B1410u;
    static constexpr ::std::uintptr_t kRva_get_PreviewUpLevel = 0xF2B15B0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xF2B1620u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0xF2B1630u;
    static constexpr ::std::uintptr_t kRva_get_DisplayDataValue = 0xF2B1640u;
    static constexpr ::std::uintptr_t kRva_set_DisplayDataValue = 0xF2B1650u;
    static constexpr ::std::uintptr_t kRva_get_PointValue = 0xF2B1660u;
    static constexpr ::std::uintptr_t kRva_set_PointValue = 0xF2B1670u;
    static constexpr ::std::uintptr_t kRva_get_AffixID = 0xF2B1680u;
    static constexpr ::std::uintptr_t kRva_set_AffixID = 0xF2B1690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicShowPropertyData_TypeDefinitionIndex = 70030u;
#pragma pack(push, 1)
class RelicShowPropertyData : public ::Il2CppObject {
public:
    ::System::String* m_DisplayDataValue_k_u_BackingField; // 0x10
    ::System::UInt32 m_AffixID_k_u_BackingField; // 0x18
    ::System::Boolean IsPreview; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 BonusCnt; // 0x20
    ::System::UInt32 m_BaseLevel; // 0x24
    ::RPG::GameCore::FixPoint m_PointValue_k_u_BackingField; // 0x28
    ::System::Int32 m_PreviewIndex; // 0x30
    ::RPG::GameCore::AvatarPropertyType m_PropertyType_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicShowPropertyData* (*)(::RPG::GameCore::AvatarPropertyType, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicShowPropertyData* Create(::RPG::GameCore::AvatarPropertyType a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicShowPropertyData* (*)(::RPG::GameCore::AvatarPropertyType, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePreviewStatus = ::RPG::Client::RelicShowPropertyData* (*)(::AJLNGGEEFKD*, ::RPG::Client::RelicItemData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreatePreviewStatus { static constexpr ::std::uintptr_t rva = 0xF2B1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePreviewStatus"; using Fn = Fn_CreatePreviewStatus; };
    static ::RPG::Client::RelicShowPropertyData* CreatePreviewStatus(::AJLNGGEEFKD* a1, ::RPG::Client::RelicItemData* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_CREATEPREVIEWSTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicShowPropertyData* (*)(::AJLNGGEEFKD*, ::RPG::Client::RelicItemData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_CREATEPREVIEWSTATUS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PreviewUpLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewUpLevel { static constexpr ::std::uintptr_t rva = 0xF2B15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewUpLevel"; using Fn = Fn_get_PreviewUpLevel; };
    ::System::Int32 get_PreviewUpLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_PREVIEWUPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_PREVIEWUPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xF2B1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0xF2B1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayDataValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayDataValue { static constexpr ::std::uintptr_t rva = 0xF2B1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayDataValue"; using Fn = Fn_get_DisplayDataValue; };
    ::System::String* get_DisplayDataValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_DISPLAYDATAVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_DISPLAYDATAVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayDataValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DisplayDataValue { static constexpr ::std::uintptr_t rva = 0xF2B1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayDataValue"; using Fn = Fn_set_DisplayDataValue; };
    ::System::Void set_DisplayDataValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_DISPLAYDATAVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_DISPLAYDATAVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PointValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointValue { static constexpr ::std::uintptr_t rva = 0xF2B1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointValue"; using Fn = Fn_get_PointValue; };
    ::RPG::GameCore::FixPoint get_PointValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_POINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_POINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PointValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PointValue { static constexpr ::std::uintptr_t rva = 0xF2B1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointValue"; using Fn = Fn_set_PointValue; };
    ::System::Void set_PointValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_POINTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_POINTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffixID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffixID { static constexpr ::std::uintptr_t rva = 0xF2B1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffixID"; using Fn = Fn_get_AffixID; };
    ::System::UInt32 get_AffixID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_AFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_GET_AFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffixID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AffixID { static constexpr ::std::uintptr_t rva = 0xF2B1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffixID"; using Fn = Fn_set_AffixID; };
    ::System::Void set_AffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_AFFIXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSHOWPROPERTYDATA_SET_AFFIXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicShowPropertyData) == 0x38, "RelicShowPropertyData size mismatch");
static_assert(offsetof(RelicShowPropertyData, m_DisplayDataValue_k_u_BackingField) == 0x10, "RelicShowPropertyData.m_DisplayDataValue_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicShowPropertyData, m_AffixID_k_u_BackingField) == 0x18, "RelicShowPropertyData.m_AffixID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicShowPropertyData, IsPreview) == 0x1C, "RelicShowPropertyData.IsPreview offset mismatch");
static_assert(offsetof(RelicShowPropertyData, BonusCnt) == 0x20, "RelicShowPropertyData.BonusCnt offset mismatch");
static_assert(offsetof(RelicShowPropertyData, m_BaseLevel) == 0x24, "RelicShowPropertyData.m_BaseLevel offset mismatch");
static_assert(offsetof(RelicShowPropertyData, m_PointValue_k_u_BackingField) == 0x28, "RelicShowPropertyData.m_PointValue_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicShowPropertyData, m_PreviewIndex) == 0x30, "RelicShowPropertyData.m_PreviewIndex offset mismatch");
static_assert(offsetof(RelicShowPropertyData, m_PropertyType_k_u_BackingField) == 0x34, "RelicShowPropertyData.m_PropertyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
