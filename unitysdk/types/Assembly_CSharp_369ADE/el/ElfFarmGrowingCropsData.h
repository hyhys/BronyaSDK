#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0F0080)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0EAAC0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE0EAB60)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_SEEDID_OFFSET UNITYSDK_OFFSET(0xE0F0090)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_SEEDID_OFFSET UNITYSDK_OFFSET(0xE0F00A0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_SEEDDATA_OFFSET UNITYSDK_OFFSET(0xE0F00B0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xE0F0210)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_PRODUCTDATA_OFFSET UNITYSDK_OFFSET(0xE0F0310)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_GROWINGDAYS_OFFSET UNITYSDK_OFFSET(0xE0F04C0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_GROWINGDAYS_OFFSET UNITYSDK_OFFSET(0xE0F04D0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_DAYSTOMATURITY_OFFSET UNITYSDK_OFFSET(0xE0F04E0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_ISMATURED_OFFSET UNITYSDK_OFFSET(0xE0F05E0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_ISMATURED_OFFSET UNITYSDK_OFFSET(0xE0F05F0)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_ISBIGCROP_OFFSET UNITYSDK_OFFSET(0xE0F0600)
#define RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_ISBIGCROP_OFFSET UNITYSDK_OFFSET(0xE0F0610)

namespace RPG::Client {
namespace offsets {
struct ElfFarmGrowingCropsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66306u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrowingDays_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SeedID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsMatured_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsBigCrop_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0F0080u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0EAAC0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE0EAB60u;
    static constexpr ::std::uintptr_t kRva_get_SeedID = 0xE0F0090u;
    static constexpr ::std::uintptr_t kRva_set_SeedID = 0xE0F00A0u;
    static constexpr ::std::uintptr_t kRva_get_SeedData = 0xE0F00B0u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xE0F0210u;
    static constexpr ::std::uintptr_t kRva_get_ProductData = 0xE0F0310u;
    static constexpr ::std::uintptr_t kRva_get_GrowingDays = 0xE0F04C0u;
    static constexpr ::std::uintptr_t kRva_set_GrowingDays = 0xE0F04D0u;
    static constexpr ::std::uintptr_t kRva_get_DaysToMaturity = 0xE0F04E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMatured = 0xE0F05E0u;
    static constexpr ::std::uintptr_t kRva_set_IsMatured = 0xE0F05F0u;
    static constexpr ::std::uintptr_t kRva_get_IsBigCrop = 0xE0F0600u;
    static constexpr ::std::uintptr_t kRva_set_IsBigCrop = 0xE0F0610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmGrowingCropsData_TypeDefinitionIndex = 66306u;
#pragma pack(push, 1)
class ElfFarmGrowingCropsData : public ::Il2CppObject {
public:
    ::System::UInt32 m_GrowingDays_k_u_BackingField; // 0x10
    ::System::UInt32 m_SeedID_k_u_BackingField; // 0x14
    ::System::Boolean m_IsMatured_k_u_BackingField; // 0x18
    ::System::Boolean m_IsBigCrop_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0F0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfFarmGrowingCropsData* (*)(::OBDBODNJACD*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0EAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfFarmGrowingCropsData* Create(::OBDBODNJACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmGrowingCropsData* (*)(::OBDBODNJACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OBDBODNJACD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE0EAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OBDBODNJACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBDBODNJACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeedID { static constexpr ::std::uintptr_t rva = 0xE0F0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeedID"; using Fn = Fn_get_SeedID; };
    ::System::UInt32 get_SeedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_SEEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_SEEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeedID { static constexpr ::std::uintptr_t rva = 0xE0F00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeedID"; using Fn = Fn_set_SeedID; };
    ::System::Void set_SeedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_SEEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_SEEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeedData = ::RPG::Client::ElfFarmSeedData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeedData { static constexpr ::std::uintptr_t rva = 0xE0F00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeedData"; using Fn = Fn_get_SeedData; };
    ::RPG::Client::ElfFarmSeedData* get_SeedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_SEEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmSeedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_SEEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xE0F0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::UInt32 get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_PRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductData = ::RPG::Client::ElfFarmProductData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductData { static constexpr ::std::uintptr_t rva = 0xE0F0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductData"; using Fn = Fn_get_ProductData; };
    ::RPG::Client::ElfFarmProductData* get_ProductData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_PRODUCTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmProductData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_PRODUCTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GrowingDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrowingDays { static constexpr ::std::uintptr_t rva = 0xE0F04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrowingDays"; using Fn = Fn_get_GrowingDays; };
    ::System::UInt32 get_GrowingDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_GROWINGDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_GROWINGDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrowingDays = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GrowingDays { static constexpr ::std::uintptr_t rva = 0xE0F04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrowingDays"; using Fn = Fn_set_GrowingDays; };
    ::System::Void set_GrowingDays(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_GROWINGDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_GROWINGDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DaysToMaturity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DaysToMaturity { static constexpr ::std::uintptr_t rva = 0xE0F04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DaysToMaturity"; using Fn = Fn_get_DaysToMaturity; };
    ::System::UInt32 get_DaysToMaturity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_DAYSTOMATURITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_DAYSTOMATURITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMatured = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatured { static constexpr ::std::uintptr_t rva = 0xE0F05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMatured"; using Fn = Fn_get_IsMatured; };
    ::System::Boolean get_IsMatured(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_ISMATURED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_ISMATURED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMatured = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMatured { static constexpr ::std::uintptr_t rva = 0xE0F05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMatured"; using Fn = Fn_set_IsMatured; };
    ::System::Void set_IsMatured(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_ISMATURED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_ISMATURED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBigCrop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBigCrop { static constexpr ::std::uintptr_t rva = 0xE0F0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBigCrop"; using Fn = Fn_get_IsBigCrop; };
    ::System::Boolean get_IsBigCrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_ISBIGCROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_GET_ISBIGCROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBigCrop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBigCrop { static constexpr ::std::uintptr_t rva = 0xE0F0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBigCrop"; using Fn = Fn_set_IsBigCrop; };
    ::System::Void set_IsBigCrop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_ISBIGCROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMGROWINGCROPSDATA_SET_ISBIGCROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmGrowingCropsData) == 0x20, "ElfFarmGrowingCropsData size mismatch");
static_assert(offsetof(ElfFarmGrowingCropsData, m_GrowingDays_k_u_BackingField) == 0x10, "ElfFarmGrowingCropsData.m_GrowingDays_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmGrowingCropsData, m_SeedID_k_u_BackingField) == 0x14, "ElfFarmGrowingCropsData.m_SeedID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmGrowingCropsData, m_IsMatured_k_u_BackingField) == 0x18, "ElfFarmGrowingCropsData.m_IsMatured_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmGrowingCropsData, m_IsBigCrop_k_u_BackingField) == 0x19, "ElfFarmGrowingCropsData.m_IsBigCrop_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
