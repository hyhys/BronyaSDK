#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMENCDLHKAI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE86A50)
#define IMENCDLHKAI_U_U_C_U_DISPLAYCLASS4_0_APPLYCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xBE86CC0)

namespace offsets {
struct IMENCDLHKAI__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60186u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSuccess = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_currentChangeIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE86A50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyChange_b_u_0 = 0xBE86CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMENCDLHKAI__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 60186u;
#pragma pack(push, 1)
class IMENCDLHKAI__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* onSuccess; // 0x10
    ::IMENCDLHKAI* u_u_4_u_this; // 0x18
    ::System::Int32 currentChangeIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE86A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyChange_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE86CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyChange>b__0"; using Fn = Fn_m_ApplyChange_b_u_0; };
    ::System::Void m_ApplyChange_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_U_U_C_U_DISPLAYCLASS4_0_APPLYCHANGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_U_U_C_U_DISPLAYCLASS4_0_APPLYCHANGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMENCDLHKAI__u_u_c_u_DisplayClass4_0) == 0x28, "IMENCDLHKAI__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(IMENCDLHKAI__u_u_c_u_DisplayClass4_0, onSuccess) == 0x10, "IMENCDLHKAI__u_u_c_u_DisplayClass4_0.onSuccess offset mismatch");
static_assert(offsetof(IMENCDLHKAI__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "IMENCDLHKAI__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IMENCDLHKAI__u_u_c_u_DisplayClass4_0, currentChangeIndex) == 0x20, "IMENCDLHKAI__u_u_c_u_DisplayClass4_0.currentChangeIndex offset mismatch");
UNITYSDK_DIAG_POP
