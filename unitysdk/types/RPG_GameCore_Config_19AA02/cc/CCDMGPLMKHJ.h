#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerRelicRarityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/up/UpgradeAvatarSubRelicType.h"

#define CCDMGPLMKHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB9A0E0)
#define CCDMGPLMKHJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB99EA0)

namespace offsets {
struct CCDMGPLMKHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15935u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHBEAPOCLPC = 0x10u;
    static constexpr ::std::size_t kField_AMAPBCEEKFP = 0x18u;
    static constexpr ::std::size_t kField_FAONKFODAHF = 0x1Cu;
    static constexpr ::std::size_t kField_PPBBCGALMLJ = 0x20u;
    static constexpr ::std::size_t kField_GMNJOHLBFDA = 0x24u;
    static constexpr ::std::size_t kField_EMLJEDBDDDM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB9A0E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB99EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCDMGPLMKHJ_TypeDefinitionIndex = 15935u;
#pragma pack(push, 1)
class CCDMGPLMKHJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::JHCAHJLOHAG*>* HHBEAPOCLPC; // 0x10
    ::RPG::GameCore::UpgradeAvatarSubRelicType AMAPBCEEKFP; // 0x18
    ::System::UInt32 FAONKFODAHF; // 0x1C
    ::System::UInt32 PPBBCGALMLJ; // 0x20
    ::RPG::GameCore::CombatPowerRelicRarityType GMNJOHLBFDA; // 0x24
    ::RPG::GameCore::RelicType EMLJEDBDDDM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB9A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDMGPLMKHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDMGPLMKHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CCDMGPLMKHJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB99EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CCDMGPLMKHJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDMGPLMKHJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CCDMGPLMKHJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDMGPLMKHJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCDMGPLMKHJ) == 0x30, "CCDMGPLMKHJ size mismatch");
static_assert(offsetof(CCDMGPLMKHJ, HHBEAPOCLPC) == 0x10, "CCDMGPLMKHJ.HHBEAPOCLPC offset mismatch");
static_assert(offsetof(CCDMGPLMKHJ, AMAPBCEEKFP) == 0x18, "CCDMGPLMKHJ.AMAPBCEEKFP offset mismatch");
static_assert(offsetof(CCDMGPLMKHJ, FAONKFODAHF) == 0x1C, "CCDMGPLMKHJ.FAONKFODAHF offset mismatch");
static_assert(offsetof(CCDMGPLMKHJ, PPBBCGALMLJ) == 0x20, "CCDMGPLMKHJ.PPBBCGALMLJ offset mismatch");
static_assert(offsetof(CCDMGPLMKHJ, GMNJOHLBFDA) == 0x24, "CCDMGPLMKHJ.GMNJOHLBFDA offset mismatch");
static_assert(offsetof(CCDMGPLMKHJ, EMLJEDBDDDM) == 0x28, "CCDMGPLMKHJ.EMLJEDBDDDM offset mismatch");
UNITYSDK_DIAG_POP
