#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE107240)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE107170)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE1078E0)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_GETATTRIBUTESSUM_OFFSET UNITYSDK_OFFSET(0xE107970)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECUSTOMERNUMBERCLUSTER_OFFSET UNITYSDK_OFFSET(0xE1072B0)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASECUSTOMERNUMBERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE107AB0)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEFACILITYCUSTOMERNUMBERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE107C50)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECUSTOMEREATINGSPEEDCLUSTER_OFFSET UNITYSDK_OFFSET(0xE107510)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEEATINGSPEEDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE107D10)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTEATINGSPEEDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE107E10)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATETIPCHANCECLUSTER_OFFSET UNITYSDK_OFFSET(0xE108140)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASETIPCHANCEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE108380)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATERESTAURANTOPERATIONTIMECLUSTER_OFFSET UNITYSDK_OFFSET(0xE107660)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEOPERATIONTIMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE1084D0)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTOPERATIONTIMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE1085C0)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEDRINKCLUSTER_OFFSET UNITYSDK_OFFSET(0xE1086B0)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEDRINKCHANCEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE108B60)
#define RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTDRINKCHANCEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE108C70)

namespace RPG::Client {
namespace offsets {
struct ElfProgressAttributesInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66342u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Clusters = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE107240u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE107170u;
    static constexpr ::std::uintptr_t kRva_m_GetConfig = 0xE1078E0u;
    static constexpr ::std::uintptr_t kRva_m_GetAttributesSum = 0xE107970u;
    static constexpr ::std::uintptr_t kRva_m_CreateCustomerNumberCluster = 0xE1072B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateBaseCustomerNumberAttribute = 0xE107AB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateFacilityCustomerNumberAttribute = 0xE107C50u;
    static constexpr ::std::uintptr_t kRva_m_CreateCustomerEatingSpeedCluster = 0xE107510u;
    static constexpr ::std::uintptr_t kRva_m_CreateBaseEatingSpeedAttribute = 0xE107D10u;
    static constexpr ::std::uintptr_t kRva_m_CreateCurrentEatingSpeedAttribute = 0xE107E10u;
    static constexpr ::std::uintptr_t kRva_m_CreateTipChanceCluster = 0xE108140u;
    static constexpr ::std::uintptr_t kRva_m_CreateBaseTipChanceAttribute = 0xE108380u;
    static constexpr ::std::uintptr_t kRva_m_CreateRestaurantOperationTimeCluster = 0xE107660u;
    static constexpr ::std::uintptr_t kRva_m_CreateBaseOperationTimeAttribute = 0xE1084D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCurrentOperationTimeAttribute = 0xE1085C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDrinkCluster = 0xE1086B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateBaseDrinkChanceAttribute = 0xE108B60u;
    static constexpr ::std::uintptr_t kRva_m_CreateCurrentDrinkChanceAttribute = 0xE108C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfProgressAttributesInfo_TypeDefinitionIndex = 66342u;
#pragma pack(push, 1)
class ElfProgressAttributesInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfProgressAttributesCluster*>* Clusters; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE107240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfProgressAttributesInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE107170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfProgressAttributesInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributesInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetConfig = ::RPG::GameCore::ElfRestaurantGameConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfig { static constexpr ::std::uintptr_t rva = 0xE1078E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfig"; using Fn = Fn_m_GetConfig; };
    ::RPG::GameCore::ElfRestaurantGameConfig* m_GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfRestaurantGameConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAttributesSum = ::System::Single (*)(void*, ::Il2CppList<::RPG::Client::ElfProgressAttributeData*>*, const ::MethodInfo*);
    struct Hook_m_GetAttributesSum { static constexpr ::std::uintptr_t rva = 0xE107970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAttributesSum"; using Fn = Fn_m_GetAttributesSum; };
    ::System::Single m_GetAttributesSum(::Il2CppList<::RPG::Client::ElfProgressAttributeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_GETATTRIBUTESSUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::RPG::Client::ElfProgressAttributeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_GETATTRIBUTESSUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateCustomerNumberCluster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCustomerNumberCluster { static constexpr ::std::uintptr_t rva = 0xE1072B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCustomerNumberCluster"; using Fn = Fn_m_CreateCustomerNumberCluster; };
    ::System::Void m_CreateCustomerNumberCluster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECUSTOMERNUMBERCLUSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECUSTOMERNUMBERCLUSTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBaseCustomerNumberAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBaseCustomerNumberAttribute { static constexpr ::std::uintptr_t rva = 0xE107AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBaseCustomerNumberAttribute"; using Fn = Fn_m_CreateBaseCustomerNumberAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateBaseCustomerNumberAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASECUSTOMERNUMBERATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASECUSTOMERNUMBERATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateFacilityCustomerNumberAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateFacilityCustomerNumberAttribute { static constexpr ::std::uintptr_t rva = 0xE107C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateFacilityCustomerNumberAttribute"; using Fn = Fn_m_CreateFacilityCustomerNumberAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateFacilityCustomerNumberAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEFACILITYCUSTOMERNUMBERATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEFACILITYCUSTOMERNUMBERATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCustomerEatingSpeedCluster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCustomerEatingSpeedCluster { static constexpr ::std::uintptr_t rva = 0xE107510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCustomerEatingSpeedCluster"; using Fn = Fn_m_CreateCustomerEatingSpeedCluster; };
    ::System::Void m_CreateCustomerEatingSpeedCluster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECUSTOMEREATINGSPEEDCLUSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECUSTOMEREATINGSPEEDCLUSTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBaseEatingSpeedAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBaseEatingSpeedAttribute { static constexpr ::std::uintptr_t rva = 0xE107D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBaseEatingSpeedAttribute"; using Fn = Fn_m_CreateBaseEatingSpeedAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateBaseEatingSpeedAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEEATINGSPEEDATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEEATINGSPEEDATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCurrentEatingSpeedAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCurrentEatingSpeedAttribute { static constexpr ::std::uintptr_t rva = 0xE107E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCurrentEatingSpeedAttribute"; using Fn = Fn_m_CreateCurrentEatingSpeedAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateCurrentEatingSpeedAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTEATINGSPEEDATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTEATINGSPEEDATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTipChanceCluster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTipChanceCluster { static constexpr ::std::uintptr_t rva = 0xE108140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTipChanceCluster"; using Fn = Fn_m_CreateTipChanceCluster; };
    ::System::Void m_CreateTipChanceCluster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATETIPCHANCECLUSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATETIPCHANCECLUSTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBaseTipChanceAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBaseTipChanceAttribute { static constexpr ::std::uintptr_t rva = 0xE108380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBaseTipChanceAttribute"; using Fn = Fn_m_CreateBaseTipChanceAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateBaseTipChanceAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASETIPCHANCEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASETIPCHANCEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRestaurantOperationTimeCluster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateRestaurantOperationTimeCluster { static constexpr ::std::uintptr_t rva = 0xE107660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRestaurantOperationTimeCluster"; using Fn = Fn_m_CreateRestaurantOperationTimeCluster; };
    ::System::Void m_CreateRestaurantOperationTimeCluster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATERESTAURANTOPERATIONTIMECLUSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATERESTAURANTOPERATIONTIMECLUSTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBaseOperationTimeAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBaseOperationTimeAttribute { static constexpr ::std::uintptr_t rva = 0xE1084D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBaseOperationTimeAttribute"; using Fn = Fn_m_CreateBaseOperationTimeAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateBaseOperationTimeAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEOPERATIONTIMEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEOPERATIONTIMEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCurrentOperationTimeAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCurrentOperationTimeAttribute { static constexpr ::std::uintptr_t rva = 0xE1085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCurrentOperationTimeAttribute"; using Fn = Fn_m_CreateCurrentOperationTimeAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateCurrentOperationTimeAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTOPERATIONTIMEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTOPERATIONTIMEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDrinkCluster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateDrinkCluster { static constexpr ::std::uintptr_t rva = 0xE1086B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDrinkCluster"; using Fn = Fn_m_CreateDrinkCluster; };
    ::System::Void m_CreateDrinkCluster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEDRINKCLUSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEDRINKCLUSTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBaseDrinkChanceAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBaseDrinkChanceAttribute { static constexpr ::std::uintptr_t rva = 0xE108B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBaseDrinkChanceAttribute"; using Fn = Fn_m_CreateBaseDrinkChanceAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateBaseDrinkChanceAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEDRINKCHANCEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATEBASEDRINKCHANCEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCurrentDrinkChanceAttribute = ::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCurrentDrinkChanceAttribute { static constexpr ::std::uintptr_t rva = 0xE108C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCurrentDrinkChanceAttribute"; using Fn = Fn_m_CreateCurrentDrinkChanceAttribute; };
    ::RPG::Client::ElfProgressAttributeData* m_CreateCurrentDrinkChanceAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTDRINKCHANCEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressAttributeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESINFO_CREATECURRENTDRINKCHANCEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfProgressAttributesInfo) == 0x18, "ElfProgressAttributesInfo size mismatch");
static_assert(offsetof(ElfProgressAttributesInfo, Clusters) == 0x10, "ElfProgressAttributesInfo.Clusters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
