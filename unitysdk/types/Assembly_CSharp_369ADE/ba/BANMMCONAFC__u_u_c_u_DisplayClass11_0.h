#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANMMCONAFC_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1795ECC0)
#define BANMMCONAFC_U_U_C_U_DISPLAYCLASS11_0_DOSPLIT_B_0_OFFSET UNITYSDK_OFFSET(0x1795F6D0)

namespace offsets {
struct BANMMCONAFC__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82215u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1795ECC0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoSplit_b_u_0 = 0x1795F6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANMMCONAFC__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 82215u;
#pragma pack(push, 1)
class BANMMCONAFC__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 center; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1795ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoSplit_b_u_0 = ::UnityEngine::Vector3 (*)(void*, ::GDBCOMIAEDD*, const ::MethodInfo*);
    struct Hook_u_u_DoSplit_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1795F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoSplit>b__0"; using Fn = Fn_u_u_DoSplit_b_u_0; };
    ::UnityEngine::Vector3 u_u_DoSplit_b_u_0(::GDBCOMIAEDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_U_DISPLAYCLASS11_0_DOSPLIT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::GDBCOMIAEDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_U_DISPLAYCLASS11_0_DOSPLIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANMMCONAFC__u_u_c_u_DisplayClass11_0) == 0x20, "BANMMCONAFC__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(BANMMCONAFC__u_u_c_u_DisplayClass11_0, center) == 0x10, "BANMMCONAFC__u_u_c_u_DisplayClass11_0.center offset mismatch");
UNITYSDK_DIAG_POP
