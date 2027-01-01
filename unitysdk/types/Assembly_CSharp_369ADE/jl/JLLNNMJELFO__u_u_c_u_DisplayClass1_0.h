#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLLNNMJELFO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC169FF0)
#define JLLNNMJELFO_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xC16A1E0)

namespace offsets {
struct JLLNNMJELFO__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55746u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC169FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xC16A1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLLNNMJELFO__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 55746u;
#pragma pack(push, 1)
class JLLNNMJELFO__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::NONAIBLAJKA* config; // 0x10
    ::RPG::GameCore::TaskContext* context; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC169FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLNNMJELFO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLNNMJELFO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC16A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLNNMJELFO_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLNNMJELFO_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLLNNMJELFO__u_u_c_u_DisplayClass1_0) == 0x20, "JLLNNMJELFO__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JLLNNMJELFO__u_u_c_u_DisplayClass1_0, config) == 0x10, "JLLNNMJELFO__u_u_c_u_DisplayClass1_0.config offset mismatch");
static_assert(offsetof(JLLNNMJELFO__u_u_c_u_DisplayClass1_0, context) == 0x18, "JLLNNMJELFO__u_u_c_u_DisplayClass1_0.context offset mismatch");
UNITYSDK_DIAG_POP
