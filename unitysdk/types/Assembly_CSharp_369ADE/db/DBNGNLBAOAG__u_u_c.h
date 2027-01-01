#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBNGNLBAOAG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF84D710)
#define DBNGNLBAOAG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF84D750)
#define DBNGNLBAOAG_U_U_C_ISALLREWARDCLAIMED_B_10_0_OFFSET UNITYSDK_OFFSET(0xF84D760)

namespace offsets {
struct DBNGNLBAOAG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x22010u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22018u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF84D710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84D750u;
    static constexpr ::std::uintptr_t kRva_m_IsAllRewardClaimed_b_u_10_0 = 0xF84D760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBNGNLBAOAG__u_u_c_TypeDefinitionIndex = 63970u;
#pragma pack(push, 1)
class DBNGNLBAOAG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBNGNLBAOAG__u_u_c_TypeDefinitionIndex, 0x22010u));
    }
    [[nodiscard]] static ::DBNGNLBAOAG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DBNGNLBAOAG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DBNGNLBAOAG__u_u_c_TypeDefinitionIndex, 0x22018u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF84D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllRewardClaimed_b_u_10_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityBenefitV2Round*, const ::MethodInfo*);
    struct Hook_m_IsAllRewardClaimed_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF84D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllRewardClaimed>b__10_0"; using Fn = Fn_m_IsAllRewardClaimed_b_u_10_0; };
    ::System::Boolean m_IsAllRewardClaimed_b_u_10_0(::RPG::Client::ActivityBenefitV2Round* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_U_U_C_ISALLREWARDCLAIMED_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityBenefitV2Round*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_U_U_C_ISALLREWARDCLAIMED_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBNGNLBAOAG__u_u_c) == 0x10, "DBNGNLBAOAG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
