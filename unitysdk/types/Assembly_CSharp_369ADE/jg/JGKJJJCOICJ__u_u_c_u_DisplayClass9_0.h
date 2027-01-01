#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGKJJJCOICJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC09B6C0)
#define JGKJJJCOICJ_U_U_C_U_DISPLAYCLASS9_0_UPDATEGEAR_B_0_OFFSET UNITYSDK_OFFSET(0xC09B6D0)

namespace offsets {
struct JGKJJJCOICJ__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83362u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_goldGear = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09B6C0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateGear_b_u_0 = 0xC09B6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGKJJJCOICJ__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 83362u;
#pragma pack(push, 1)
class JGKJJJCOICJ__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::JGKJJJCOICJ* u_u_4_u_this; // 0x10
    ::UnityEngine::GameObject* goldGear; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateGear_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_UpdateGear_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC09B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateGear>b__0"; using Fn = Fn_u_u_UpdateGear_b_u_0; };
    ::System::Void u_u_UpdateGear_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_U_U_C_U_DISPLAYCLASS9_0_UPDATEGEAR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_U_U_C_U_DISPLAYCLASS9_0_UPDATEGEAR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGKJJJCOICJ__u_u_c_u_DisplayClass9_0) == 0x20, "JGKJJJCOICJ__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(JGKJJJCOICJ__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "JGKJJJCOICJ__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JGKJJJCOICJ__u_u_c_u_DisplayClass9_0, goldGear) == 0x18, "JGKJJJCOICJ__u_u_c_u_DisplayClass9_0.goldGear offset mismatch");
UNITYSDK_DIAG_POP
