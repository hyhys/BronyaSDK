#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4A4200)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A4240)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_1_OFFSET UNITYSDK_OFFSET(0xE4A4250)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_2_OFFSET UNITYSDK_OFFSET(0xE4A4270)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_4_OFFSET UNITYSDK_OFFSET(0xE4A4290)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_5_OFFSET UNITYSDK_OFFSET(0xE4A42B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_INITROLES_B_24_0_OFFSET UNITYSDK_OFFSET(0xE4A42D0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_INITEQUIPS_B_25_0_OFFSET UNITYSDK_OFFSET(0xE4A4340)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__Filter__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67368u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_4 = 0x7CB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_2 = 0x7CB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x7CC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x7CC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x7CD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_5 = 0x7CD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x7CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4A4200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A4240u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_1 = 0xE4A4250u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_2 = 0xE4A4270u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_4 = 0xE4A4290u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_5 = 0xE4A42B0u;
    static constexpr ::std::uintptr_t kRva_m_InitRoles_b_u_24_0 = 0xE4A42D0u;
    static constexpr ::std::uintptr_t kRva_m_InitEquips_b_u_25_0 = 0xE4A4340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex = 67368u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__Filter__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CB8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGameFormationEditor__Filter__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__Filter__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormationEditor__Filter__u_u_c_TypeDefinitionIndex, 0x7CE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4A4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xE4A4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_1"; using Fn = Fn_u_u_ctor_b_u_16_1; };
    ::System::Boolean u_u_ctor_b_u_16_1(::RPG::GameCore::GridFightTraitBaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_2 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_2 { static constexpr ::std::uintptr_t rva = 0xE4A4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_2"; using Fn = Fn_u_u_ctor_b_u_16_2; };
    ::System::UInt32 u_u_ctor_b_u_16_2(::RPG::GameCore::GridFightTraitBaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_4 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_4 { static constexpr ::std::uintptr_t rva = 0xE4A4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_4"; using Fn = Fn_u_u_ctor_b_u_16_4; };
    ::System::Boolean u_u_ctor_b_u_16_4(::RPG::GameCore::GridFightTraitBaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_5 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_5 { static constexpr ::std::uintptr_t rva = 0xE4A42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_5"; using Fn = Fn_u_u_ctor_b_u_16_5; };
    ::System::UInt32 u_u_ctor_b_u_16_5(::RPG::GameCore::GridFightTraitBaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_CTOR_B_16_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRoles_b_u_24_0 = ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_InitRoles_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE4A42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitRoles>b__24_0"; using Fn = Fn_m_InitRoles_b_u_24_0; };
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption* m_InitRoles_b_u_24_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_INITROLES_B_24_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_INITROLES_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEquips_b_u_25_0 = ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook_m_InitEquips_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xE4A4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitEquips>b__25_0"; using Fn = Fn_m_InitEquips_b_u_25_0; };
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption* m_InitEquips_b_u_25_0(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_INITEQUIPS_B_25_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_U_U_C_INITEQUIPS_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__Filter__u_u_c) == 0x10, "GridFightGameFormationEditor__Filter__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
