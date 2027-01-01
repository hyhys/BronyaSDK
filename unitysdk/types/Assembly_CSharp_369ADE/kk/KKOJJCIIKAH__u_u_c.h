#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKOJJCIIKAH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC421860)
#define KKOJJCIIKAH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC4218A0)
#define KKOJJCIIKAH_U_U_C_GETUNSEENINSCHEDULELEVELGROUPIDS_B_2_0_OFFSET UNITYSDK_OFFSET(0xC4218B0)

namespace offsets {
struct KKOJJCIIKAH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x3CC90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CC98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC421860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4218A0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnseenInScheduleLevelGroupIDs_b_u_2_0 = 0xC4218B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKOJJCIIKAH__u_u_c_TypeDefinitionIndex = 87629u;
#pragma pack(push, 1)
class KKOJJCIIKAH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKOJJCIIKAH__u_u_c_TypeDefinitionIndex, 0x3CC90u));
    }
    [[nodiscard]] static ::KKOJJCIIKAH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KKOJJCIIKAH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KKOJJCIIKAH__u_u_c_TypeDefinitionIndex, 0x3CC98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC421860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnseenInScheduleLevelGroupIDs_b_u_2_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_GetUnseenInScheduleLevelGroupIDs_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC4218B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnseenInScheduleLevelGroupIDs>b__2_0"; using Fn = Fn_m_GetUnseenInScheduleLevelGroupIDs_b_u_2_0; };
    ::System::Void m_GetUnseenInScheduleLevelGroupIDs_b_u_2_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_U_U_C_GETUNSEENINSCHEDULELEVELGROUPIDS_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_U_U_C_GETUNSEENINSCHEDULELEVELGROUPIDS_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKOJJCIIKAH__u_u_c) == 0x10, "KKOJJCIIKAH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
