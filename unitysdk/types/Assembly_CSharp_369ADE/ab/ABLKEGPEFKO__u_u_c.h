#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABLKEGPEFKO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAB58F0)
#define ABLKEGPEFKO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBAB5930)
#define ABLKEGPEFKO_U_U_C_SETTRACKINGSUBMISSION_B_4_0_OFFSET UNITYSDK_OFFSET(0xBAB5940)

namespace offsets {
struct ABLKEGPEFKO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x1AD60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1AD68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAB58F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAB5930u;
    static constexpr ::std::uintptr_t kRva_m_SetTrackingSubMission_b_u_4_0 = 0xBAB5940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABLKEGPEFKO__u_u_c_TypeDefinitionIndex = 84862u;
#pragma pack(push, 1)
class ABLKEGPEFKO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ABLKEGPEFKO__u_u_c_TypeDefinitionIndex, 0x1AD60u));
    }
    [[nodiscard]] static ::ABLKEGPEFKO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ABLKEGPEFKO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ABLKEGPEFKO__u_u_c_TypeDefinitionIndex, 0x1AD68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAB58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAB5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTrackingSubMission_b_u_4_0 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_SetTrackingSubMission_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xBAB5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetTrackingSubMission>b__4_0"; using Fn = Fn_m_SetTrackingSubMission_b_u_4_0; };
    ::System::Void m_SetTrackingSubMission_b_u_4_0(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_U_U_C_SETTRACKINGSUBMISSION_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_U_U_C_SETTRACKINGSUBMISSION_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABLKEGPEFKO__u_u_c) == 0x10, "ABLKEGPEFKO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
