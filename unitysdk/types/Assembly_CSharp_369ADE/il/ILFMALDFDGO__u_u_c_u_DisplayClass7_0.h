#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILFMALDFDGO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5A5F0)
#define ILFMALDFDGO_U_U_C_U_DISPLAYCLASS7_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xBE5A600)

namespace offsets {
struct ILFMALDFDGO__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88516u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_operation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5A5F0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xBE5A600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFMALDFDGO__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 88516u;
#pragma pack(push, 1)
class ILFMALDFDGO__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::FMMKENDGOPH* operation; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMALDFDGO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMALDFDGO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, ::NJCHNLINLMK*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE5A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(::NJCHNLINLMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMALDFDGO_U_U_C_U_DISPLAYCLASS7_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJCHNLINLMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMALDFDGO_U_U_C_U_DISPLAYCLASS7_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFMALDFDGO__u_u_c_u_DisplayClass7_0) == 0x18, "ILFMALDFDGO__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(ILFMALDFDGO__u_u_c_u_DisplayClass7_0, operation) == 0x10, "ILFMALDFDGO__u_u_c_u_DisplayClass7_0.operation offset mismatch");
UNITYSDK_DIAG_POP
