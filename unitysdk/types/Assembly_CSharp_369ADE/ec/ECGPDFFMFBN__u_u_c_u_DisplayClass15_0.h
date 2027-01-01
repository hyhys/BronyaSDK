#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECGPDFFMFBN_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x15228510)
#define ECGPDFFMFBN_U_U_C_U_DISPLAYCLASS15_0_DRAWLIGHTNINGRAY_B_0_OFFSET UNITYSDK_OFFSET(0x15228560)

namespace offsets {
struct ECGPDFFMFBN__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82212u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nextFrameTransform = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_effectInstance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15228510u;
    static constexpr ::std::uintptr_t kRva_u_u_DrawLightningRay_b_u_0 = 0x15228560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECGPDFFMFBN__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 82212u;
#pragma pack(push, 1)
class ECGPDFFMFBN__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* nextFrameTransform; // 0x10
    ::ECGPDFFMFBN* u_u_4_u_this; // 0x18
    ::RPG::Client::MonoEffect* effectInstance; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15228510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DrawLightningRay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DrawLightningRay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15228560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DrawLightningRay>b__0"; using Fn = Fn_u_u_DrawLightningRay_b_u_0; };
    ::System::Void u_u_DrawLightningRay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_U_U_C_U_DISPLAYCLASS15_0_DRAWLIGHTNINGRAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_U_U_C_U_DISPLAYCLASS15_0_DRAWLIGHTNINGRAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECGPDFFMFBN__u_u_c_u_DisplayClass15_0) == 0x28, "ECGPDFFMFBN__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(ECGPDFFMFBN__u_u_c_u_DisplayClass15_0, nextFrameTransform) == 0x10, "ECGPDFFMFBN__u_u_c_u_DisplayClass15_0.nextFrameTransform offset mismatch");
static_assert(offsetof(ECGPDFFMFBN__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "ECGPDFFMFBN__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ECGPDFFMFBN__u_u_c_u_DisplayClass15_0, effectInstance) == 0x20, "ECGPDFFMFBN__u_u_c_u_DisplayClass15_0.effectInstance offset mismatch");
UNITYSDK_DIAG_POP
