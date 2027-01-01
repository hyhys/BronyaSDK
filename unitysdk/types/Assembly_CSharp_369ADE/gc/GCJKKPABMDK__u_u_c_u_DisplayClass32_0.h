#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCJKKPABMDK_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x173FF440)
#define GCJKKPABMDK_U_U_C_U_DISPLAYCLASS32_0_EXITREADY_B_0_OFFSET UNITYSDK_OFFSET(0x173FF530)

namespace offsets {
struct GCJKKPABMDK__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87410u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onConfirmExit = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173FF440u;
    static constexpr ::std::uintptr_t kRva_m_ExitReady_b_u_0 = 0x173FF530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCJKKPABMDK__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 87410u;
#pragma pack(push, 1)
class GCJKKPABMDK__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::System::Action* onConfirmExit; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173FF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJKKPABMDK_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJKKPABMDK_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitReady_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ExitReady_b_u_0 { static constexpr ::std::uintptr_t rva = 0x173FF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitReady>b__0"; using Fn = Fn_m_ExitReady_b_u_0; };
    ::System::Void m_ExitReady_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJKKPABMDK_U_U_C_U_DISPLAYCLASS32_0_EXITREADY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJKKPABMDK_U_U_C_U_DISPLAYCLASS32_0_EXITREADY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCJKKPABMDK__u_u_c_u_DisplayClass32_0) == 0x18, "GCJKKPABMDK__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(GCJKKPABMDK__u_u_c_u_DisplayClass32_0, onConfirmExit) == 0x10, "GCJKKPABMDK__u_u_c_u_DisplayClass32_0.onConfirmExit offset mismatch");
UNITYSDK_DIAG_POP
