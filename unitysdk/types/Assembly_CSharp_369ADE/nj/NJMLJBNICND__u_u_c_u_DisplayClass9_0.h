#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMLJBNICND_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1930)
#define NJMLJBNICND_U_U_C_U_DISPLAYCLASS9_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xCCB1B20)

namespace offsets {
struct NJMLJBNICND__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82871u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_command = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCB1930u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xCCB1B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMLJBNICND__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 82871u;
#pragma pack(push, 1)
class NJMLJBNICND__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Action* onComplete; // 0x10
    ::IDGNPKGEKGA* command; // 0x18
    ::NJMLJBNICND* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCB1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCCB1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_U_U_C_U_DISPLAYCLASS9_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_U_U_C_U_DISPLAYCLASS9_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMLJBNICND__u_u_c_u_DisplayClass9_0) == 0x28, "NJMLJBNICND__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(NJMLJBNICND__u_u_c_u_DisplayClass9_0, onComplete) == 0x10, "NJMLJBNICND__u_u_c_u_DisplayClass9_0.onComplete offset mismatch");
static_assert(offsetof(NJMLJBNICND__u_u_c_u_DisplayClass9_0, command) == 0x18, "NJMLJBNICND__u_u_c_u_DisplayClass9_0.command offset mismatch");
static_assert(offsetof(NJMLJBNICND__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x20, "NJMLJBNICND__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
