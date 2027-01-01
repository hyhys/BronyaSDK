#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRLINEWAY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8907D0)
#define RPG_CLIENT_AIRLINEWAY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD890810)
#define RPG_CLIENT_AIRLINEWAY_U_U_C_AWAKE_B_54_0_OFFSET UNITYSDK_OFFSET(0xD890820)
#define RPG_CLIENT_AIRLINEWAY_U_U_C_INITRACINGBOOSTRINGS_B_63_0_OFFSET UNITYSDK_OFFSET(0xD890860)

namespace RPG::Client {
namespace offsets {
struct AirlineWay__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_0 = 0x49200u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_0 = 0x49208u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8907D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD890810u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_54_0 = 0xD890820u;
    static constexpr ::std::uintptr_t kRva_m_InitRacingBoostRings_b_u_63_0 = 0xD890860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineWay__u_u_c_TypeDefinitionIndex = 62194u;
#pragma pack(push, 1)
class AirlineWay__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AirlineWay__u_u_c_TypeDefinitionIndex, 0x49200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AirlineWay__u_u_c_TypeDefinitionIndex, 0x49208u));
    }
    [[nodiscard]] static ::RPG::Client::AirlineWay__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AirlineWay__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AirlineWay__u_u_c_TypeDefinitionIndex, 0x49210u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8907D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD890810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_54_0 = ::System::Int32 (*)(void*, ::RPG::Client::AirlineVariableScalePoint*, ::RPG::Client::AirlineVariableScalePoint*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xD890820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__54_0"; using Fn = Fn_m_Awake_b_u_54_0; };
    ::System::Int32 m_Awake_b_u_54_0(::RPG::Client::AirlineVariableScalePoint* a1, ::RPG::Client::AirlineVariableScalePoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_U_U_C_AWAKE_B_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AirlineVariableScalePoint*, ::RPG::Client::AirlineVariableScalePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_U_U_C_AWAKE_B_54_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitRacingBoostRings_b_u_63_0 = ::System::Int32 (*)(void*, ::RPG::Client::AirlineWay__BKDFMLDIINE*, ::RPG::Client::AirlineWay__BKDFMLDIINE*, const ::MethodInfo*);
    struct Hook_m_InitRacingBoostRings_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0xD890860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitRacingBoostRings>b__63_0"; using Fn = Fn_m_InitRacingBoostRings_b_u_63_0; };
    ::System::Int32 m_InitRacingBoostRings_b_u_63_0(::RPG::Client::AirlineWay__BKDFMLDIINE* a1, ::RPG::Client::AirlineWay__BKDFMLDIINE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_U_U_C_INITRACINGBOOSTRINGS_B_63_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AirlineWay__BKDFMLDIINE*, ::RPG::Client::AirlineWay__BKDFMLDIINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_U_U_C_INITRACINGBOOSTRINGS_B_63_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineWay__u_u_c) == 0x10, "AirlineWay__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
