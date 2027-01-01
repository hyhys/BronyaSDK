#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE610CC0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE610C10)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE610CD0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE610F70)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xE610F80)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_TRAIT_OFFSET UNITYSDK_OFFSET(0xE610F90)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_TRAIT_OFFSET UNITYSDK_OFFSET(0xE610FA0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xE610FB0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xE610FC0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_DAMAGEPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE610FD0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_DAMAGEPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE610FE0)
#define RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE610FF0)

namespace RPG::Client {
namespace offsets {
struct GridFightSettleDamageStatisticInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68101u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Trait_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DamagePercentage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalDamage_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE610CC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE610C10u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE610CD0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE610F70u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0xE610F80u;
    static constexpr ::std::uintptr_t kRva_get_Trait = 0xE610F90u;
    static constexpr ::std::uintptr_t kRva_set_Trait = 0xE610FA0u;
    static constexpr ::std::uintptr_t kRva_get_TotalDamage = 0xE610FB0u;
    static constexpr ::std::uintptr_t kRva_set_TotalDamage = 0xE610FC0u;
    static constexpr ::std::uintptr_t kRva_get_DamagePercentage = 0xE610FD0u;
    static constexpr ::std::uintptr_t kRva_set_DamagePercentage = 0xE610FE0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE610FF0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleDamageStatisticInfo_TypeDefinitionIndex = 68101u;
#pragma pack(push, 1)
class GridFightSettleDamageStatisticInfo : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightTrait* m_Trait_k_u_BackingField; // 0x18
    ::System::Single m_DamagePercentage_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Double m_TotalDamage_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE610CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightSettleDamageStatisticInfo* (*)(::PLFKMENCDMM*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE610C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightSettleDamageStatisticInfo* Create(::PLFKMENCDMM* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSettleDamageStatisticInfo* (*)(::PLFKMENCDMM*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::GridFightSettleDamageStatisticInfo* (*)(::KINJHHBJNJP*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE610CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::GridFightSettleDamageStatisticInfo* Create_2(::KINJHHBJNJP* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSettleDamageStatisticInfo* (*)(::KINJHHBJNJP*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE610F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0xE610F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trait = ::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trait { static constexpr ::std::uintptr_t rva = 0xE610F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trait"; using Fn = Fn_get_Trait; };
    ::RPG::Client::GridFightTrait* get_Trait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_TRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_TRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Trait = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_set_Trait { static constexpr ::std::uintptr_t rva = 0xE610FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Trait"; using Fn = Fn_set_Trait; };
    ::System::Void set_Trait(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_TRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_TRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDamage = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDamage { static constexpr ::std::uintptr_t rva = 0xE610FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDamage"; using Fn = Fn_get_TotalDamage; };
    ::System::Double get_TotalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_TOTALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_TOTALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDamage = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_TotalDamage { static constexpr ::std::uintptr_t rva = 0xE610FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDamage"; using Fn = Fn_set_TotalDamage; };
    ::System::Void set_TotalDamage(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_TOTALDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_TOTALDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamagePercentage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePercentage { static constexpr ::std::uintptr_t rva = 0xE610FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePercentage"; using Fn = Fn_get_DamagePercentage; };
    ::System::Single get_DamagePercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_DAMAGEPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_GET_DAMAGEPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamagePercentage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DamagePercentage { static constexpr ::std::uintptr_t rva = 0xE610FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamagePercentage"; using Fn = Fn_set_DamagePercentage; };
    ::System::Void set_DamagePercentage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_DAMAGEPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_SET_DAMAGEPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightSettleDamageStatisticInfo*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE610FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightSettleDamageStatisticInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightSettleDamageStatisticInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLEDAMAGESTATISTICINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightSettleDamageStatisticInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleDamageStatisticInfo) == 0x30, "GridFightSettleDamageStatisticInfo size mismatch");
static_assert(offsetof(GridFightSettleDamageStatisticInfo, m_Role_k_u_BackingField) == 0x10, "GridFightSettleDamageStatisticInfo.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleDamageStatisticInfo, m_Trait_k_u_BackingField) == 0x18, "GridFightSettleDamageStatisticInfo.m_Trait_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleDamageStatisticInfo, m_DamagePercentage_k_u_BackingField) == 0x20, "GridFightSettleDamageStatisticInfo.m_DamagePercentage_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleDamageStatisticInfo, m_TotalDamage_k_u_BackingField) == 0x28, "GridFightSettleDamageStatisticInfo.m_TotalDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
