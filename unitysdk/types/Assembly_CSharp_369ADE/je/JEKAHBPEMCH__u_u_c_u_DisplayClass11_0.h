#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0590B0)
#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS11_0_PLAYERENTERSHADOW_B_0_OFFSET UNITYSDK_OFFSET(0xC064350)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_artTrans = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0590B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayerEnterShadow_b_u_0 = 0xC064350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 80282u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* artTrans; // 0x10
    ::JEKAHBPEMCH* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0590B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayerEnterShadow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayerEnterShadow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC064350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayerEnterShadow>b__0"; using Fn = Fn_m_PlayerEnterShadow_b_u_0; };
    ::System::Void m_PlayerEnterShadow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS11_0_PLAYERENTERSHADOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS11_0_PLAYERENTERSHADOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass11_0) == 0x20, "JEKAHBPEMCH__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass11_0, artTrans) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass11_0.artTrans offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
