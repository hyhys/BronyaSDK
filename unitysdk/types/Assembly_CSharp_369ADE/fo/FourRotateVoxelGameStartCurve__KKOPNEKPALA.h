#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_KKOPNEKPALA_CTOR_OFFSET UNITYSDK_OFFSET(0xE895010)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameStartCurve__KKOPNEKPALA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80418u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x10u;
    static constexpr ::std::size_t kField_HKAFGIGIOIM = 0x18u;
    static constexpr ::std::size_t kField_NOPJJBBDMGO = 0x1Cu;
    static constexpr ::std::size_t kField_FFGJKEHMKDP = 0x20u;
    static constexpr ::std::size_t kField_NBAMBCOKBCI = 0x24u;
    static constexpr ::std::size_t kField_MKAHJABPEPA = 0x25u;
    static constexpr ::std::size_t kField_GJILHKKPEKP = 0x26u;
    static constexpr ::std::size_t kField_IAAHNOFKNGN = 0x28u;
    static constexpr ::std::size_t kField_CNOELHGCKJJ = 0x34u;
    static constexpr ::std::size_t kField_CNFKIHNOOCJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE895010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameStartCurve__KKOPNEKPALA_TypeDefinitionIndex = 80418u;
#pragma pack(push, 1)
class FourRotateVoxelGameStartCurve__KKOPNEKPALA : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffect* HEIHBJEEGPB; // 0x10
    ::System::Single HKAFGIGIOIM; // 0x18
    ::System::UInt32 NOPJJBBDMGO; // 0x1C
    ::System::Single FFGJKEHMKDP; // 0x20
    ::System::Boolean NBAMBCOKBCI; // 0x24
    ::System::Boolean MKAHJABPEPA; // 0x25
    ::System::Boolean GJILHKKPEKP; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::UnityEngine::Vector3 IAAHNOFKNGN; // 0x28
    ::System::Single CNOELHGCKJJ; // 0x34
    ::UnityEngine::Vector3 CNFKIHNOOCJ; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE895010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_KKOPNEKPALA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_KKOPNEKPALA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameStartCurve__KKOPNEKPALA) == 0x48, "FourRotateVoxelGameStartCurve__KKOPNEKPALA size mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, HEIHBJEEGPB) == 0x10, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, HKAFGIGIOIM) == 0x18, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.HKAFGIGIOIM offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, NOPJJBBDMGO) == 0x1C, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.NOPJJBBDMGO offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, FFGJKEHMKDP) == 0x20, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.FFGJKEHMKDP offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, NBAMBCOKBCI) == 0x24, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.NBAMBCOKBCI offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, MKAHJABPEPA) == 0x25, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.MKAHJABPEPA offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, GJILHKKPEKP) == 0x26, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.GJILHKKPEKP offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, IAAHNOFKNGN) == 0x28, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.IAAHNOFKNGN offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, CNOELHGCKJJ) == 0x34, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.CNOELHGCKJJ offset mismatch");
static_assert(offsetof(FourRotateVoxelGameStartCurve__KKOPNEKPALA, CNFKIHNOOCJ) == 0x38, "FourRotateVoxelGameStartCurve__KKOPNEKPALA.CNFKIHNOOCJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
