#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEGACHAGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E7180)
#define RPG_CLIENT_BASEGACHAGROUPDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9E7C60)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GACHAGROUPCOMPARISON_OFFSET UNITYSDK_OFFSET(0xD9E71E0)
#define RPG_CLIENT_BASEGACHAGROUPDATA_ADDGACHAPOOLDATA_OFFSET UNITYSDK_OFFSET(0xD9E7410)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GETSORTEDGACHAPOOLDATA_OFFSET UNITYSDK_OFFSET(0xD9E76A0)
#define RPG_CLIENT_BASEGACHAGROUPDATA_SORT_OFFSET UNITYSDK_OFFSET(0xD9E7290)
#define RPG_CLIENT_BASEGACHAGROUPDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xD9E77A0)
#define RPG_CLIENT_BASEGACHAGROUPDATA_ISFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xD9E78F0)
#define RPG_CLIENT_BASEGACHAGROUPDATA_HASGACHAPOOL_OFFSET UNITYSDK_OFFSET(0xD9E7A40)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xD9E7380)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD9E7B30)
#define RPG_CLIENT_BASEGACHAGROUPDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD9E7B40)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xD9E7B50)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GET_POOLLABELICON_OFFSET UNITYSDK_OFFSET(0xD9E7BA0)
#define RPG_CLIENT_BASEGACHAGROUPDATA_GET_POOLLABELICONSELECTED_OFFSET UNITYSDK_OFFSET(0xD9E7C00)

namespace RPG::Client {
namespace offsets {
struct BaseGachaGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66940u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GachaPoolDataList = 0x10u;
    static constexpr ::std::size_t kField_m_GachaGroupDataRow = 0x18u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_GachaPoolDataComparison = 0x627B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E7180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9E7C60u;
    static constexpr ::std::uintptr_t kRva_GachaGroupComparison = 0xD9E71E0u;
    static constexpr ::std::uintptr_t kRva_AddGachaPoolData = 0xD9E7410u;
    static constexpr ::std::uintptr_t kRva_GetSortedGachaPoolData = 0xD9E76A0u;
    static constexpr ::std::uintptr_t kRva_Sort = 0xD9E7290u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xD9E77A0u;
    static constexpr ::std::uintptr_t kRva_IsFeatureClosed = 0xD9E78F0u;
    static constexpr ::std::uintptr_t kRva_HasGachaPool = 0xD9E7A40u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xD9E7380u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD9E7B30u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xD9E7B40u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xD9E7B50u;
    static constexpr ::std::uintptr_t kRva_get_PoolLabelIcon = 0xD9E7BA0u;
    static constexpr ::std::uintptr_t kRva_get_PoolLabelIconSelected = 0xD9E7C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGachaGroupData_TypeDefinitionIndex = 66940u;
#pragma pack(push, 1)
class BaseGachaGroupData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BaseGachaGroupData__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::BaseGachaGroupData__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* m_GachaPoolDataList; // 0x10
    ::RPG::GameCore::GachaGroupDataRow* m_GachaGroupDataRow; // 0x18
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GachaPoolDataComparison() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BaseGachaGroupData_TypeDefinitionIndex, 0x627B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9E7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GachaGroupComparison = ::System::Int32 (*)(::RPG::Client::BaseGachaGroupData*, ::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*);
    struct Hook_GachaGroupComparison { static constexpr ::std::uintptr_t rva = 0xD9E71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GachaGroupComparison"; using Fn = Fn_GachaGroupComparison; };
    static ::System::Int32 GachaGroupComparison(::RPG::Client::BaseGachaGroupData* a1, ::RPG::Client::BaseGachaGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GACHAGROUPCOMPARISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::BaseGachaGroupData*, ::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GACHAGROUPCOMPARISON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddGachaPoolData = ::System::Void (*)(void*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook_AddGachaPoolData { static constexpr ::std::uintptr_t rva = 0xD9E7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGachaPoolData"; using Fn = Fn_AddGachaPoolData; };
    ::System::Void AddGachaPoolData(::RPG::Client::BaseGachaPoolData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_ADDGACHAPOOLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_ADDGACHAPOOLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedGachaPoolData = ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedGachaPoolData { static constexpr ::std::uintptr_t rva = 0xD9E76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedGachaPoolData"; using Fn = Fn_GetSortedGachaPoolData; };
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* GetSortedGachaPoolData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GETSORTEDGACHAPOOLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GETSORTEDGACHAPOOLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0xD9E7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_SORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xD9E77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFeatureClosed { static constexpr ::std::uintptr_t rva = 0xD9E78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeatureClosed"; using Fn = Fn_IsFeatureClosed; };
    ::System::Boolean IsFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_ISFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_ISFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasGachaPool = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGachaPool { static constexpr ::std::uintptr_t rva = 0xD9E7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGachaPool"; using Fn = Fn_HasGachaPool; };
    ::System::Boolean HasGachaPool(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_HASGACHAPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_HASGACHAPOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xD9E7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD9E7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xD9E7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::GachaGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xD9E7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::GachaGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoolLabelIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolLabelIcon { static constexpr ::std::uintptr_t rva = 0xD9E7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolLabelIcon"; using Fn = Fn_get_PoolLabelIcon; };
    ::System::String* get_PoolLabelIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GET_POOLLABELICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GET_POOLLABELICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoolLabelIconSelected = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolLabelIconSelected { static constexpr ::std::uintptr_t rva = 0xD9E7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolLabelIconSelected"; using Fn = Fn_get_PoolLabelIconSelected; };
    ::System::String* get_PoolLabelIconSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGACHAGROUPDATA_GET_POOLLABELICONSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGACHAGROUPDATA_GET_POOLLABELICONSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGachaGroupData) == 0x28, "BaseGachaGroupData size mismatch");
static_assert(offsetof(BaseGachaGroupData, m_GachaPoolDataList) == 0x10, "BaseGachaGroupData.m_GachaPoolDataList offset mismatch");
static_assert(offsetof(BaseGachaGroupData, m_GachaGroupDataRow) == 0x18, "BaseGachaGroupData.m_GachaGroupDataRow offset mismatch");
static_assert(offsetof(BaseGachaGroupData, m_GroupID_k_u_BackingField) == 0x20, "BaseGachaGroupData.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
