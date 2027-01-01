#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPEICPLLKIP_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17342360)
#define FPEICPLLKIP_U_U_C_U_DISPLAYCLASS23_0_LOCKCELL_B_0_OFFSET UNITYSDK_OFFSET(0x17345710)

namespace offsets {
struct FPEICPLLKIP__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82082u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isHighlight = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17342360u;
    static constexpr ::std::uintptr_t kRva_m_LockCell_b_u_0 = 0x17345710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPEICPLLKIP__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 82082u;
#pragma pack(push, 1)
class FPEICPLLKIP__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::Boolean isHighlight; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17342360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LockCell_b_u_0 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_LockCell_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17345710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LockCell>b__0"; using Fn = Fn_m_LockCell_b_u_0; };
    ::System::Void m_LockCell_b_u_0(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_U_DISPLAYCLASS23_0_LOCKCELL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_U_DISPLAYCLASS23_0_LOCKCELL_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPEICPLLKIP__u_u_c_u_DisplayClass23_0) == 0x18, "FPEICPLLKIP__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(FPEICPLLKIP__u_u_c_u_DisplayClass23_0, isHighlight) == 0x10, "FPEICPLLKIP__u_u_c_u_DisplayClass23_0.isHighlight offset mismatch");
UNITYSDK_DIAG_POP
