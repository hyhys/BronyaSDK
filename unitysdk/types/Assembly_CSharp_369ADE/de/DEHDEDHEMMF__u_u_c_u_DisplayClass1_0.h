#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEHDEDHEMMF_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9BEB0)
#define DEHDEDHEMMF_U_U_C_U_DISPLAYCLASS1_0_REFRESHBOTHASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xFB9CB60)

namespace offsets {
struct DEHDEDHEMMF__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86195u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_query = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9BEB0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBothAsync_b_u_0 = 0xFB9CB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHDEDHEMMF__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86195u;
#pragma pack(push, 1)
class DEHDEDHEMMF__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::Threading::CancellationTokenSource* query; // 0x10
    ::DEHDEDHEMMF* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBothAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBothAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB9CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshBothAsync>b__0"; using Fn = Fn_m_RefreshBothAsync_b_u_0; };
    ::System::Void m_RefreshBothAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_U_U_C_U_DISPLAYCLASS1_0_REFRESHBOTHASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_U_U_C_U_DISPLAYCLASS1_0_REFRESHBOTHASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHDEDHEMMF__u_u_c_u_DisplayClass1_0) == 0x20, "DEHDEDHEMMF__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_c_u_DisplayClass1_0, query) == 0x10, "DEHDEDHEMMF__u_u_c_u_DisplayClass1_0.query offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "DEHDEDHEMMF__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
