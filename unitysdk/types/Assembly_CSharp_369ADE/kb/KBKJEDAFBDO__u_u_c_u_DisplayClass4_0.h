#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC27B100)
#define KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS4_0_ENTERREGION_B_0_OFFSET UNITYSDK_OFFSET(0xC280350)

namespace offsets {
struct KBKJEDAFBDO__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62967u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_currentStage = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC27B100u;
    static constexpr ::std::uintptr_t kRva_m_EnterRegion_b_u_0 = 0xC280350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKJEDAFBDO__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 62967u;
#pragma pack(push, 1)
class KBKJEDAFBDO__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::KBKJEDAFBDO* u_u_4_u_this; // 0x10
    ::RPG::Client::Stage* currentStage; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC27B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterRegion_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterRegion_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC280350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterRegion>b__0"; using Fn = Fn_m_EnterRegion_b_u_0; };
    ::System::Void m_EnterRegion_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS4_0_ENTERREGION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS4_0_ENTERREGION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKJEDAFBDO__u_u_c_u_DisplayClass4_0) == 0x20, "KBKJEDAFBDO__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(KBKJEDAFBDO__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "KBKJEDAFBDO__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KBKJEDAFBDO__u_u_c_u_DisplayClass4_0, currentStage) == 0x18, "KBKJEDAFBDO__u_u_c_u_DisplayClass4_0.currentStage offset mismatch");
UNITYSDK_DIAG_POP
