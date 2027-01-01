#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACFDEBUG_GETNUMCATEGORIES_OFFSET UNITYSDK_OFFSET(0x17E1FC20)
#define CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E1FD20)
#define CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E1FEE0)
#define CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E20080)
#define CRIWARE_CRIATOMEXACFDEBUG_GETNUMBUSES_OFFSET UNITYSDK_OFFSET(0x17E201F0)
#define CRIWARE_CRIATOMEXACFDEBUG_GETDSPBUSINFORMATION_OFFSET UNITYSDK_OFFSET(0x17E202F0)
#define CRIWARE_CRIATOMEXACFDEBUG_GETNUMAISACCONTROLS_OFFSET UNITYSDK_OFFSET(0x17E20670)
#define CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLINFO_OFFSET UNITYSDK_OFFSET(0x17E20770)
#define CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLIDBYNAME_OFFSET UNITYSDK_OFFSET(0x17E20900)
#define CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLNAMEBYID_OFFSET UNITYSDK_OFFSET(0x17E20A40)
#define CRIWARE_CRIATOMEXACFDEBUG_GETNUMGLOBALAISACS_OFFSET UNITYSDK_OFFSET(0x17E20B70)
#define CRIWARE_CRIATOMEXACFDEBUG_GETGLOBALAISACINFO_OFFSET UNITYSDK_OFFSET(0x17E20C70)
#define CRIWARE_CRIATOMEXACFDEBUG_GETGLOBALAISACINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E20E40)
#define CRIWARE_CRIATOMEXACFDEBUG_GETNUMSELECTORS_OFFSET UNITYSDK_OFFSET(0x17E20FE0)
#define CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E210E0)
#define CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E21290)
#define CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORLABELINFO_OFFSET UNITYSDK_OFFSET(0x17E21410)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMCATEGORIES_OFFSET UNITYSDK_OFFSET(0x17E1FCA0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFO_OFFSET UNITYSDK_OFFSET(0x17E1FE00)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E1FFE0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E20160)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMBUSES_OFFSET UNITYSDK_OFFSET(0x17E20270)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETDSPBUSINFORMATION_OFFSET UNITYSDK_OFFSET(0x17E204B0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMAISACCONTROLS_OFFSET UNITYSDK_OFFSET(0x17E206F0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLINFO_OFFSET UNITYSDK_OFFSET(0x17E20830)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLIDBYNAME_OFFSET UNITYSDK_OFFSET(0x17E209A0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLNAMEBYID_OFFSET UNITYSDK_OFFSET(0x17E20AF0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMGLOBALAISACS_OFFSET UNITYSDK_OFFSET(0x17E20BF0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETGLOBALAISACINFO_OFFSET UNITYSDK_OFFSET(0x17E20D50)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETGLOBALAISACINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E20F40)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMSELECTORS_OFFSET UNITYSDK_OFFSET(0x17E21060)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E211B0)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E21370)
#define CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORLABELINFO_OFFSET UNITYSDK_OFFSET(0x17E21510)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetNumCategories = 0x17E1FC20u;
    static constexpr ::std::uintptr_t kRva_GetCategoryInfoByIndex = 0x17E1FD20u;
    static constexpr ::std::uintptr_t kRva_GetCategoryInfoByName = 0x17E1FEE0u;
    static constexpr ::std::uintptr_t kRva_GetCategoryInfoById = 0x17E20080u;
    static constexpr ::std::uintptr_t kRva_GetNumBuses = 0x17E201F0u;
    static constexpr ::std::uintptr_t kRva_GetDspBusInformation = 0x17E202F0u;
    static constexpr ::std::uintptr_t kRva_GetNumAisacControls = 0x17E20670u;
    static constexpr ::std::uintptr_t kRva_GetAisacControlInfo = 0x17E20770u;
    static constexpr ::std::uintptr_t kRva_GetAisacControlIdByName = 0x17E20900u;
    static constexpr ::std::uintptr_t kRva_GetAisacControlNameById = 0x17E20A40u;
    static constexpr ::std::uintptr_t kRva_GetNumGlobalAisacs = 0x17E20B70u;
    static constexpr ::std::uintptr_t kRva_GetGlobalAisacInfo = 0x17E20C70u;
    static constexpr ::std::uintptr_t kRva_GetGlobalAisacInfoByName = 0x17E20E40u;
    static constexpr ::std::uintptr_t kRva_GetNumSelectors = 0x17E20FE0u;
    static constexpr ::std::uintptr_t kRva_GetSelectorInfoByIndex = 0x17E210E0u;
    static constexpr ::std::uintptr_t kRva_GetSelectorInfoByName = 0x17E21290u;
    static constexpr ::std::uintptr_t kRva_GetSelectorLabelInfo = 0x17E21410u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetNumCategories = 0x17E1FCA0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetCategoryInfo = 0x17E1FE00u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetCategoryInfoByName = 0x17E1FFE0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetCategoryInfoById = 0x17E20160u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetNumBuses = 0x17E20270u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetDspBusInformation = 0x17E204B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetNumAisacControls = 0x17E206F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetAisacControlInfo = 0x17E20830u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetAisacControlIdByName = 0x17E209A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetAisacControlNameById = 0x17E20AF0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetNumGlobalAisacs = 0x17E20BF0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetGlobalAisacInfo = 0x17E20D50u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetGlobalAisacInfoByName = 0x17E20F40u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetNumSelectors = 0x17E21060u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetSelectorInfoByIndex = 0x17E211B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetSelectorInfoByName = 0x17E21370u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_GetSelectorLabelInfo = 0x17E21510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug_TypeDefinitionIndex = 41810u;
#pragma pack(push, 1)
class CriAtomExAcfDebug : public ::Il2CppObject {
public:
    using CategoryInfo = ::CriWare::CriAtomExAcfDebug__CategoryInfo;
    using DspBusInfo = ::CriWare::CriAtomExAcfDebug__DspBusInfo;
    using AisacControlInfo = ::CriWare::CriAtomExAcfDebug__AisacControlInfo;
    using AisacType = ::CriWare::CriAtomExAcfDebug__AisacType;
    using GlobalAisacInfo = ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo;
    using SelectorInfo = ::CriWare::CriAtomExAcfDebug__SelectorInfo;
    using SelectorLabelInfo = ::CriWare::CriAtomExAcfDebug__SelectorLabelInfo;
    using CategoryInfoForMarshaling = ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling;
    using DspBusInfoForMarshaling = ::CriWare::CriAtomExAcfDebug__DspBusInfoForMarshaling;
    using AisacControlInfoForMarshaling = ::CriWare::CriAtomExAcfDebug__AisacControlInfoForMarshaling;
    using GlobalAisacInfoForMarshaling = ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling;
    using SelectorInfoForMarshaling = ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling;
    using SelectorLabelInfoForMarshaling = ::CriWare::CriAtomExAcfDebug__SelectorLabelInfoForMarshaling;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetNumCategories = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumCategories { static constexpr ::std::uintptr_t rva = 0x17E1FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumCategories"; using Fn = Fn_GetNumCategories; };
    static ::System::Int32 GetNumCategories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETNUMCATEGORIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETNUMCATEGORIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCategoryInfoByIndex = ::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*);
    struct Hook_GetCategoryInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E1FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryInfoByIndex"; using Fn = Fn_GetCategoryInfoByIndex; };
    static ::System::Boolean GetCategoryInfoByIndex(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__CategoryInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCategoryInfoByName = ::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*);
    struct Hook_GetCategoryInfoByName { static constexpr ::std::uintptr_t rva = 0x17E1FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryInfoByName"; using Fn = Fn_GetCategoryInfoByName; };
    static ::System::Boolean GetCategoryInfoByName(::System::String* a1, ::CriWare::CriAtomExAcfDebug__CategoryInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCategoryInfoById = ::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*);
    struct Hook_GetCategoryInfoById { static constexpr ::std::uintptr_t rva = 0x17E20080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryInfoById"; using Fn = Fn_GetCategoryInfoById; };
    static ::System::Boolean GetCategoryInfoById(::System::UInt32 a1, ::CriWare::CriAtomExAcfDebug__CategoryInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETCATEGORYINFOBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumBuses = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumBuses { static constexpr ::std::uintptr_t rva = 0x17E201F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumBuses"; using Fn = Fn_GetNumBuses; };
    static ::System::Int32 GetNumBuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETNUMBUSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETNUMBUSES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDspBusInformation = ::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__DspBusInfo*, const ::MethodInfo*);
    struct Hook_GetDspBusInformation { static constexpr ::std::uintptr_t rva = 0x17E202F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDspBusInformation"; using Fn = Fn_GetDspBusInformation; };
    static ::System::Boolean GetDspBusInformation(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__DspBusInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETDSPBUSINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__DspBusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETDSPBUSINFORMATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumAisacControls = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumAisacControls { static constexpr ::std::uintptr_t rva = 0x17E20670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumAisacControls"; using Fn = Fn_GetNumAisacControls; };
    static ::System::Int32 GetNumAisacControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETNUMAISACCONTROLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETNUMAISACCONTROLS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAisacControlInfo = ::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__AisacControlInfo*, const ::MethodInfo*);
    struct Hook_GetAisacControlInfo { static constexpr ::std::uintptr_t rva = 0x17E20770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAisacControlInfo"; using Fn = Fn_GetAisacControlInfo; };
    static ::System::Boolean GetAisacControlInfo(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__AisacControlInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__AisacControlInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAisacControlIdByName = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAisacControlIdByName { static constexpr ::std::uintptr_t rva = 0x17E20900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAisacControlIdByName"; using Fn = Fn_GetAisacControlIdByName; };
    static ::System::UInt32 GetAisacControlIdByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLIDBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLIDBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAisacControlNameById = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAisacControlNameById { static constexpr ::std::uintptr_t rva = 0x17E20A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAisacControlNameById"; using Fn = Fn_GetAisacControlNameById; };
    static ::System::String* GetAisacControlNameById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLNAMEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETAISACCONTROLNAMEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumGlobalAisacs = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumGlobalAisacs { static constexpr ::std::uintptr_t rva = 0x17E20B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumGlobalAisacs"; using Fn = Fn_GetNumGlobalAisacs; };
    static ::System::Int32 GetNumGlobalAisacs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETNUMGLOBALAISACS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETNUMGLOBALAISACS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGlobalAisacInfo = ::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo*, const ::MethodInfo*);
    struct Hook_GetGlobalAisacInfo { static constexpr ::std::uintptr_t rva = 0x17E20C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalAisacInfo"; using Fn = Fn_GetGlobalAisacInfo; };
    static ::System::Boolean GetGlobalAisacInfo(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETGLOBALAISACINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETGLOBALAISACINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalAisacInfoByName = ::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo*, const ::MethodInfo*);
    struct Hook_GetGlobalAisacInfoByName { static constexpr ::std::uintptr_t rva = 0x17E20E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalAisacInfoByName"; using Fn = Fn_GetGlobalAisacInfoByName; };
    static ::System::Boolean GetGlobalAisacInfoByName(::System::String* a1, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETGLOBALAISACINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETGLOBALAISACINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumSelectors = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumSelectors { static constexpr ::std::uintptr_t rva = 0x17E20FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumSelectors"; using Fn = Fn_GetNumSelectors; };
    static ::System::Int32 GetNumSelectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETNUMSELECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETNUMSELECTORS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSelectorInfoByIndex = ::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorInfo*, const ::MethodInfo*);
    struct Hook_GetSelectorInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E210E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectorInfoByIndex"; using Fn = Fn_GetSelectorInfoByIndex; };
    static ::System::Boolean GetSelectorInfoByIndex(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__SelectorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORINFOBYINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSelectorInfoByName = ::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__SelectorInfo*, const ::MethodInfo*);
    struct Hook_GetSelectorInfoByName { static constexpr ::std::uintptr_t rva = 0x17E21290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectorInfoByName"; using Fn = Fn_GetSelectorInfoByName; };
    static ::System::Boolean GetSelectorInfoByName(::System::String* a1, ::CriWare::CriAtomExAcfDebug__SelectorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__SelectorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSelectorLabelInfo = ::System::Boolean (*)(::CriWare::CriAtomExAcfDebug__SelectorInfo*, ::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfo*, const ::MethodInfo*);
    struct Hook_GetSelectorLabelInfo { static constexpr ::std::uintptr_t rva = 0x17E21410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectorLabelInfo"; using Fn = Fn_GetSelectorLabelInfo; };
    static ::System::Boolean GetSelectorLabelInfo(::CriWare::CriAtomExAcfDebug__SelectorInfo* a1, ::System::UInt16 a2, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORLABELINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExAcfDebug__SelectorInfo*, ::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GETSELECTORLABELINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetNumCategories = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetNumCategories { static constexpr ::std::uintptr_t rva = 0x17E1FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetNumCategories"; using Fn = Fn_criAtomExAcf_GetNumCategories; };
    static ::System::Int32 criAtomExAcf_GetNumCategories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMCATEGORIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMCATEGORIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAcf_GetCategoryInfo = ::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetCategoryInfo { static constexpr ::std::uintptr_t rva = 0x17E1FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetCategoryInfo"; using Fn = Fn_criAtomExAcf_GetCategoryInfo; };
    static ::System::Int32 criAtomExAcf_GetCategoryInfo(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetCategoryInfoByName = ::System::Int32 (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetCategoryInfoByName { static constexpr ::std::uintptr_t rva = 0x17E1FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetCategoryInfoByName"; using Fn = Fn_criAtomExAcf_GetCategoryInfoByName; };
    static ::System::Int32 criAtomExAcf_GetCategoryInfoByName(::System::String* a1, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetCategoryInfoById = ::System::Int32 (*)(::System::UInt32, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetCategoryInfoById { static constexpr ::std::uintptr_t rva = 0x17E20160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetCategoryInfoById"; using Fn = Fn_criAtomExAcf_GetCategoryInfoById; };
    static ::System::Int32 criAtomExAcf_GetCategoryInfoById(::System::UInt32 a1, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::CriWare::CriAtomExAcfDebug__CategoryInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETCATEGORYINFOBYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetNumBuses = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetNumBuses { static constexpr ::std::uintptr_t rva = 0x17E20270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetNumBuses"; using Fn = Fn_criAtomExAcf_GetNumBuses; };
    static ::System::Int32 criAtomExAcf_GetNumBuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMBUSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMBUSES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAcf_GetDspBusInformation = ::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__DspBusInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetDspBusInformation { static constexpr ::std::uintptr_t rva = 0x17E204B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetDspBusInformation"; using Fn = Fn_criAtomExAcf_GetDspBusInformation; };
    static ::System::Int32 criAtomExAcf_GetDspBusInformation(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__DspBusInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETDSPBUSINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__DspBusInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETDSPBUSINFORMATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetNumAisacControls = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetNumAisacControls { static constexpr ::std::uintptr_t rva = 0x17E206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetNumAisacControls"; using Fn = Fn_criAtomExAcf_GetNumAisacControls; };
    static ::System::Int32 criAtomExAcf_GetNumAisacControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMAISACCONTROLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMAISACCONTROLS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAcf_GetAisacControlInfo = ::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__AisacControlInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetAisacControlInfo { static constexpr ::std::uintptr_t rva = 0x17E20830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetAisacControlInfo"; using Fn = Fn_criAtomExAcf_GetAisacControlInfo; };
    static ::System::Int32 criAtomExAcf_GetAisacControlInfo(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__AisacControlInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__AisacControlInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetAisacControlIdByName = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetAisacControlIdByName { static constexpr ::std::uintptr_t rva = 0x17E209A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetAisacControlIdByName"; using Fn = Fn_criAtomExAcf_GetAisacControlIdByName; };
    static ::System::UInt32 criAtomExAcf_GetAisacControlIdByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLIDBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLIDBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetAisacControlNameById = ::System::IntPtr (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetAisacControlNameById { static constexpr ::std::uintptr_t rva = 0x17E20AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetAisacControlNameById"; using Fn = Fn_criAtomExAcf_GetAisacControlNameById; };
    static ::System::IntPtr criAtomExAcf_GetAisacControlNameById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLNAMEBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETAISACCONTROLNAMEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetNumGlobalAisacs = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetNumGlobalAisacs { static constexpr ::std::uintptr_t rva = 0x17E20BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetNumGlobalAisacs"; using Fn = Fn_criAtomExAcf_GetNumGlobalAisacs; };
    static ::System::Int32 criAtomExAcf_GetNumGlobalAisacs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMGLOBALAISACS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMGLOBALAISACS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAcf_GetGlobalAisacInfo = ::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetGlobalAisacInfo { static constexpr ::std::uintptr_t rva = 0x17E20D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetGlobalAisacInfo"; using Fn = Fn_criAtomExAcf_GetGlobalAisacInfo; };
    static ::System::Int32 criAtomExAcf_GetGlobalAisacInfo(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETGLOBALAISACINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETGLOBALAISACINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetGlobalAisacInfoByName = ::System::Int32 (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetGlobalAisacInfoByName { static constexpr ::std::uintptr_t rva = 0x17E20F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetGlobalAisacInfoByName"; using Fn = Fn_criAtomExAcf_GetGlobalAisacInfoByName; };
    static ::System::Int32 criAtomExAcf_GetGlobalAisacInfoByName(::System::String* a1, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETGLOBALAISACINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETGLOBALAISACINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetNumSelectors = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetNumSelectors { static constexpr ::std::uintptr_t rva = 0x17E21060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetNumSelectors"; using Fn = Fn_criAtomExAcf_GetNumSelectors; };
    static ::System::Int32 criAtomExAcf_GetNumSelectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMSELECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETNUMSELECTORS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAcf_GetSelectorInfoByIndex = ::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetSelectorInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E211B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetSelectorInfoByIndex"; using Fn = Fn_criAtomExAcf_GetSelectorInfoByIndex; };
    static ::System::Int32 criAtomExAcf_GetSelectorInfoByIndex(::System::UInt16 a1, ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORINFOBYINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetSelectorInfoByName = ::System::Int32 (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetSelectorInfoByName { static constexpr ::std::uintptr_t rva = 0x17E21370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetSelectorInfoByName"; using Fn = Fn_criAtomExAcf_GetSelectorInfoByName; };
    static ::System::Int32 criAtomExAcf_GetSelectorInfoByName(::System::String* a1, ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_GetSelectorLabelInfo = ::System::Int32 (*)(::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling*, ::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_GetSelectorLabelInfo { static constexpr ::std::uintptr_t rva = 0x17E21510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_GetSelectorLabelInfo"; using Fn = Fn_criAtomExAcf_GetSelectorLabelInfo; };
    static ::System::Int32 criAtomExAcf_GetSelectorLabelInfo(::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling* a1, ::System::UInt16 a2, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfoForMarshaling* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORLABELINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriAtomExAcfDebug__SelectorInfoForMarshaling*, ::System::UInt16, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CRIATOMEXACF_GETSELECTORLABELINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug) == 0x10, "CriAtomExAcfDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
