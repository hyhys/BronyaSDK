#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHAKCLAJLOB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC380A70)
#define KHAKCLAJLOB_U_U_C_U_DISPLAYCLASS4_0_ONPREFABCHANGED_B_0_OFFSET UNITYSDK_OFFSET(0xC380AA0)

namespace offsets {
struct KHAKCLAJLOB__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51287u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_holder = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC380A70u;
    static constexpr ::std::uintptr_t kRva_m_OnPrefabChanged_b_u_0 = 0xC380AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHAKCLAJLOB__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 51287u;
#pragma pack(push, 1)
class KHAKCLAJLOB__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* holder; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC380A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAKCLAJLOB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAKCLAJLOB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPrefabChanged_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPrefabChanged_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC380AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPrefabChanged>b__0"; using Fn = Fn_m_OnPrefabChanged_b_u_0; };
    ::System::Void m_OnPrefabChanged_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAKCLAJLOB_U_U_C_U_DISPLAYCLASS4_0_ONPREFABCHANGED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAKCLAJLOB_U_U_C_U_DISPLAYCLASS4_0_ONPREFABCHANGED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHAKCLAJLOB__u_u_c_u_DisplayClass4_0) == 0x18, "KHAKCLAJLOB__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(KHAKCLAJLOB__u_u_c_u_DisplayClass4_0, holder) == 0x10, "KHAKCLAJLOB__u_u_c_u_DisplayClass4_0.holder offset mismatch");
UNITYSDK_DIAG_POP
