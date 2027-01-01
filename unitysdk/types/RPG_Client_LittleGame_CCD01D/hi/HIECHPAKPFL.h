#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"

#define HIECHPAKPFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01BF0)

namespace offsets {
struct HIECHPAKPFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44862u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLOCJNLFPPP = 0x10u;
    static constexpr ::std::size_t kField_CDANMPGNPHN = 0x18u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x20u;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x28u;
    static constexpr ::std::size_t kField_DOCBCODGIEH = 0x30u;
    static constexpr ::std::size_t kField_BGOFFMAFPNM = 0x38u;
    static constexpr ::std::size_t kField_KAGICIAJEEA = 0x3Cu;
    static constexpr ::std::size_t kField_IIDHHGEICBB = 0x3Du;
    static constexpr ::std::size_t kField_HCDIMDELHDA = 0x3Eu;
    static constexpr ::std::size_t kField_GCGIFJAEHLP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB01BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIECHPAKPFL_TypeDefinitionIndex = 44862u;
#pragma pack(push, 1)
class HIECHPAKPFL : public ::Il2CppObject {
public:
    ::System::Action* CLOCJNLFPPP; // 0x10
    ::UnityEngine::GameObject* CDANMPGNPHN; // 0x18
    ::System::Action* MGJLINFADJK; // 0x20
    ::INMMPMDELKE* OFHDAHHPNPJ; // 0x28
    ::RPG::GameCore::FourRotateVoxelFinishPointConfig* DOCBCODGIEH; // 0x30
    ::System::Int32 BGOFFMAFPNM; // 0x38
    ::System::Boolean KAGICIAJEEA; // 0x3C
    ::System::Boolean IIDHHGEICBB; // 0x3D
    ::System::Boolean HCDIMDELHDA; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord GCGIFJAEHLP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB01BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIECHPAKPFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIECHPAKPFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIECHPAKPFL) == 0x58, "HIECHPAKPFL size mismatch");
static_assert(offsetof(HIECHPAKPFL, CLOCJNLFPPP) == 0x10, "HIECHPAKPFL.CLOCJNLFPPP offset mismatch");
static_assert(offsetof(HIECHPAKPFL, CDANMPGNPHN) == 0x18, "HIECHPAKPFL.CDANMPGNPHN offset mismatch");
static_assert(offsetof(HIECHPAKPFL, MGJLINFADJK) == 0x20, "HIECHPAKPFL.MGJLINFADJK offset mismatch");
static_assert(offsetof(HIECHPAKPFL, OFHDAHHPNPJ) == 0x28, "HIECHPAKPFL.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(HIECHPAKPFL, DOCBCODGIEH) == 0x30, "HIECHPAKPFL.DOCBCODGIEH offset mismatch");
static_assert(offsetof(HIECHPAKPFL, BGOFFMAFPNM) == 0x38, "HIECHPAKPFL.BGOFFMAFPNM offset mismatch");
static_assert(offsetof(HIECHPAKPFL, KAGICIAJEEA) == 0x3C, "HIECHPAKPFL.KAGICIAJEEA offset mismatch");
static_assert(offsetof(HIECHPAKPFL, IIDHHGEICBB) == 0x3D, "HIECHPAKPFL.IIDHHGEICBB offset mismatch");
static_assert(offsetof(HIECHPAKPFL, HCDIMDELHDA) == 0x3E, "HIECHPAKPFL.HCDIMDELHDA offset mismatch");
static_assert(offsetof(HIECHPAKPFL, GCGIFJAEHLP) == 0x40, "HIECHPAKPFL.GCGIFJAEHLP offset mismatch");
UNITYSDK_DIAG_POP
