#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPLFIGDDLLD_U_U_C_U_DISPLAYCLASS2_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD0BEBF0)
#define OPLFIGDDLLD_U_U_C_U_DISPLAYCLASS2_1_TRYAPPLY_B_0_OFFSET UNITYSDK_OFFSET(0xD0BEC70)

namespace offsets {
struct OPLFIGDDLLD__u_u_c_u_DisplayClass2_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81778u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_statusConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0BEBF0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryApply_b_u_0 = 0xD0BEC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPLFIGDDLLD__u_u_c_u_DisplayClass2_1_TypeDefinitionIndex = 81778u;
#pragma pack(push, 1)
class OPLFIGDDLLD__u_u_c_u_DisplayClass2_1 : public ::Il2CppObject {
public:
    ::OPLFIGDDLLD__u_u_c_u_DisplayClass2_0* CS_u_8_u_locals1; // 0x10
    ::RPG::GameCore::ChimeraDuelStatusConfig* statusConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0BEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLFIGDDLLD_U_U_C_U_DISPLAYCLASS2_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLFIGDDLLD_U_U_C_U_DISPLAYCLASS2_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryApply_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryApply_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0BEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryApply>b__0"; using Fn = Fn_u_u_TryApply_b_u_0; };
    ::System::Void u_u_TryApply_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLFIGDDLLD_U_U_C_U_DISPLAYCLASS2_1_TRYAPPLY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLFIGDDLLD_U_U_C_U_DISPLAYCLASS2_1_TRYAPPLY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPLFIGDDLLD__u_u_c_u_DisplayClass2_1) == 0x20, "OPLFIGDDLLD__u_u_c_u_DisplayClass2_1 size mismatch");
static_assert(offsetof(OPLFIGDDLLD__u_u_c_u_DisplayClass2_1, CS_u_8_u_locals1) == 0x10, "OPLFIGDDLLD__u_u_c_u_DisplayClass2_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(OPLFIGDDLLD__u_u_c_u_DisplayClass2_1, statusConfig) == 0x18, "OPLFIGDDLLD__u_u_c_u_DisplayClass2_1.statusConfig offset mismatch");
UNITYSDK_DIAG_POP
