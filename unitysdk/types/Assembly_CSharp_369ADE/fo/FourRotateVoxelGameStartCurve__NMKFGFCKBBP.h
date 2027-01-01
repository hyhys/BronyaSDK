#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_NMKFGFCKBBP_CTOR_OFFSET UNITYSDK_OFFSET(0xE893A20)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_NMKFGFCKBBP_JIJKMMBKIEM_OFFSET UNITYSDK_OFFSET(0xE892B10)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameStartCurve__NMKFGFCKBBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80420u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x10u;
    static constexpr ::std::size_t kField_OAKCBDDKNKL = 0x18u;
    static constexpr ::std::size_t kField_DJCLLOAGJEE = 0x24u;
    static constexpr ::std::size_t kField_CNOELHGCKJJ = 0x28u;
    static constexpr ::std::size_t kField_FOMPLCNPOJF = 0x2Cu;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE893A20u;
    static constexpr ::std::uintptr_t kRva_JIJKMMBKIEM = 0xE892B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameStartCurve__NMKFGFCKBBP_TypeDefinitionIndex = 80420u;
#pragma pack(push, 1)
class FourRotateVoxelGameStartCurve__NMKFGFCKBBP : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffect* HEIHBJEEGPB; // 0x10
    ::UnityEngine::Vector3 OAKCBDDKNKL; // 0x18
    ::System::Single DJCLLOAGJEE; // 0x24
    ::System::Single CNOELHGCKJJ; // 0x28
    ::System::Boolean FOMPLCNPOJF; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE893A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_NMKFGFCKBBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_NMKFGFCKBBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIJKMMBKIEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIJKMMBKIEM { static constexpr ::std::uintptr_t rva = 0xE892B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIJKMMBKIEM"; using Fn = Fn_JIJKMMBKIEM; };
    ::System::Boolean JIJKMMBKIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_NMKFGFCKBBP_JIJKMMBKIEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_NMKFGFCKBBP_JIJKMMBKIEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP) == 0x40, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP size mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP, HEIHBJEEGPB) == 0x10, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP, OAKCBDDKNKL) == 0x18, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP.OAKCBDDKNKL offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP, DJCLLOAGJEE) == 0x24, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP.DJCLLOAGJEE offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP, CNOELHGCKJJ) == 0x28, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP.CNOELHGCKJJ offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP, FOMPLCNPOJF) == 0x2C, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP.FOMPLCNPOJF offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__NMKFGFCKBBP, PGJJCGGBCKK) == 0x30, "FourRotateVoxelGameStartCurve__NMKFGFCKBBP.PGJJCGGBCKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
