#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMENCDLHKAI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE86C30)
#define IMENCDLHKAI_U_U_C_U_DISPLAYCLASS5_0_REVERTTODEFAULT_B_0_OFFSET UNITYSDK_OFFSET(0xBE86D00)

namespace offsets {
struct IMENCDLHKAI__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onSuccess = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE86C30u;
    static constexpr ::std::uintptr_t kRva_m_RevertToDefault_b_u_0 = 0xBE86D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMENCDLHKAI__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 60187u;
#pragma pack(push, 1)
class IMENCDLHKAI__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::IMENCDLHKAI* u_u_4_u_this; // 0x10
    ::System::Action* onSuccess; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE86C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RevertToDefault_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RevertToDefault_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE86D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RevertToDefault>b__0"; using Fn = Fn_m_RevertToDefault_b_u_0; };
    ::System::Void m_RevertToDefault_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_U_U_C_U_DISPLAYCLASS5_0_REVERTTODEFAULT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_U_U_C_U_DISPLAYCLASS5_0_REVERTTODEFAULT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMENCDLHKAI__u_u_c_u_DisplayClass5_0) == 0x20, "IMENCDLHKAI__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IMENCDLHKAI__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "IMENCDLHKAI__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IMENCDLHKAI__u_u_c_u_DisplayClass5_0, onSuccess) == 0x18, "IMENCDLHKAI__u_u_c_u_DisplayClass5_0.onSuccess offset mismatch");
UNITYSDK_DIAG_POP
