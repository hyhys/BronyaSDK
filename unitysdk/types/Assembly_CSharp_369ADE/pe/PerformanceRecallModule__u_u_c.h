#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEB11A0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB11D0)
#define RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_REFRESHUNLOCKEDCONDITIONDATA_B_23_0_OFFSET UNITYSDK_OFFSET(0xEEB11E0)

namespace RPG::Client {
namespace offsets {
struct PerformanceRecallModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x2D7A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D7A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEB11A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB11D0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshUnlockedConditionData_b_u_23_0 = 0xEEB11E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRecallModule__u_u_c_TypeDefinitionIndex = 69573u;
#pragma pack(push, 1)
class PerformanceRecallModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceRecallModule__u_u_c_TypeDefinitionIndex, 0x2D7A0u));
    }
    [[nodiscard]] static ::RPG::Client::PerformanceRecallModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PerformanceRecallModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceRecallModule__u_u_c_TypeDefinitionIndex, 0x2D7A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEB11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshUnlockedConditionData_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshUnlockedConditionData_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xEEB11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshUnlockedConditionData>b__23_0"; using Fn = Fn_u_u_RefreshUnlockedConditionData_b_u_23_0; };
    ::System::Void u_u_RefreshUnlockedConditionData_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_REFRESHUNLOCKEDCONDITIONDATA_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCERECALLMODULE_U_U_C_REFRESHUNLOCKEDCONDITIONDATA_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRecallModule__u_u_c) == 0x10, "PerformanceRecallModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
