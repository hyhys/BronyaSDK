#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1037A2A0)
#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_1_DOACTION_B_0_OFFSET UNITYSDK_OFFSET(0x1037C170)

namespace offsets {
struct DHAFGMHPMHG__u_u_c_u_DisplayClass2_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61997u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_iProcess = 0x20u;
    static constexpr ::std::size_t kField_iItem = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037A2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoAction_b_u_0 = 0x1037C170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAFGMHPMHG__u_u_c_u_DisplayClass2_1_TypeDefinitionIndex = 61997u;
#pragma pack(push, 1)
class DHAFGMHPMHG__u_u_c_u_DisplayClass2_1 : public ::Il2CppObject {
public:
    ::DHAFGMHPMHG__MPLJCIFLIBO* item; // 0x10
    ::DHAFGMHPMHG__u_u_c_u_DisplayClass2_0* CS_u_8_u_locals1; // 0x18
    ::System::Int32 iProcess; // 0x20
    ::System::Int32 iItem; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoAction_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1037C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoAction>b__0"; using Fn = Fn_u_u_DoAction_b_u_0; };
    ::System::String* u_u_DoAction_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_1_DOACTION_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_1_DOACTION_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_1) == 0x28, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_1 size mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_1, item) == 0x10, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_1.item offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_1, CS_u_8_u_locals1) == 0x18, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_1, iProcess) == 0x20, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_1.iProcess offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_1, iItem) == 0x24, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_1.iItem offset mismatch");
UNITYSDK_DIAG_POP
