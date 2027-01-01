#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1037B130)
#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS9_0_ONITEMSUCCEEDBYTHREAD_B_0_OFFSET UNITYSDK_OFFSET(0x1037D470)

namespace offsets {
struct DHAFGMHPMHG__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62003u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_item = 0x18u;
    static constexpr ::std::size_t kField_obj = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037B130u;
    static constexpr ::std::uintptr_t kRva_u_u_OnItemSucceedByThread_b_u_0 = 0x1037D470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAFGMHPMHG__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 62003u;
#pragma pack(push, 1)
class DHAFGMHPMHG__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::DHAFGMHPMHG* u_u_4_u_this; // 0x10
    ::DHAFGMHPMHG__MPLJCIFLIBO* item; // 0x18
    ::Il2CppObject* obj; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnItemSucceedByThread_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnItemSucceedByThread_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1037D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnItemSucceedByThread>b__0"; using Fn = Fn_u_u_OnItemSucceedByThread_b_u_0; };
    ::System::Void u_u_OnItemSucceedByThread_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS9_0_ONITEMSUCCEEDBYTHREAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS9_0_ONITEMSUCCEEDBYTHREAD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAFGMHPMHG__u_u_c_u_DisplayClass9_0) == 0x28, "DHAFGMHPMHG__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "DHAFGMHPMHG__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass9_0, item) == 0x18, "DHAFGMHPMHG__u_u_c_u_DisplayClass9_0.item offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass9_0, obj) == 0x20, "DHAFGMHPMHG__u_u_c_u_DisplayClass9_0.obj offset mismatch");
UNITYSDK_DIAG_POP
