#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE489990)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4899D0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ACTIVATEDTRAITS_B_9_0_OFFSET UNITYSDK_OFFSET(0xE4899E0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_TRAITSWITHLAYERMORETHANONE_B_11_0_OFFSET UNITYSDK_OFFSET(0xE489A30)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ALLROLES_B_34_0_OFFSET UNITYSDK_OFFSET(0xE489A80)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ALLROLES_B_34_1_OFFSET UNITYSDK_OFFSET(0xE489C10)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_3_OFFSET UNITYSDK_OFFSET(0xE489C30)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_5_OFFSET UNITYSDK_OFFSET(0xE489C40)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_1_OFFSET UNITYSDK_OFFSET(0xE489C50)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GETROLESBYTRAIT_B_74_1_OFFSET UNITYSDK_OFFSET(0xE489C70)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_80_0_OFFSET UNITYSDK_OFFSET(0xE489CE0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_80_1_OFFSET UNITYSDK_OFFSET(0xE489E70)

namespace RPG::Client {
namespace offsets {
struct GridFightFormationTeam__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x42F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x42F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_1 = 0x4300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x4308u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_1 = 0x4310u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_74_1 = 0x4318u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_5 = 0x4328u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_80_0 = 0x4330u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_80_1 = 0x4338u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_3 = 0x4340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE489990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4899D0u;
    static constexpr ::std::uintptr_t kRva__get_ActivatedTraits_b_u_9_0 = 0xE4899E0u;
    static constexpr ::std::uintptr_t kRva__get_TraitsWithLayerMoreThanOne_b_u_11_0 = 0xE489A30u;
    static constexpr ::std::uintptr_t kRva__get_AllRoles_b_u_34_0 = 0xE489A80u;
    static constexpr ::std::uintptr_t kRva__get_AllRoles_b_u_34_1 = 0xE489C10u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_70_3 = 0xE489C30u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_70_5 = 0xE489C40u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_70_1 = 0xE489C50u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_74_1 = 0xE489C70u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedExpertIDs_b_u_80_0 = 0xE489CE0u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedExpertIDs_b_u_80_1 = 0xE489E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationTeam__u_u_c_TypeDefinitionIndex = 67386u;
#pragma pack(push, 1)
class GridFightFormationTeam__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x42F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x42F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4308u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_74_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4318u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightFormationTeam__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightFormationTeam__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4328u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_80_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4330u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_80_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4338u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightFormationTeam__u_u_c_TypeDefinitionIndex, 0x4340u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE489990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4899D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ActivatedTraits_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__get_ActivatedTraits_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE4899E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ActivatedTraits>b__9_0"; using Fn = Fn__get_ActivatedTraits_b_u_9_0; };
    ::System::Boolean _get_ActivatedTraits_b_u_9_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ACTIVATEDTRAITS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ACTIVATEDTRAITS_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TraitsWithLayerMoreThanOne_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__get_TraitsWithLayerMoreThanOne_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE489A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TraitsWithLayerMoreThanOne>b__11_0"; using Fn = Fn__get_TraitsWithLayerMoreThanOne_b_u_11_0; };
    ::System::Boolean _get_TraitsWithLayerMoreThanOne_b_u_11_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_TRAITSWITHLAYERMORETHANONE_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_TRAITSWITHLAYERMORETHANONE_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AllRoles_b_u_34_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_AllRoles_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE489A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllRoles>b__34_0"; using Fn = Fn__get_AllRoles_b_u_34_0; };
    ::System::UInt32 _get_AllRoles_b_u_34_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ALLROLES_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ALLROLES_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AllRoles_b_u_34_1 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_AllRoles_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xE489C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllRoles>b__34_1"; using Fn = Fn__get_AllRoles_b_u_34_1; };
    ::RPG::Client::GridFightRole* _get_AllRoles_b_u_34_1(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ALLROLES_B_34_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_ALLROLES_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_70_3 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_70_3 { static constexpr ::std::uintptr_t rva = 0xE489C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__70_3"; using Fn = Fn_u_u_SyncTeam_b_u_70_3; };
    ::RPG::Client::GridFightEquipItemData* u_u_SyncTeam_b_u_70_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_70_5 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_70_5 { static constexpr ::std::uintptr_t rva = 0xE489C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__70_5"; using Fn = Fn_u_u_SyncTeam_b_u_70_5; };
    ::RPG::Client::GridFightEquipItemData* u_u_SyncTeam_b_u_70_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_70_1 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_70_1 { static constexpr ::std::uintptr_t rva = 0xE489C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__70_1"; using Fn = Fn_u_u_SyncTeam_b_u_70_1; };
    ::RPG::Client::GridFightRole* u_u_SyncTeam_b_u_70_1(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_SYNCTEAM_B_70_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_74_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_74_1 { static constexpr ::std::uintptr_t rva = 0xE489C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__74_1"; using Fn = Fn_m_GetRolesByTrait_b_u_74_1; };
    ::System::Boolean m_GetRolesByTrait_b_u_74_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GETROLESBYTRAIT_B_74_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GETROLESBYTRAIT_B_74_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockedExpertIDs_b_u_80_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_UnlockedExpertIDs_b_u_80_0 { static constexpr ::std::uintptr_t rva = 0xE489CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedExpertIDs>b__80_0"; using Fn = Fn__get_UnlockedExpertIDs_b_u_80_0; };
    ::System::Boolean _get_UnlockedExpertIDs_b_u_80_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_80_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_80_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockedExpertIDs_b_u_80_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_UnlockedExpertIDs_b_u_80_1 { static constexpr ::std::uintptr_t rva = 0xE489E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedExpertIDs>b__80_1"; using Fn = Fn__get_UnlockedExpertIDs_b_u_80_1; };
    ::System::UInt32 _get_UnlockedExpertIDs_b_u_80_1(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_80_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_80_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationTeam__u_u_c) == 0x10, "GridFightFormationTeam__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
