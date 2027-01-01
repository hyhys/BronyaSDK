#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleBuffType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LKFPICOFNDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90BC60)

namespace offsets {
struct LKFPICOFNDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x10u;
    static constexpr ::std::size_t kField_PIPHKKAGDDC = 0x18u;
    static constexpr ::std::size_t kField_LMIODAHFGOA = 0x1Cu;
    static constexpr ::std::size_t kField_KOMEOMHBCEC = 0x20u;
    static constexpr ::std::size_t kField_AGFLHPDBFDJ = 0x28u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x30u;
    static constexpr ::std::size_t kField_NLFIKMEADBH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90BC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKFPICOFNDF_TypeDefinitionIndex = 45505u;
#pragma pack(push, 1)
class LKFPICOFNDF : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingBattleEffectConfig* HPBAMMEFDMK; // 0x10
    ::System::Boolean PIPHKKAGDDC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::ChenLingBattleBuffType LMIODAHFGOA; // 0x1C
    ::RPG::GameCore::FixPoint KOMEOMHBCEC; // 0x20
    ::RPG::GameCore::FixPoint AGFLHPDBFDJ; // 0x28
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x30
    ::RPG::GameCore::FixPoint NLFIKMEADBH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFPICOFNDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFPICOFNDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKFPICOFNDF) == 0x40, "LKFPICOFNDF size mismatch");
static_assert(offsetof(LKFPICOFNDF, HPBAMMEFDMK) == 0x10, "LKFPICOFNDF.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(LKFPICOFNDF, PIPHKKAGDDC) == 0x18, "LKFPICOFNDF.PIPHKKAGDDC offset mismatch");
static_assert(offsetof(LKFPICOFNDF, LMIODAHFGOA) == 0x1C, "LKFPICOFNDF.LMIODAHFGOA offset mismatch");
static_assert(offsetof(LKFPICOFNDF, KOMEOMHBCEC) == 0x20, "LKFPICOFNDF.KOMEOMHBCEC offset mismatch");
static_assert(offsetof(LKFPICOFNDF, AGFLHPDBFDJ) == 0x28, "LKFPICOFNDF.AGFLHPDBFDJ offset mismatch");
static_assert(offsetof(LKFPICOFNDF, MNDFOPKBHKP) == 0x30, "LKFPICOFNDF.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(LKFPICOFNDF, NLFIKMEADBH) == 0x38, "LKFPICOFNDF.NLFIKMEADBH offset mismatch");
UNITYSDK_DIAG_POP
