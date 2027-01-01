#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF2E750)
#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF2E790)
#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_GETV2SCOREREWARDS_B_35_0_OFFSET UNITYSDK_OFFSET(0xDF2E7A0)
#define RPG_CLIENT_DICECOMBATMODULE_U_U_C_GETV2SCOREREWARDS_B_35_1_OFFSET UNITYSDK_OFFSET(0xDF2E7B0)

namespace RPG::Client {
namespace offsets {
struct DiceCombatModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66184u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x30930u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_1 = 0x30938u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF2E750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF2E790u;
    static constexpr ::std::uintptr_t kRva_m_GetV2ScoreRewards_b_u_35_0 = 0xDF2E7A0u;
    static constexpr ::std::uintptr_t kRva_m_GetV2ScoreRewards_b_u_35_1 = 0xDF2E7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatModule__u_u_c_TypeDefinitionIndex = 66184u;
#pragma pack(push, 1)
class DiceCombatModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatModule__u_u_c_TypeDefinitionIndex, 0x30930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatModule__u_u_c_TypeDefinitionIndex, 0x30938u));
    }
    [[nodiscard]] static ::RPG::Client::DiceCombatModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceCombatModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatModule__u_u_c_TypeDefinitionIndex, 0x30940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF2E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF2E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetV2ScoreRewards_b_u_35_0 = ::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_GetV2ScoreRewards_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xDF2E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetV2ScoreRewards>b__35_0"; using Fn = Fn_m_GetV2ScoreRewards_b_u_35_0; };
    ::System::Boolean m_GetV2ScoreRewards_b_u_35_0(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_GETV2SCOREREWARDS_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_GETV2SCOREREWARDS_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetV2ScoreRewards_b_u_35_1 = ::System::UInt32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_GetV2ScoreRewards_b_u_35_1 { static constexpr ::std::uintptr_t rva = 0xDF2E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetV2ScoreRewards>b__35_1"; using Fn = Fn_m_GetV2ScoreRewards_b_u_35_1; };
    ::System::UInt32 m_GetV2ScoreRewards_b_u_35_1(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATMODULE_U_U_C_GETV2SCOREREWARDS_B_35_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATMODULE_U_U_C_GETV2SCOREREWARDS_B_35_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatModule__u_u_c) == 0x10, "DiceCombatModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
