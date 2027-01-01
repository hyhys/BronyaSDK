#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE439B20)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_PLAYSHOPHIDEGOODSBLACKHOLE_B_0_OFFSET UNITYSDK_OFFSET(0xE440C50)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_PLAYSHOPHIDEGOODSBLACKHOLE_B_1_OFFSET UNITYSDK_OFFSET(0xE440C90)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass65_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onFinish = 0x18u;
    static constexpr ::std::size_t kField_effect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE439B20u;
    static constexpr ::std::uintptr_t kRva_m_PlayShopHideGoodsBlackHole_b_u_0 = 0xE440C50u;
    static constexpr ::std::uintptr_t kRva_m_PlayShopHideGoodsBlackHole_b_u_1 = 0xE440C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass65_0_TypeDefinitionIndex = 67180u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass65_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x10
    ::System::Action* onFinish; // 0x18
    ::RPG::Client::GridFightAnimEffect* effect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE439B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShopHideGoodsBlackHole_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayShopHideGoodsBlackHole_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE440C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShopHideGoodsBlackHole>b__0"; using Fn = Fn_m_PlayShopHideGoodsBlackHole_b_u_0; };
    ::System::Void m_PlayShopHideGoodsBlackHole_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_PLAYSHOPHIDEGOODSBLACKHOLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_PLAYSHOPHIDEGOODSBLACKHOLE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayShopHideGoodsBlackHole_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayShopHideGoodsBlackHole_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE440C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayShopHideGoodsBlackHole>b__1"; using Fn = Fn_m_PlayShopHideGoodsBlackHole_b_u_1; };
    ::System::Void m_PlayShopHideGoodsBlackHole_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_PLAYSHOPHIDEGOODSBLACKHOLE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS65_0_PLAYSHOPHIDEGOODSBLACKHOLE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass65_0) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass65_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass65_0, u_u_4_u_this) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass65_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass65_0, onFinish) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass65_0.onFinish offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass65_0, effect) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass65_0.effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
