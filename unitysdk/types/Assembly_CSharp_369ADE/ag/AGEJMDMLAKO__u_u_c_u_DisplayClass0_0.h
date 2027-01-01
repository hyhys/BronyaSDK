#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF55CE60)
#define AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_ASOBSERVABLE_B_1_OFFSET UNITYSDK_OFFSET(0xF55CF40)
#define AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_ASOBSERVABLE_B_2_OFFSET UNITYSDK_OFFSET(0xF55CF60)

namespace offsets {
struct AGEJMDMLAKO__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52110u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unityEvent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55CE60u;
    static constexpr ::std::uintptr_t kRva_m_AsObservable_b_u_1 = 0xF55CF40u;
    static constexpr ::std::uintptr_t kRva_m_AsObservable_b_u_2 = 0xF55CF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGEJMDMLAKO__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 52110u;
#pragma pack(push, 1)
class AGEJMDMLAKO__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Events::UnityEvent* unityEvent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsObservable_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_m_AsObservable_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF55CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsObservable>b__1"; using Fn = Fn_m_AsObservable_b_u_1; };
    ::System::Void m_AsObservable_b_u_1(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_ASOBSERVABLE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_ASOBSERVABLE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsObservable_b_u_2 = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_m_AsObservable_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF55CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsObservable>b__2"; using Fn = Fn_m_AsObservable_b_u_2; };
    ::System::Void m_AsObservable_b_u_2(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_ASOBSERVABLE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_U_U_C_U_DISPLAYCLASS0_0_ASOBSERVABLE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGEJMDMLAKO__u_u_c_u_DisplayClass0_0) == 0x18, "AGEJMDMLAKO__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(AGEJMDMLAKO__u_u_c_u_DisplayClass0_0, unityEvent) == 0x10, "AGEJMDMLAKO__u_u_c_u_DisplayClass0_0.unityEvent offset mismatch");
UNITYSDK_DIAG_POP
