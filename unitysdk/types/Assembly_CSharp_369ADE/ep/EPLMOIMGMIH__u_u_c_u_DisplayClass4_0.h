#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPLMOIMGMIH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC54C0)
#define EPLMOIMGMIH_U_U_C_U_DISPLAYCLASS4_0_ONPLAYGOFINISH_B_0_OFFSET UNITYSDK_OFFSET(0x16FC5610)

namespace offsets {
struct EPLMOIMGMIH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61081u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manager = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC54C0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayGoFinish_b_u_0 = 0x16FC5610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPLMOIMGMIH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 61081u;
#pragma pack(push, 1)
class EPLMOIMGMIH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PlayGoManager* manager; // 0x10
    ::EPLMOIMGMIH* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayGoFinish_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnPlayGoFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16FC5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPlayGoFinish>b__0"; using Fn = Fn_m_OnPlayGoFinish_b_u_0; };
    ::System::Void m_OnPlayGoFinish_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_U_U_C_U_DISPLAYCLASS4_0_ONPLAYGOFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_U_U_C_U_DISPLAYCLASS4_0_ONPLAYGOFINISH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPLMOIMGMIH__u_u_c_u_DisplayClass4_0) == 0x20, "EPLMOIMGMIH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(EPLMOIMGMIH__u_u_c_u_DisplayClass4_0, manager) == 0x10, "EPLMOIMGMIH__u_u_c_u_DisplayClass4_0.manager offset mismatch");
static_assert(offsetof(EPLMOIMGMIH__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "EPLMOIMGMIH__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
