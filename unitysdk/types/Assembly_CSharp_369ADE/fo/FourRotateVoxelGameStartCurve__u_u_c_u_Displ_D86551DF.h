#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE893A10)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_SPRAYLIQUIDTOBRICK2D_B_0_OFFSET UNITYSDK_OFFSET(0xE894DE0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_SPRAYLIQUIDTOBRICK2D_B_1_OFFSET UNITYSDK_OFFSET(0xE894FF0)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80424u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_colorLiquidEffectData = 0x18u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE893A10u;
    static constexpr ::std::uintptr_t kRva_u_u_SprayLiquidToBrick2D_b_u_0 = 0xE894DE0u;
    static constexpr ::std::uintptr_t kRva_u_u_SprayLiquidToBrick2D_b_u_1 = 0xE894FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1_TypeDefinitionIndex = 80424u;
#pragma pack(push, 1)
class FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameStartCurve__NMKFGFCKBBP* colorLiquidEffectData; // 0x18
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_0* CS_u_8_u_locals1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE893A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SprayLiquidToBrick2D_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SprayLiquidToBrick2D_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE894DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SprayLiquidToBrick2D>b__0"; using Fn = Fn_u_u_SprayLiquidToBrick2D_b_u_0; };
    ::System::Void u_u_SprayLiquidToBrick2D_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_SPRAYLIQUIDTOBRICK2D_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_SPRAYLIQUIDTOBRICK2D_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SprayLiquidToBrick2D_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_SprayLiquidToBrick2D_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE894FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SprayLiquidToBrick2D>b__1"; using Fn = Fn_u_u_SprayLiquidToBrick2D_b_u_1; };
    ::System::Void u_u_SprayLiquidToBrick2D_b_u_1(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_SPRAYLIQUIDTOBRICK2D_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_U_U_C_U_DISPLAYCLASS37_1_SPRAYLIQUIDTOBRICK2D_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1) == 0x28, "FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1 size mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1, u_u_9_u_1) == 0x10, "FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1.u_u_9_u_1 offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1, colorLiquidEffectData) == 0x18, "FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1.colorLiquidEffectData offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1, CS_u_8_u_locals1) == 0x20, "FourRotateVoxelGameStartCurve__u_u_c_u_DisplayClass37_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
