#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA3D2A0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFA3D2E0)
#define RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_GET_MEMBERCOUNTEXCEPTDUMMY_B_19_0_OFFSET UNITYSDK_OFFSET(0xFA3D2F0)

namespace RPG::GameCore {
namespace offsets {
struct BattleGridFightTeamTraitData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x5F730u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5F738u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA3D2A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA3D2E0u;
    static constexpr ::std::uintptr_t kRva__get_MemberCountExceptDummy_b_u_19_0 = 0xFA3D2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGridFightTeamTraitData__u_u_c_TypeDefinitionIndex = 58631u;
#pragma pack(push, 1)
class BattleGridFightTeamTraitData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGridFightTeamTraitData__u_u_c_TypeDefinitionIndex, 0x5F730u));
    }
    [[nodiscard]] static ::RPG::GameCore::BattleGridFightTeamTraitData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::BattleGridFightTeamTraitData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGridFightTeamTraitData__u_u_c_TypeDefinitionIndex, 0x5F738u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA3D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA3D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_MemberCountExceptDummy_b_u_19_0 = ::System::Boolean (*)(void*, ::MHFNFINKJKP*, const ::MethodInfo*);
    struct Hook__get_MemberCountExceptDummy_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xFA3D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_MemberCountExceptDummy>b__19_0"; using Fn = Fn__get_MemberCountExceptDummy_b_u_19_0; };
    ::System::Boolean _get_MemberCountExceptDummy_b_u_19_0(::MHFNFINKJKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_GET_MEMBERCOUNTEXCEPTDUMMY_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHFNFINKJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEGRIDFIGHTTEAMTRAITDATA_U_U_C_GET_MEMBERCOUNTEXCEPTDUMMY_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGridFightTeamTraitData__u_u_c) == 0x10, "BattleGridFightTeamTraitData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
