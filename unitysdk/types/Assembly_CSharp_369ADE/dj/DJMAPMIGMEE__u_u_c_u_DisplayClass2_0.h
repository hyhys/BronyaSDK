#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJMAPMIGMEE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1102DAD0)
#define DJMAPMIGMEE_U_U_C_U_DISPLAYCLASS2_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0x1102DAE0)

namespace offsets {
struct DJMAPMIGMEE__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51665u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_clip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102DAD0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0x1102DAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJMAPMIGMEE__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 51665u;
#pragma pack(push, 1)
class DJMAPMIGMEE__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::DJMAPMIGMEE* u_u_4_u_this; // 0x10
    ::System::String* clip; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMAPMIGMEE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMAPMIGMEE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1102DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::System::Boolean m_CreateStep_b_u_0(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMAPMIGMEE_U_U_C_U_DISPLAYCLASS2_0_CREATESTEP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMAPMIGMEE_U_U_C_U_DISPLAYCLASS2_0_CREATESTEP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJMAPMIGMEE__u_u_c_u_DisplayClass2_0) == 0x20, "DJMAPMIGMEE__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(DJMAPMIGMEE__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "DJMAPMIGMEE__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DJMAPMIGMEE__u_u_c_u_DisplayClass2_0, clip) == 0x18, "DJMAPMIGMEE__u_u_c_u_DisplayClass2_0.clip offset mismatch");
UNITYSDK_DIAG_POP
