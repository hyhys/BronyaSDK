#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELUIVIEWCONTEXT_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE89CDB0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELUIVIEWCONTEXT_U_U_C_U_DISPLAYCLASS86_0_GETLEVELUICONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xE89D130)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_floorMapInfoConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89CDB0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelUIConfig_b_u_0 = 0xE89D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0_TypeDefinitionIndex = 80412u;
#pragma pack(push, 1)
class FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxelFloorMapInfoConfig* floorMapInfoConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELUIVIEWCONTEXT_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELUIVIEWCONTEXT_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLevelUIConfig_b_u_0 = ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig* (*)(void*, ::RPG::GameCore::FourRotateVoxelMapInfoConfig*, const ::MethodInfo*);
    struct Hook_m_GetLevelUIConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE89D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLevelUIConfig>b__0"; using Fn = Fn_m_GetLevelUIConfig_b_u_0; };
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig* m_GetLevelUIConfig_b_u_0(::RPG::GameCore::FourRotateVoxelMapInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELUIVIEWCONTEXT_U_U_C_U_DISPLAYCLASS86_0_GETLEVELUICONFIG_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig* (*)(void*, ::RPG::GameCore::FourRotateVoxelMapInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELUIVIEWCONTEXT_U_U_C_U_DISPLAYCLASS86_0_GETLEVELUICONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0) == 0x18, "FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0 size mismatch");
static_assert(offsetof(FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0, floorMapInfoConfig) == 0x10, "FourRotateVoxelUIViewContext__u_u_c_u_DisplayClass86_0.floorMapInfoConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
