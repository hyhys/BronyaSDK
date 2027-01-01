#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKALAKKAJGE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1723EC10)
#define FKALAKKAJGE_U_U_C_U_DISPLAYCLASS4_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0x1723EFD0)

namespace offsets {
struct FKALAKKAJGE__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81968u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723EC10u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0x1723EFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKALAKKAJGE__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 81968u;
#pragma pack(push, 1)
class FKALAKKAJGE__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* onComplete; // 0x10
    ::ICCLDNDNHPD* context; // 0x18
    ::FKALAKKAJGE* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1723EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_U_U_C_U_DISPLAYCLASS4_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_U_U_C_U_DISPLAYCLASS4_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKALAKKAJGE__u_u_c_u_DisplayClass4_0) == 0x28, "FKALAKKAJGE__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FKALAKKAJGE__u_u_c_u_DisplayClass4_0, onComplete) == 0x10, "FKALAKKAJGE__u_u_c_u_DisplayClass4_0.onComplete offset mismatch");
static_assert(offsetof(FKALAKKAJGE__u_u_c_u_DisplayClass4_0, context) == 0x18, "FKALAKKAJGE__u_u_c_u_DisplayClass4_0.context offset mismatch");
static_assert(offsetof(FKALAKKAJGE__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x20, "FKALAKKAJGE__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
