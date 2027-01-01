#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHFKCJPBNMO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD88D10)
#define IHFKCJPBNMO_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xBD89550)

namespace offsets {
struct IHFKCJPBNMO__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayActions = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD88D10u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xBD89550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHFKCJPBNMO__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 70305u;
#pragma pack(push, 1)
class IHFKCJPBNMO__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::AOBICCEGAMM*>* displayActions; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD88D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD89550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(::AOBICCEGAMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHFKCJPBNMO__u_u_c_u_DisplayClass0_0) == 0x18, "IHFKCJPBNMO__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(IHFKCJPBNMO__u_u_c_u_DisplayClass0_0, displayActions) == 0x10, "IHFKCJPBNMO__u_u_c_u_DisplayClass0_0.displayActions offset mismatch");
UNITYSDK_DIAG_POP
