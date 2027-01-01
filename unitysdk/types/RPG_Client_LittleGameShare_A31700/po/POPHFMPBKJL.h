#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCurveType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define POPHFMPBKJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BCD70)

namespace offsets {
struct POPHFMPBKJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38420u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x18u;
    static constexpr ::std::size_t kField_IKNKOCPLCHE = 0x24u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x28u;
    static constexpr ::std::size_t kField_FAFCKJNFKCE = 0x34u;
    static constexpr ::std::size_t kField_OJFNNJIGHDB = 0x38u;
    static constexpr ::std::size_t kField_GGPBJBIEBII = 0x3Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x48u;
    static constexpr ::std::size_t kField_MLKAGGJKCGN = 0x4Cu;
    static constexpr ::std::size_t kField_HLMHCCCJFBA = 0x50u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BCD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POPHFMPBKJL_TypeDefinitionIndex = 38420u;
#pragma pack(push, 1)
class POPHFMPBKJL : public ::Il2CppObject {
public:
    ::RPG::GameCore::FloatCurve* NLIFDJHPHLP; // 0x10
    ::RPG::MVector3 IJHDBLGLCMN; // 0x18
    ::System::Boolean IKNKOCPLCHE; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::MVector3 DLKMKNFJLIK; // 0x28
    ::System::Single FAFCKJNFKCE; // 0x34
    ::RPG::GameCore::CakeRaceCurveType OJFNNJIGHDB; // 0x38
    ::RPG::MVector3 GGPBJBIEBII; // 0x3C
    ::System::Single IEHPFADHJFD; // 0x48
    ::System::Single MLKAGGJKCGN; // 0x4C
    ::System::Single HLMHCCCJFBA; // 0x50
    ::System::Single BJMAMHMCOEL; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPHFMPBKJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPHFMPBKJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POPHFMPBKJL) == 0x58, "POPHFMPBKJL size mismatch");
static_assert(offsetof(POPHFMPBKJL, NLIFDJHPHLP) == 0x10, "POPHFMPBKJL.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(POPHFMPBKJL, IJHDBLGLCMN) == 0x18, "POPHFMPBKJL.IJHDBLGLCMN offset mismatch");
static_assert(offsetof(POPHFMPBKJL, IKNKOCPLCHE) == 0x24, "POPHFMPBKJL.IKNKOCPLCHE offset mismatch");
static_assert(offsetof(POPHFMPBKJL, DLKMKNFJLIK) == 0x28, "POPHFMPBKJL.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(POPHFMPBKJL, FAFCKJNFKCE) == 0x34, "POPHFMPBKJL.FAFCKJNFKCE offset mismatch");
static_assert(offsetof(POPHFMPBKJL, OJFNNJIGHDB) == 0x38, "POPHFMPBKJL.OJFNNJIGHDB offset mismatch");
static_assert(offsetof(POPHFMPBKJL, GGPBJBIEBII) == 0x3C, "POPHFMPBKJL.GGPBJBIEBII offset mismatch");
static_assert(offsetof(POPHFMPBKJL, IEHPFADHJFD) == 0x48, "POPHFMPBKJL.IEHPFADHJFD offset mismatch");
static_assert(offsetof(POPHFMPBKJL, MLKAGGJKCGN) == 0x4C, "POPHFMPBKJL.MLKAGGJKCGN offset mismatch");
static_assert(offsetof(POPHFMPBKJL, HLMHCCCJFBA) == 0x50, "POPHFMPBKJL.HLMHCCCJFBA offset mismatch");
static_assert(offsetof(POPHFMPBKJL, BJMAMHMCOEL) == 0x54, "POPHFMPBKJL.BJMAMHMCOEL offset mismatch");
UNITYSDK_DIAG_POP
