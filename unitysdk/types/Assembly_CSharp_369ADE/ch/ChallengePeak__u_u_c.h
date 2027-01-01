#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC3B680)
#define RPG_CLIENT_CHALLENGEPEAK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC3B6C0)
#define RPG_CLIENT_CHALLENGEPEAK_U_U_C_GET_VORACITYINVASIONLEVEL_B_22_0_OFFSET UNITYSDK_OFFSET(0xDC3B6D0)
#define RPG_CLIENT_CHALLENGEPEAK_U_U_C_GETCOUNTOFPASSEDTARGETS_B_55_0_OFFSET UNITYSDK_OFFSET(0xDC3B700)

namespace RPG::Client {
namespace offsets {
struct ChallengePeak__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x76FB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76FB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x76FC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC3B680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC3B6C0u;
    static constexpr ::std::uintptr_t kRva__get_VoracityInvasionLevel_b_u_22_0 = 0xDC3B6D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCountOfPassedTargets_b_u_55_0 = 0xDC3B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeak__u_u_c_TypeDefinitionIndex = 65775u;
#pragma pack(push, 1)
class ChallengePeak__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeak__u_u_c_TypeDefinitionIndex, 0x76FB0u));
    }
    [[nodiscard]] static ::RPG::Client::ChallengePeak__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengePeak__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeak__u_u_c_TypeDefinitionIndex, 0x76FB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeak__u_u_c_TypeDefinitionIndex, 0x76FC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC3B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC3B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_VoracityInvasionLevel_b_u_22_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_VoracityInvasionLevel_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDC3B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_VoracityInvasionLevel>b__22_0"; using Fn = Fn__get_VoracityInvasionLevel_b_u_22_0; };
    ::System::UInt32 _get_VoracityInvasionLevel_b_u_22_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_U_U_C_GET_VORACITYINVASIONLEVEL_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_U_U_C_GET_VORACITYINVASIONLEVEL_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCountOfPassedTargets_b_u_55_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTarget*, const ::MethodInfo*);
    struct Hook_m_GetCountOfPassedTargets_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xDC3B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCountOfPassedTargets>b__55_0"; using Fn = Fn_m_GetCountOfPassedTargets_b_u_55_0; };
    ::System::Boolean m_GetCountOfPassedTargets_b_u_55_0(::RPG::Client::ChallengePeakTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAK_U_U_C_GETCOUNTOFPASSEDTARGETS_B_55_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAK_U_U_C_GETCOUNTOFPASSEDTARGETS_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeak__u_u_c) == 0x10, "ChallengePeak__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
