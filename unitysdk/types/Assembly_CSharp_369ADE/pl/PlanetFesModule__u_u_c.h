#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEFCE280)
#define RPG_CLIENT_PLANETFESMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEFCE2C0)
#define RPG_CLIENT_PLANETFESMODULE_U_U_C_COMBINESAMESOURCEBUFFS_B_42_0_OFFSET UNITYSDK_OFFSET(0xEFCE2D0)
#define RPG_CLIENT_PLANETFESMODULE_U_U_C_CALCINCOMEAFTERSWITCHAVATAR_B_153_1_OFFSET UNITYSDK_OFFSET(0xEFCE3A0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F460u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_153_1 = 0x3F468u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_42_0 = 0x3F470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEFCE280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFCE2C0u;
    static constexpr ::std::uintptr_t kRva_u_u_CombineSameSourceBuffs_b_u_42_0 = 0xEFCE2D0u;
    static constexpr ::std::uintptr_t kRva_m_CalcIncomeAfterSwitchAvatar_b_u_153_1 = 0xEFCE3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesModule__u_u_c_TypeDefinitionIndex = 69775u;
#pragma pack(push, 1)
class PlanetFesModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PlanetFesModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesModule__u_u_c_TypeDefinitionIndex, 0x3F460u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_153_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesModule__u_u_c_TypeDefinitionIndex, 0x3F468u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_42_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesModule__u_u_c_TypeDefinitionIndex, 0x3F470u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEFCE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFCE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CombineSameSourceBuffs_b_u_42_0 = ::Il2CppObject* (*)(void*, ::Il2CppDictionary<::System::Int32, ::ELJLJHFNNLN*>*, const ::MethodInfo*);
    struct Hook_u_u_CombineSameSourceBuffs_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0xEFCE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CombineSameSourceBuffs>b__42_0"; using Fn = Fn_u_u_CombineSameSourceBuffs_b_u_42_0; };
    ::Il2CppObject* u_u_CombineSameSourceBuffs_b_u_42_0(::Il2CppDictionary<::System::Int32, ::ELJLJHFNNLN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_COMBINESAMESOURCEBUFFS_B_42_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppDictionary<::System::Int32, ::ELJLJHFNNLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_COMBINESAMESOURCEBUFFS_B_42_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcIncomeAfterSwitchAvatar_b_u_153_1 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_m_CalcIncomeAfterSwitchAvatar_b_u_153_1 { static constexpr ::std::uintptr_t rva = 0xEFCE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CalcIncomeAfterSwitchAvatar>b__153_1"; using Fn = Fn_m_CalcIncomeAfterSwitchAvatar_b_u_153_1; };
    ::System::Boolean m_CalcIncomeAfterSwitchAvatar_b_u_153_1(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMODULE_U_U_C_CALCINCOMEAFTERSWITCHAVATAR_B_153_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMODULE_U_U_C_CALCINCOMEAFTERSWITCHAVATAR_B_153_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesModule__u_u_c) == 0x10, "PlanetFesModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
