#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE61B5F0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE61B630)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_AFFIXDATALIST_B_29_0_OFFSET UNITYSDK_OFFSET(0xE61B640)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_AFFIXDATALIST_B_29_1_OFFSET UNITYSDK_OFFSET(0xE61B700)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_BOSSINFOS_B_31_0_OFFSET UNITYSDK_OFFSET(0xE61B710)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_0_OFFSET UNITYSDK_OFFSET(0xE61B750)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_1_OFFSET UNITYSDK_OFFSET(0xE61B770)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_2_OFFSET UNITYSDK_OFFSET(0xE61B790)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_3_OFFSET UNITYSDK_OFFSET(0xE61B7B0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GETROLESBYTRAIT_B_64_0_OFFSET UNITYSDK_OFFSET(0xE61B7E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_ROLES_B_160_0_OFFSET UNITYSDK_OFFSET(0xE61B850)

namespace RPG::Client {
namespace offsets {
struct GridFightSettleRecord__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x1C520u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_2 = 0x1C528u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_1 = 0x1C530u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x1C538u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_3 = 0x1C540u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_1 = 0x1C548u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_160_0 = 0x1C550u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1C558u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_0 = 0x1C560u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_0 = 0x1C568u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE61B5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61B630u;
    static constexpr ::std::uintptr_t kRva__get_AffixDataList_b_u_29_0 = 0xE61B640u;
    static constexpr ::std::uintptr_t kRva__get_AffixDataList_b_u_29_1 = 0xE61B700u;
    static constexpr ::std::uintptr_t kRva__get_BossInfos_b_u_31_0 = 0xE61B710u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDamageStatistics_b_u_61_0 = 0xE61B750u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDamageStatistics_b_u_61_1 = 0xE61B770u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDamageStatistics_b_u_61_2 = 0xE61B790u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDamageStatistics_b_u_61_3 = 0xE61B7B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_64_0 = 0xE61B7E0u;
    static constexpr ::std::uintptr_t kRva__get_Roles_b_u_160_0 = 0xE61B850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleRecord__u_u_c_TypeDefinitionIndex = 68104u;
#pragma pack(push, 1)
class GridFightSettleRecord__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_61_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C528u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_61_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_61_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C540u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C548u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_160_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C550u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSettleRecord__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSettleRecord__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C558u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_61_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSettleRecord__u_u_c_TypeDefinitionIndex, 0x1C568u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE61B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_AffixDataList_b_u_29_0 = ::RPG::Client::GridFightMonsterAffixConfig* (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook__get_AffixDataList_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE61B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AffixDataList>b__29_0"; using Fn = Fn__get_AffixDataList_b_u_29_0; };
    ::RPG::Client::GridFightMonsterAffixConfig* _get_AffixDataList_b_u_29_0(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_AFFIXDATALIST_B_29_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterAffixConfig* (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_AFFIXDATALIST_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AffixDataList_b_u_29_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterAffixConfig*, const ::MethodInfo*);
    struct Hook__get_AffixDataList_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0xE61B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AffixDataList>b__29_1"; using Fn = Fn__get_AffixDataList_b_u_29_1; };
    ::System::Boolean _get_AffixDataList_b_u_29_1(::RPG::Client::GridFightMonsterAffixConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_AFFIXDATALIST_B_29_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterAffixConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_AFFIXDATALIST_B_29_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_BossInfos_b_u_31_0 = ::RPG::Client::GridFightMonsterData* (*)(void*, ::AHKDPCIIELA*, const ::MethodInfo*);
    struct Hook__get_BossInfos_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xE61B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BossInfos>b__31_0"; using Fn = Fn__get_BossInfos_b_u_31_0; };
    ::RPG::Client::GridFightMonsterData* _get_BossInfos_b_u_31_0(::AHKDPCIIELA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_BOSSINFOS_B_31_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, ::AHKDPCIIELA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_BOSSINFOS_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncDamageStatistics_b_u_61_0 = ::System::Double (*)(void*, ::PLFKMENCDMM*, const ::MethodInfo*);
    struct Hook_u_u_SyncDamageStatistics_b_u_61_0 { static constexpr ::std::uintptr_t rva = 0xE61B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDamageStatistics>b__61_0"; using Fn = Fn_u_u_SyncDamageStatistics_b_u_61_0; };
    ::System::Double u_u_SyncDamageStatistics_b_u_61_0(::PLFKMENCDMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::PLFKMENCDMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncDamageStatistics_b_u_61_1 = ::System::Double (*)(void*, ::KINJHHBJNJP*, const ::MethodInfo*);
    struct Hook_u_u_SyncDamageStatistics_b_u_61_1 { static constexpr ::std::uintptr_t rva = 0xE61B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDamageStatistics>b__61_1"; using Fn = Fn_u_u_SyncDamageStatistics_b_u_61_1; };
    ::System::Double u_u_SyncDamageStatistics_b_u_61_1(::KINJHHBJNJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::KINJHHBJNJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncDamageStatistics_b_u_61_2 = ::System::Double (*)(void*, ::NFIDNDFHJGN*, const ::MethodInfo*);
    struct Hook_u_u_SyncDamageStatistics_b_u_61_2 { static constexpr ::std::uintptr_t rva = 0xE61B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDamageStatistics>b__61_2"; using Fn = Fn_u_u_SyncDamageStatistics_b_u_61_2; };
    ::System::Double u_u_SyncDamageStatistics_b_u_61_2(::NFIDNDFHJGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::NFIDNDFHJGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncDamageStatistics_b_u_61_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_SyncDamageStatistics_b_u_61_3 { static constexpr ::std::uintptr_t rva = 0xE61B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDamageStatistics>b__61_3"; using Fn = Fn_u_u_SyncDamageStatistics_b_u_61_3; };
    ::System::Boolean u_u_SyncDamageStatistics_b_u_61_3(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_SYNCDAMAGESTATISTICS_B_61_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_64_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0xE61B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__64_0"; using Fn = Fn_m_GetRolesByTrait_b_u_64_0; };
    ::System::Boolean m_GetRolesByTrait_b_u_64_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GETROLESBYTRAIT_B_64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GETROLESBYTRAIT_B_64_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Roles_b_u_160_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_Roles_b_u_160_0 { static constexpr ::std::uintptr_t rva = 0xE61B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Roles>b__160_0"; using Fn = Fn__get_Roles_b_u_160_0; };
    ::RPG::Client::GridFightRole* _get_Roles_b_u_160_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_ROLES_B_160_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_U_U_C_GET_ROLES_B_160_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleRecord__u_u_c) == 0x10, "GridFightSettleRecord__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
