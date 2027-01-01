#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBLIAKLJAEP_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF84BE0)
#define JBLIAKLJAEP_U_U_C_U_DISPLAYCLASS6_0_RESOLVELANEFORWARD_B_0_OFFSET UNITYSDK_OFFSET(0xBF87AB0)

namespace offsets {
struct JBLIAKLJAEP__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82806u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_distances = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF84BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveLaneForward_b_u_0 = 0xBF87AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLIAKLJAEP__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82806u;
#pragma pack(push, 1)
class JBLIAKLJAEP__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Single>* distances; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF84BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLIAKLJAEP_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLIAKLJAEP_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ResolveLaneForward_b_u_0 = ::System::Int32 (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_u_u_ResolveLaneForward_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF87AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveLaneForward>b__0"; using Fn = Fn_u_u_ResolveLaneForward_b_u_0; };
    ::System::Int32 u_u_ResolveLaneForward_b_u_0(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLIAKLJAEP_U_U_C_U_DISPLAYCLASS6_0_RESOLVELANEFORWARD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLIAKLJAEP_U_U_C_U_DISPLAYCLASS6_0_RESOLVELANEFORWARD_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLIAKLJAEP__u_u_c_u_DisplayClass6_0) == 0x18, "JBLIAKLJAEP__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(JBLIAKLJAEP__u_u_c_u_DisplayClass6_0, distances) == 0x10, "JBLIAKLJAEP__u_u_c_u_DisplayClass6_0.distances offset mismatch");
UNITYSDK_DIAG_POP
