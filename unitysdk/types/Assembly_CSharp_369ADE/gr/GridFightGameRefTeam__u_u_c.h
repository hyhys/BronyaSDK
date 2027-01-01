#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4CB050)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CB090)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_ACTIVATEDTRAITS_B_9_0_OFFSET UNITYSDK_OFFSET(0xE4CB0A0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_ALLROLES_B_32_0_OFFSET UNITYSDK_OFFSET(0xE4CB0F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_SYNCTEAM_B_59_2_OFFSET UNITYSDK_OFFSET(0xE4CB110)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_SYNCTEAM_B_59_4_OFFSET UNITYSDK_OFFSET(0xE4CB120)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_REBUILDALLMEMBERS_B_60_0_OFFSET UNITYSDK_OFFSET(0xE4CB130)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GETROLESBYTRAIT_B_61_1_OFFSET UNITYSDK_OFFSET(0xE4CB150)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_67_0_OFFSET UNITYSDK_OFFSET(0xE4CB1C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_67_1_OFFSET UNITYSDK_OFFSET(0xE4CB350)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefTeam__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67530u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_1 = 0xA820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0xA828u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0xA830u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xA838u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_60_0 = 0xA840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_4 = 0xA848u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_2 = 0xA850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_67_1 = 0xA858u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_67_0 = 0xA860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4CB050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CB090u;
    static constexpr ::std::uintptr_t kRva__get_ActivatedTraits_b_u_9_0 = 0xE4CB0A0u;
    static constexpr ::std::uintptr_t kRva__get_AllRoles_b_u_32_0 = 0xE4CB0F0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_59_2 = 0xE4CB110u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_59_4 = 0xE4CB120u;
    static constexpr ::std::uintptr_t kRva_u_u_RebuildAllMembers_b_u_60_0 = 0xE4CB130u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_61_1 = 0xE4CB150u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedExpertIDs_b_u_67_0 = 0xE4CB1C0u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedExpertIDs_b_u_67_1 = 0xE4CB350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefTeam__u_u_c_TypeDefinitionIndex = 67530u;
#pragma pack(push, 1)
class GridFightGameRefTeam__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_61_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA828u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA830u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGameRefTeam__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGameRefTeam__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA838u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_60_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA848u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_67_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_67_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefTeam__u_u_c_TypeDefinitionIndex, 0xA860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4CB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ActivatedTraits_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__get_ActivatedTraits_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE4CB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ActivatedTraits>b__9_0"; using Fn = Fn__get_ActivatedTraits_b_u_9_0; };
    ::System::Boolean _get_ActivatedTraits_b_u_9_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_ACTIVATEDTRAITS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_ACTIVATEDTRAITS_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AllRoles_b_u_32_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_AllRoles_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE4CB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllRoles>b__32_0"; using Fn = Fn__get_AllRoles_b_u_32_0; };
    ::RPG::Client::GridFightRole* _get_AllRoles_b_u_32_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_ALLROLES_B_32_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_ALLROLES_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_59_2 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_59_2 { static constexpr ::std::uintptr_t rva = 0xE4CB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__59_2"; using Fn = Fn_u_u_SyncTeam_b_u_59_2; };
    ::RPG::Client::GridFightEquipItemData* u_u_SyncTeam_b_u_59_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_SYNCTEAM_B_59_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_SYNCTEAM_B_59_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_59_4 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_59_4 { static constexpr ::std::uintptr_t rva = 0xE4CB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__59_4"; using Fn = Fn_u_u_SyncTeam_b_u_59_4; };
    ::RPG::Client::GridFightEquipItemData* u_u_SyncTeam_b_u_59_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_SYNCTEAM_B_59_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_SYNCTEAM_B_59_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RebuildAllMembers_b_u_60_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_u_u_RebuildAllMembers_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0xE4CB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RebuildAllMembers>b__60_0"; using Fn = Fn_u_u_RebuildAllMembers_b_u_60_0; };
    ::RPG::Client::GridFightRole* u_u_RebuildAllMembers_b_u_60_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_REBUILDALLMEMBERS_B_60_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_REBUILDALLMEMBERS_B_60_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_61_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_61_1 { static constexpr ::std::uintptr_t rva = 0xE4CB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__61_1"; using Fn = Fn_m_GetRolesByTrait_b_u_61_1; };
    ::System::Boolean m_GetRolesByTrait_b_u_61_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GETROLESBYTRAIT_B_61_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GETROLESBYTRAIT_B_61_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockedExpertIDs_b_u_67_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_UnlockedExpertIDs_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xE4CB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedExpertIDs>b__67_0"; using Fn = Fn__get_UnlockedExpertIDs_b_u_67_0; };
    ::System::Boolean _get_UnlockedExpertIDs_b_u_67_0(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_67_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_67_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockedExpertIDs_b_u_67_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook__get_UnlockedExpertIDs_b_u_67_1 { static constexpr ::std::uintptr_t rva = 0xE4CB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedExpertIDs>b__67_1"; using Fn = Fn__get_UnlockedExpertIDs_b_u_67_1; };
    ::System::UInt32 _get_UnlockedExpertIDs_b_u_67_1(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_67_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_GET_UNLOCKEDEXPERTIDS_B_67_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefTeam__u_u_c) == 0x10, "GridFightGameRefTeam__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
