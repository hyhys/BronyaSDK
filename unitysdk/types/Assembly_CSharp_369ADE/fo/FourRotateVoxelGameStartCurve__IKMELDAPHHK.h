#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_IKMELDAPHHK_CTOR_OFFSET UNITYSDK_OFFSET(0xE8939B0)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameStartCurve__IKMELDAPHHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80421u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEFCBNDGIHP = 0x10u;
    static constexpr ::std::size_t kField_BBDCBHHPIAC = 0x18u;
    static constexpr ::std::size_t kField_KAGICIAJEEA = 0x20u;
    static constexpr ::std::size_t kField_KKEDLMJBCFB = 0x24u;
    static constexpr ::std::size_t kField_ENNDJOBGOHD = 0x28u;
    static constexpr ::std::size_t kField_EFFHPBELOPI = 0x2Cu;
    static constexpr ::std::size_t kField_CBKJGLIOCDA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8939B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameStartCurve__IKMELDAPHHK_TypeDefinitionIndex = 80421u;
#pragma pack(push, 1)
class FourRotateVoxelGameStartCurve__IKMELDAPHHK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameStartCurve__NMKFGFCKBBP*>* MEFCBNDGIHP; // 0x10
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* BBDCBHHPIAC; // 0x18
    ::System::Boolean KAGICIAJEEA; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single KKEDLMJBCFB; // 0x24
    ::System::Single ENNDJOBGOHD; // 0x28
    ::System::Single EFFHPBELOPI; // 0x2C
    ::System::Single CBKJGLIOCDA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8939B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_IKMELDAPHHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_IKMELDAPHHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameStartCurve__IKMELDAPHHK) == 0x38, "FourRotateVoxelGameStartCurve__IKMELDAPHHK size mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, MEFCBNDGIHP) == 0x10, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.MEFCBNDGIHP offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, BBDCBHHPIAC) == 0x18, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.BBDCBHHPIAC offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, KAGICIAJEEA) == 0x20, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.KAGICIAJEEA offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, KKEDLMJBCFB) == 0x24, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.KKEDLMJBCFB offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, ENNDJOBGOHD) == 0x28, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.ENNDJOBGOHD offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, EFFHPBELOPI) == 0x2C, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.EFFHPBELOPI offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__IKMELDAPHHK, CBKJGLIOCDA) == 0x30, "FourRotateVoxelGameStartCurve__IKMELDAPHHK.CBKJGLIOCDA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
