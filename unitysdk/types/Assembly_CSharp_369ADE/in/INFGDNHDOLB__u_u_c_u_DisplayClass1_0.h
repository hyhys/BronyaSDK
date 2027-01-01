#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define INFGDNHDOLB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA53B0)
#define INFGDNHDOLB_U_U_C_U_DISPLAYCLASS1_0_GETCOMPAREGROUP_B_0_OFFSET UNITYSDK_OFFSET(0xBEA5660)

namespace offsets {
struct INFGDNHDOLB__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67688u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_roleID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA53B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCompareGroup_b_u_0 = 0xBEA5660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INFGDNHDOLB__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 67688u;
#pragma pack(push, 1)
class INFGDNHDOLB__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::CAHKKMIFGGB context; // 0x10
    ::System::UInt32 roleID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGDNHDOLB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGDNHDOLB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCompareGroup_b_u_0 = ::System::Boolean (*)(void*, ::HBIAKFCLCIG*, const ::MethodInfo*);
    struct Hook_u_u_GetCompareGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEA5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCompareGroup>b__0"; using Fn = Fn_u_u_GetCompareGroup_b_u_0; };
    ::System::Boolean u_u_GetCompareGroup_b_u_0(::HBIAKFCLCIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGDNHDOLB_U_U_C_U_DISPLAYCLASS1_0_GETCOMPAREGROUP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBIAKFCLCIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGDNHDOLB_U_U_C_U_DISPLAYCLASS1_0_GETCOMPAREGROUP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INFGDNHDOLB__u_u_c_u_DisplayClass1_0) == 0x30, "INFGDNHDOLB__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(INFGDNHDOLB__u_u_c_u_DisplayClass1_0, context) == 0x10, "INFGDNHDOLB__u_u_c_u_DisplayClass1_0.context offset mismatch");
static_assert(offsetof(INFGDNHDOLB__u_u_c_u_DisplayClass1_0, roleID) == 0x28, "INFGDNHDOLB__u_u_c_u_DisplayClass1_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
