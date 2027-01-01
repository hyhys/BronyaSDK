#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHLIAIJFBJF_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B1C20)
#define CHLIAIJFBJF_U_U_C_U_DISPLAYCLASS32_0_ASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0xE2B6250)

namespace offsets {
struct CHLIAIJFBJF__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77254u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2B1C20u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoad_b_u_0 = 0xE2B6250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHLIAIJFBJF__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 77254u;
#pragma pack(push, 1)
class CHLIAIJFBJF__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::CHLIAIJFBJF* u_u_4_u_this; // 0x10
    ::UnityEngine::Transform* parent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2B1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLIAIJFBJF_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLIAIJFBJF_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoad_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_AsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2B6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoad>b__0"; using Fn = Fn_m_AsyncLoad_b_u_0; };
    ::System::Void m_AsyncLoad_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLIAIJFBJF_U_U_C_U_DISPLAYCLASS32_0_ASYNCLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLIAIJFBJF_U_U_C_U_DISPLAYCLASS32_0_ASYNCLOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHLIAIJFBJF__u_u_c_u_DisplayClass32_0) == 0x20, "CHLIAIJFBJF__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(CHLIAIJFBJF__u_u_c_u_DisplayClass32_0, u_u_4_u_this) == 0x10, "CHLIAIJFBJF__u_u_c_u_DisplayClass32_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CHLIAIJFBJF__u_u_c_u_DisplayClass32_0, parent) == 0x18, "CHLIAIJFBJF__u_u_c_u_DisplayClass32_0.parent offset mismatch");
UNITYSDK_DIAG_POP
