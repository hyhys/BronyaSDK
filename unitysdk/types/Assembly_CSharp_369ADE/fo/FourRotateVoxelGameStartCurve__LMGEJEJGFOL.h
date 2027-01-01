#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_LMGEJEJGFOL_CTOR_OFFSET UNITYSDK_OFFSET(0xE895020)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameStartCurve__LMGEJEJGFOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80419u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x10u;
    static constexpr ::std::size_t kField_AKEGBNBJKKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE895020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameStartCurve__LMGEJEJGFOL_TypeDefinitionIndex = 80419u;
#pragma pack(push, 1)
class FourRotateVoxelGameStartCurve__LMGEJEJGFOL : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffect* HEIHBJEEGPB; // 0x10
    ::UnityEngine::Vector3 AKEGBNBJKKM; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE895020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_LMGEJEJGFOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_LMGEJEJGFOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameStartCurve__LMGEJEJGFOL) == 0x28, "FourRotateVoxelGameStartCurve__LMGEJEJGFOL size mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__LMGEJEJGFOL, HEIHBJEEGPB) == 0x10, "FourRotateVoxelGameStartCurve__LMGEJEJGFOL.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__LMGEJEJGFOL, AKEGBNBJKKM) == 0x18, "FourRotateVoxelGameStartCurve__LMGEJEJGFOL.AKEGBNBJKKM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
