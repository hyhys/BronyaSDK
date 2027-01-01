#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKMKFDBIPPD_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1384B0)
#define JKMKFDBIPPD_U_U_C_U_DISPLAYCLASS1_0_ONENTER_B_0_OFFSET UNITYSDK_OFFSET(0xC139420)

namespace offsets {
struct JKMKFDBIPPD__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80377u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_moveBlackBoard = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1384B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEnter_b_u_0 = 0xC139420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMKFDBIPPD__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 80377u;
#pragma pack(push, 1)
class JKMKFDBIPPD__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::JKMKFDBIPPD* u_u_4_u_this; // 0x10
    ::JAODHHPIKGJ* moveBlackBoard; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1384B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC139420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEnter>b__0"; using Fn = Fn_u_u_OnEnter_b_u_0; };
    ::System::Void u_u_OnEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_U_U_C_U_DISPLAYCLASS1_0_ONENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_U_U_C_U_DISPLAYCLASS1_0_ONENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMKFDBIPPD__u_u_c_u_DisplayClass1_0) == 0x20, "JKMKFDBIPPD__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JKMKFDBIPPD__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "JKMKFDBIPPD__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JKMKFDBIPPD__u_u_c_u_DisplayClass1_0, moveBlackBoard) == 0x18, "JKMKFDBIPPD__u_u_c_u_DisplayClass1_0.moveBlackBoard offset mismatch");
UNITYSDK_DIAG_POP
