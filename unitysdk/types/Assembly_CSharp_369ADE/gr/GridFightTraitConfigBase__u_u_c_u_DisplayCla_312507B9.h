#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE677F80)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_GETACTIVETEDLAYERCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xE678DC0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_GETACTIVETEDLAYERCONFIG_B_1_OFFSET UNITYSDK_OFFSET(0xE678E20)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68538u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_layer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE677F80u;
    static constexpr ::std::uintptr_t kRva_m_GetActivetedLayerConfig_b_u_0 = 0xE678DC0u;
    static constexpr ::std::uintptr_t kRva_m_GetActivetedLayerConfig_b_u_1 = 0xE678E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 68538u;
#pragma pack(push, 1)
class GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 layer; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE677F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivetedLayerConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_m_GetActivetedLayerConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE678DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActivetedLayerConfig>b__0"; using Fn = Fn_m_GetActivetedLayerConfig_b_u_0; };
    ::System::Boolean m_GetActivetedLayerConfig_b_u_0(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_GETACTIVETEDLAYERCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_GETACTIVETEDLAYERCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetActivetedLayerConfig_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_m_GetActivetedLayerConfig_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE678E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActivetedLayerConfig>b__1"; using Fn = Fn_m_GetActivetedLayerConfig_b_u_1; };
    ::System::Boolean m_GetActivetedLayerConfig_b_u_1(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_GETACTIVETEDLAYERCONFIG_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_U_DISPLAYCLASS7_0_GETACTIVETEDLAYERCONFIG_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0) == 0x18, "GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0, layer) == 0x10, "GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0.layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
