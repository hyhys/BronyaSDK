#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJLEPBKHELL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFAB8C0)
#define OJLEPBKHELL_U_U_C_U_DISPLAYCLASS3_0_ENTERGAME_B_0_OFFSET UNITYSDK_OFFSET(0xCFABD00)

namespace offsets {
struct OJLEPBKHELL__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78856u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_gameFlowPrepareService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFAB8C0u;
    static constexpr ::std::uintptr_t kRva_m_EnterGame_b_u_0 = 0xCFABD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJLEPBKHELL__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 78856u;
#pragma pack(push, 1)
class OJLEPBKHELL__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::OJLEPBKHELL* u_u_4_u_this; // 0x10
    ::FHFCJKKKNLP* gameFlowPrepareService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFAB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterGame_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterGame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFABD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterGame>b__0"; using Fn = Fn_m_EnterGame_b_u_0; };
    ::System::Void m_EnterGame_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_U_U_C_U_DISPLAYCLASS3_0_ENTERGAME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_U_U_C_U_DISPLAYCLASS3_0_ENTERGAME_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJLEPBKHELL__u_u_c_u_DisplayClass3_0) == 0x20, "OJLEPBKHELL__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(OJLEPBKHELL__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "OJLEPBKHELL__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OJLEPBKHELL__u_u_c_u_DisplayClass3_0, gameFlowPrepareService) == 0x18, "OJLEPBKHELL__u_u_c_u_DisplayClass3_0.gameFlowPrepareService offset mismatch");
UNITYSDK_DIAG_POP
