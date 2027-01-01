#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE438450)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_1_PLAYTRAILENHANCEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE4409B0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass53_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67172u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effect = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE438450u;
    static constexpr ::std::uintptr_t kRva_m_PlayTrailEnhanceEffect_b_u_0 = 0xE4409B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass53_1_TypeDefinitionIndex = 67172u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass53_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGrowUpEffect* effect; // 0x10
    ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass53_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE438450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayTrailEnhanceEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayTrailEnhanceEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4409B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTrailEnhanceEffect>b__0"; using Fn = Fn_m_PlayTrailEnhanceEffect_b_u_0; };
    ::System::Void m_PlayTrailEnhanceEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_1_PLAYTRAILENHANCEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_1_PLAYTRAILENHANCEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass53_1) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass53_1 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass53_1, effect) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass53_1.effect offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass53_1, CS_u_8_u_locals1) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass53_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
