#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMIEFBPDJEB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD479E70)
#define PMIEFBPDJEB_U_U_C_U_DISPLAYCLASS6_0_CAST_B_0_OFFSET UNITYSDK_OFFSET(0xD47A200)

namespace offsets {
struct PMIEFBPDJEB__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82184u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerEntity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD479E70u;
    static constexpr ::std::uintptr_t kRva_u_u_Cast_b_u_0 = 0xD47A200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMIEFBPDJEB__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82184u;
#pragma pack(push, 1)
class PMIEFBPDJEB__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::ALMFLCJCHKP* ownerEntity; // 0x10
    ::PMIEFBPDJEB* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD479E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Cast_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Cast_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD47A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Cast>b__0"; using Fn = Fn_u_u_Cast_b_u_0; };
    ::System::Void u_u_Cast_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_U_U_C_U_DISPLAYCLASS6_0_CAST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_U_U_C_U_DISPLAYCLASS6_0_CAST_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMIEFBPDJEB__u_u_c_u_DisplayClass6_0) == 0x20, "PMIEFBPDJEB__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(PMIEFBPDJEB__u_u_c_u_DisplayClass6_0, ownerEntity) == 0x10, "PMIEFBPDJEB__u_u_c_u_DisplayClass6_0.ownerEntity offset mismatch");
static_assert(offsetof(PMIEFBPDJEB__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "PMIEFBPDJEB__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
