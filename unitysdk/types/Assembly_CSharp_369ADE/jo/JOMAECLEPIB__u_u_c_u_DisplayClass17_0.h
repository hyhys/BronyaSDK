#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOMAECLEPIB_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C62C0)
#define JOMAECLEPIB_U_U_C_U_DISPLAYCLASS17_0_DETERMINEAUTOUNLOCKEDPATHPOINT_B_0_OFFSET UNITYSDK_OFFSET(0xC1C6650)

namespace offsets {
struct JOMAECLEPIB__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84451u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_toSeePathIDSet = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C62C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineAutoUnlockedPathPoint_b_u_0 = 0xC1C6650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMAECLEPIB__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 84451u;
#pragma pack(push, 1)
class JOMAECLEPIB__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* toSeePathIDSet; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_0 = ::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_u_u_DetermineAutoUnlockedPathPoint_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1C6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineAutoUnlockedPathPoint>b__0"; using Fn = Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_0; };
    ::System::Boolean u_u_DetermineAutoUnlockedPathPoint_b_u_0(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_U_DISPLAYCLASS17_0_DETERMINEAUTOUNLOCKEDPATHPOINT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_U_DISPLAYCLASS17_0_DETERMINEAUTOUNLOCKEDPATHPOINT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMAECLEPIB__u_u_c_u_DisplayClass17_0) == 0x18, "JOMAECLEPIB__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(JOMAECLEPIB__u_u_c_u_DisplayClass17_0, toSeePathIDSet) == 0x10, "JOMAECLEPIB__u_u_c_u_DisplayClass17_0.toSeePathIDSet offset mismatch");
UNITYSDK_DIAG_POP
