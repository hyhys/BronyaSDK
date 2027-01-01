#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIGPMAJAGDH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCC79EA0)
#define NIGPMAJAGDH_U_U_C_U_DISPLAYCLASS13_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0xCC79EB0)

namespace offsets {
struct NIGPMAJAGDH__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51653u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clip = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC79EA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0xCC79EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIGPMAJAGDH__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 51653u;
#pragma pack(push, 1)
class NIGPMAJAGDH__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::String* clip; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC79EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCC79EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::System::Boolean m_CreateStep_b_u_0(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_U_U_C_U_DISPLAYCLASS13_0_CREATESTEP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_U_U_C_U_DISPLAYCLASS13_0_CREATESTEP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIGPMAJAGDH__u_u_c_u_DisplayClass13_0) == 0x18, "NIGPMAJAGDH__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(NIGPMAJAGDH__u_u_c_u_DisplayClass13_0, clip) == 0x10, "NIGPMAJAGDH__u_u_c_u_DisplayClass13_0.clip offset mismatch");
UNITYSDK_DIAG_POP
