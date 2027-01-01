#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFGJBFODOPO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF1F220)
#define OFGJBFODOPO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1F260)
#define OFGJBFODOPO_U_U_C_RECONCILESKILLSLOTS_B_55_0_OFFSET UNITYSDK_OFFSET(0xCF1F270)
#define OFGJBFODOPO_U_U_C_RECONCILEMIRACLESLOTS_B_56_0_OFFSET UNITYSDK_OFFSET(0xCF1F290)

namespace offsets {
struct OFGJBFODOPO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86586u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x61C70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x61C78u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF1F220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1F260u;
    static constexpr ::std::uintptr_t kRva_u_u_ReconcileSkillSlots_b_u_55_0 = 0xCF1F270u;
    static constexpr ::std::uintptr_t kRva_u_u_ReconcileMiracleSlots_b_u_56_0 = 0xCF1F290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFGJBFODOPO__u_u_c_TypeDefinitionIndex = 86586u;
#pragma pack(push, 1)
class OFGJBFODOPO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFGJBFODOPO__u_u_c_TypeDefinitionIndex, 0x61C70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFGJBFODOPO__u_u_c_TypeDefinitionIndex, 0x61C78u));
    }
    [[nodiscard]] static ::OFGJBFODOPO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OFGJBFODOPO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OFGJBFODOPO__u_u_c_TypeDefinitionIndex, 0x61C80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF1F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReconcileSkillSlots_b_u_55_0 = ::System::UInt32 (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*);
    struct Hook_u_u_ReconcileSkillSlots_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xCF1F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReconcileSkillSlots>b__55_0"; using Fn = Fn_u_u_ReconcileSkillSlots_b_u_55_0; };
    ::System::UInt32 u_u_ReconcileSkillSlots_b_u_55_0(::PFFHAKPAEHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_RECONCILESKILLSLOTS_B_55_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_RECONCILESKILLSLOTS_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReconcileMiracleSlots_b_u_56_0 = ::System::UInt32 (*)(void*, ::HDANEPDLANH*, const ::MethodInfo*);
    struct Hook_u_u_ReconcileMiracleSlots_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xCF1F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReconcileMiracleSlots>b__56_0"; using Fn = Fn_u_u_ReconcileMiracleSlots_b_u_56_0; };
    ::System::UInt32 u_u_ReconcileMiracleSlots_b_u_56_0(::HDANEPDLANH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_RECONCILEMIRACLESLOTS_B_56_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::HDANEPDLANH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_RECONCILEMIRACLESLOTS_B_56_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFGJBFODOPO__u_u_c) == 0x10, "OFGJBFODOPO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
