#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANMMCONAFC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1795F5D0)
#define BANMMCONAFC_U_U_C_U_DISPLAYCLASS14_0_DRAWLASER_B_0_OFFSET UNITYSDK_OFFSET(0x1795F710)

namespace offsets {
struct BANMMCONAFC__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82216u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onHit = 0x10u;
    static constexpr ::std::size_t kField_effectInstance = 0x18u;
    static constexpr ::std::size_t kField_targetPos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1795F5D0u;
    static constexpr ::std::uintptr_t kRva_u_u_DrawLaser_b_u_0 = 0x1795F710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANMMCONAFC__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 82216u;
#pragma pack(push, 1)
class BANMMCONAFC__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onHit; // 0x10
    ::RPG::Client::MonoEffect* effectInstance; // 0x18
    ::UnityEngine::Vector3 targetPos; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1795F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DrawLaser_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DrawLaser_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1795F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DrawLaser>b__0"; using Fn = Fn_u_u_DrawLaser_b_u_0; };
    ::System::Void u_u_DrawLaser_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_U_DISPLAYCLASS14_0_DRAWLASER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_U_DISPLAYCLASS14_0_DRAWLASER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANMMCONAFC__u_u_c_u_DisplayClass14_0) == 0x30, "BANMMCONAFC__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(BANMMCONAFC__u_u_c_u_DisplayClass14_0, onHit) == 0x10, "BANMMCONAFC__u_u_c_u_DisplayClass14_0.onHit offset mismatch");
static_assert(offsetof(BANMMCONAFC__u_u_c_u_DisplayClass14_0, effectInstance) == 0x18, "BANMMCONAFC__u_u_c_u_DisplayClass14_0.effectInstance offset mismatch");
static_assert(offsetof(BANMMCONAFC__u_u_c_u_DisplayClass14_0, targetPos) == 0x20, "BANMMCONAFC__u_u_c_u_DisplayClass14_0.targetPos offset mismatch");
UNITYSDK_DIAG_POP
