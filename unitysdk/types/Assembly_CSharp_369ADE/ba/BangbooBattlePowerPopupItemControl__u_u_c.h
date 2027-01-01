#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD59FE80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD59FEC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_BINDAMOUNT_B_4_0_OFFSET UNITYSDK_OFFSET(0xD59FED0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_POPULATING_B_5_0_OFFSET UNITYSDK_OFFSET(0xD59FEF0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePowerPopupItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88215u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x217D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x217D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x217E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD59FE80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD59FEC0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindAmount_b_u_4_0 = 0xD59FED0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_0 = 0xD59FEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePowerPopupItemControl__u_u_c_TypeDefinitionIndex = 88215u;
#pragma pack(push, 1)
class BangbooBattlePowerPopupItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePowerPopupItemControl__u_u_c_TypeDefinitionIndex, 0x217D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePowerPopupItemControl__u_u_c_TypeDefinitionIndex, 0x217D8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooBattlePowerPopupItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooBattlePowerPopupItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePowerPopupItemControl__u_u_c_TypeDefinitionIndex, 0x217E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD59FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD59FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindAmount_b_u_4_0 = ::Il2CppObject* (*)(void*, ::JNJGKDALHKD*, const ::MethodInfo*);
    struct Hook_u_u_BindAmount_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD59FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindAmount>b__4_0"; using Fn = Fn_u_u_BindAmount_b_u_4_0; };
    ::Il2CppObject* u_u_BindAmount_b_u_4_0(::JNJGKDALHKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_BINDAMOUNT_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JNJGKDALHKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_BINDAMOUNT_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_0 = ::Il2CppObject* (*)(void*, ::JNJGKDALHKD*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD59FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_0"; using Fn = Fn_u_u_Populating_b_u_5_0; };
    ::Il2CppObject* u_u_Populating_b_u_5_0(::JNJGKDALHKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_POPULATING_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JNJGKDALHKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_U_U_C_POPULATING_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePowerPopupItemControl__u_u_c) == 0x10, "BangbooBattlePowerPopupItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
