#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9B34A0)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF9B34D0)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_GETEXRANKIDLIST_B_6_0_OFFSET UNITYSDK_OFFSET(0xF9B34E0)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_GETEXRANKIDLIST_B_7_0_OFFSET UNITYSDK_OFFSET(0xF9B3500)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_FILLRESTRICTTARGETLIST_B_100_0_OFFSET UNITYSDK_OFFSET(0xF9B3520)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_0_OFFSET UNITYSDK_OFFSET(0xF9B3560)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_1_OFFSET UNITYSDK_OFFSET(0xF9B35A0)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_2_OFFSET UNITYSDK_OFFSET(0xF9B35F0)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_3_OFFSET UNITYSDK_OFFSET(0xF9B3630)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_4_OFFSET UNITYSDK_OFFSET(0xF9B3680)

namespace RPG::GameCore {
namespace offsets {
struct AbilityStatic__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_100_0 = 0x501D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x501D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x501E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x501E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9B34A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9B34D0u;
    static constexpr ::std::uintptr_t kRva_m_GetExRankIDList_b_u_6_0 = 0xF9B34E0u;
    static constexpr ::std::uintptr_t kRva_m_GetExRankIDList_b_u_7_0 = 0xF9B3500u;
    static constexpr ::std::uintptr_t kRva_m_FillRestrictTargetList_b_u_100_0 = 0xF9B3520u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_322_0 = 0xF9B3560u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_322_1 = 0xF9B35A0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_322_2 = 0xF9B35F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_322_3 = 0xF9B3630u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_322_4 = 0xF9B3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityStatic__u_u_c_TypeDefinitionIndex = 56698u;
#pragma pack(push, 1)
class AbilityStatic__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_100_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityStatic__u_u_c_TypeDefinitionIndex, 0x501D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityStatic__u_u_c_TypeDefinitionIndex, 0x501D8u));
    }
    [[nodiscard]] static ::RPG::GameCore::AbilityStatic__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::AbilityStatic__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityStatic__u_u_c_TypeDefinitionIndex, 0x501E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityStatic__u_u_c_TypeDefinitionIndex, 0x501E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9B34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9B34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExRankIDList_b_u_6_0 = ::System::UInt32 (*)(void*, ::EIBJGIEGOML*, const ::MethodInfo*);
    struct Hook_m_GetExRankIDList_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF9B34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetExRankIDList>b__6_0"; using Fn = Fn_m_GetExRankIDList_b_u_6_0; };
    ::System::UInt32 m_GetExRankIDList_b_u_6_0(::EIBJGIEGOML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_GETEXRANKIDLIST_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::EIBJGIEGOML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_GETEXRANKIDLIST_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetExRankIDList_b_u_7_0 = ::System::UInt32 (*)(void*, ::EIBJGIEGOML*, const ::MethodInfo*);
    struct Hook_m_GetExRankIDList_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF9B3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetExRankIDList>b__7_0"; using Fn = Fn_m_GetExRankIDList_b_u_7_0; };
    ::System::UInt32 m_GetExRankIDList_b_u_7_0(::EIBJGIEGOML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_GETEXRANKIDLIST_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::EIBJGIEGOML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_GETEXRANKIDLIST_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillRestrictTargetList_b_u_100_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_FillRestrictTargetList_b_u_100_0 { static constexpr ::std::uintptr_t rva = 0xF9B3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FillRestrictTargetList>b__100_0"; using Fn = Fn_m_FillRestrictTargetList_b_u_100_0; };
    ::System::Int32 m_FillRestrictTargetList_b_u_100_0(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_FILLRESTRICTTARGETLIST_B_100_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_FILLRESTRICTTARGETLIST_B_100_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_322_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_322_0 { static constexpr ::std::uintptr_t rva = 0xF9B3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__322_0"; using Fn = Fn_u_u_cctor_b_u_322_0; };
    ::System::Int32 u_u_cctor_b_u_322_0(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_322_1 = ::System::Int32 (*)(void*, ::OJAOEIMKKKE*, ::OJAOEIMKKKE*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_322_1 { static constexpr ::std::uintptr_t rva = 0xF9B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__322_1"; using Fn = Fn_u_u_cctor_b_u_322_1; };
    ::System::Int32 u_u_cctor_b_u_322_1(::OJAOEIMKKKE* a1, ::OJAOEIMKKKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OJAOEIMKKKE*, ::OJAOEIMKKKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_322_2 = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_322_2 { static constexpr ::std::uintptr_t rva = 0xF9B35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__322_2"; using Fn = Fn_u_u_cctor_b_u_322_2; };
    ::System::Int32 u_u_cctor_b_u_322_2(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_322_3 = ::System::Int32 (*)(void*, ::OJAOEIMKKKE*, ::OJAOEIMKKKE*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_322_3 { static constexpr ::std::uintptr_t rva = 0xF9B3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__322_3"; using Fn = Fn_u_u_cctor_b_u_322_3; };
    ::System::Int32 u_u_cctor_b_u_322_3(::OJAOEIMKKKE* a1, ::OJAOEIMKKKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OJAOEIMKKKE*, ::OJAOEIMKKKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_322_4 = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_322_4 { static constexpr ::std::uintptr_t rva = 0xF9B3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__322_4"; using Fn = Fn_u_u_cctor_b_u_322_4; };
    ::System::Int32 u_u_cctor_b_u_322_4(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_CCTOR_B_322_4_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityStatic__u_u_c) == 0x10, "AbilityStatic__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
