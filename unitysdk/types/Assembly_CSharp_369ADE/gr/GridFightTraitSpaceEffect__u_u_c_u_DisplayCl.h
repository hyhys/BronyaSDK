#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitBonusType.h"

#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE691BD0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_U_DISPLAYCLASS30_0_GETCURRENTBONUSCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xE692B40)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_bonusType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE691BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentBonusConfig_b_u_0 = 0xE692B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 67067u;
#pragma pack(push, 1)
class GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitSpaceEffect* u_u_4_u_this; // 0x10
    ::RPG::GameCore::GridFightTraitBonusType bonusType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE691BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentBonusConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook_m_GetCurrentBonusConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE692B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurrentBonusConfig>b__0"; using Fn = Fn_m_GetCurrentBonusConfig_b_u_0; };
    ::System::Boolean m_GetCurrentBonusConfig_b_u_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_U_DISPLAYCLASS30_0_GETCURRENTBONUSCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_U_DISPLAYCLASS30_0_GETCURRENTBONUSCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0) == 0x20, "GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0, bonusType) == 0x18, "GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0.bonusType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
