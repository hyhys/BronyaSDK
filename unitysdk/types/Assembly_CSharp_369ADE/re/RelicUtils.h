#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICUTILS_GETALLRELICSETID_OFFSET UNITYSDK_OFFSET(0xF2C1850)
#define RPG_CLIENT_RELICUTILS_GETCOMPAREVALUE_OFFSET UNITYSDK_OFFSET(0xF2C1A30)
#define RPG_CLIENT_RELICUTILS_DEFAULTCOMPARE_OFFSET UNITYSDK_OFFSET(0xF2C1D10)
#define RPG_CLIENT_RELICUTILS_ISRARERELICMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2C1F80)
#define RPG_CLIENT_RELICUTILS_REPLACEDEFAULTCOMPARE_OFFSET UNITYSDK_OFFSET(0xF2C1FD0)
#define RPG_CLIENT_RELICUTILS_SELLDEFAULTCOMPARE_OFFSET UNITYSDK_OFFSET(0xF2C2290)
#define RPG_CLIENT_RELICUTILS_NUMBERTORELICTYPE_OFFSET UNITYSDK_OFFSET(0xF2C24E0)
#define RPG_CLIENT_RELICUTILS_GETMAINAFFIXIDPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF2C25F0)

namespace RPG::Client {
namespace offsets {
struct RelicUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAllRelicSetID = 0xF2C1850u;
    static constexpr ::std::uintptr_t kRva_GetCompareValue = 0xF2C1A30u;
    static constexpr ::std::uintptr_t kRva_DefaultCompare = 0xF2C1D10u;
    static constexpr ::std::uintptr_t kRva_IsRareRelicMainProperty = 0xF2C1F80u;
    static constexpr ::std::uintptr_t kRva_ReplaceDefaultCompare = 0xF2C1FD0u;
    static constexpr ::std::uintptr_t kRva_SellDefaultCompare = 0xF2C2290u;
    static constexpr ::std::uintptr_t kRva_NumberToRelicType = 0xF2C24E0u;
    static constexpr ::std::uintptr_t kRva_GetMainAffixIDPropertyType = 0xF2C25F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicUtils_TypeDefinitionIndex = 76506u;
#pragma pack(push, 1)
class RelicUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAllRelicSetID = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAllRelicSetID { static constexpr ::std::uintptr_t rva = 0xF2C1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRelicSetID"; using Fn = Fn_GetAllRelicSetID; };
    static ::Il2CppList<::System::UInt32>* GetAllRelicSetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_GETALLRELICSETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_GETALLRELICSETID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCompareValue = ::System::Single (*)(::RPG::GameCore::InventorySortType, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_GetCompareValue { static constexpr ::std::uintptr_t rva = 0xF2C1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompareValue"; using Fn = Fn_GetCompareValue; };
    static ::System::Single GetCompareValue(::RPG::GameCore::InventorySortType a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_GETCOMPAREVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::InventorySortType, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_GETCOMPAREVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DefaultCompare = ::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_DefaultCompare { static constexpr ::std::uintptr_t rva = 0xF2C1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultCompare"; using Fn = Fn_DefaultCompare; };
    static ::System::Boolean DefaultCompare(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_DEFAULTCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_DEFAULTCOMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsRareRelicMainProperty = ::System::Boolean (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsRareRelicMainProperty { static constexpr ::std::uintptr_t rva = 0xF2C1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRareRelicMainProperty"; using Fn = Fn_IsRareRelicMainProperty; };
    static ::System::Boolean IsRareRelicMainProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_ISRARERELICMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_ISRARERELICMAINPROPERTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReplaceDefaultCompare = ::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_ReplaceDefaultCompare { static constexpr ::std::uintptr_t rva = 0xF2C1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceDefaultCompare"; using Fn = Fn_ReplaceDefaultCompare; };
    static ::System::Boolean ReplaceDefaultCompare(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_REPLACEDEFAULTCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_REPLACEDEFAULTCOMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SellDefaultCompare = ::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, ::RPG::GameCore::InventorySortType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SellDefaultCompare { static constexpr ::std::uintptr_t rva = 0xF2C2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SellDefaultCompare"; using Fn = Fn_SellDefaultCompare; };
    static ::System::Boolean SellDefaultCompare(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicItemData* a2, ::RPG::GameCore::InventorySortType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_SELLDEFAULTCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, ::RPG::GameCore::InventorySortType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_SELLDEFAULTCOMPARE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NumberToRelicType = ::RPG::GameCore::RelicType (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NumberToRelicType { static constexpr ::std::uintptr_t rva = 0xF2C24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberToRelicType"; using Fn = Fn_NumberToRelicType; };
    static ::RPG::GameCore::RelicType NumberToRelicType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_NUMBERTORELICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_NUMBERTORELICTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMainAffixIDPropertyType = ::System::UInt32 (*)(::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainAffixIDPropertyType { static constexpr ::std::uintptr_t rva = 0xF2C25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainAffixIDPropertyType"; using Fn = Fn_GetMainAffixIDPropertyType; };
    static ::System::UInt32 GetMainAffixIDPropertyType(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICUTILS_GETMAINAFFIXIDPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICUTILS_GETMAINAFFIXIDPROPERTYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicUtils) == 0x10, "RelicUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
