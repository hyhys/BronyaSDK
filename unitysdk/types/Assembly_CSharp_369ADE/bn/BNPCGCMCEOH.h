#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAlertType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ul/UltraSkillAlertType.h"

#define BNPCGCMCEOH_CTOR_OFFSET UNITYSDK_OFFSET(0xD136340)

namespace offsets {
struct BNPCGCMCEOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76638u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MABCLHBFLCN = 0x10u;
    static constexpr ::std::size_t kField_ADMPOKJGIBH = 0x18u;
    static constexpr ::std::size_t kField_OEDECKGEFEO = 0x20u;
    static constexpr ::std::size_t kField_HNBJHDBMMNN = 0x28u;
    static constexpr ::std::size_t kField_MNKNKEKLFJO = 0x2Cu;
    static constexpr ::std::size_t kField_JBCBONFABOM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD136340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNPCGCMCEOH_TypeDefinitionIndex = 76638u;
#pragma pack(push, 1)
class BNPCGCMCEOH : public ::Il2CppObject {
public:
    ::System::String* MABCLHBFLCN; // 0x10
    ::System::String* ADMPOKJGIBH; // 0x18
    ::System::String* OEDECKGEFEO; // 0x20
    ::RPG::GameCore::BattleAlertType HNBJHDBMMNN; // 0x28
    ::RPG::GameCore::UltraSkillAlertType MNKNKEKLFJO; // 0x2C
    ::RPG::GameCore::SkillType JBCBONFABOM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD136340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNPCGCMCEOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNPCGCMCEOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNPCGCMCEOH) == 0x38, "BNPCGCMCEOH size mismatch");
static_assert(offsetof(BNPCGCMCEOH, MABCLHBFLCN) == 0x10, "BNPCGCMCEOH.MABCLHBFLCN offset mismatch");
static_assert(offsetof(BNPCGCMCEOH, ADMPOKJGIBH) == 0x18, "BNPCGCMCEOH.ADMPOKJGIBH offset mismatch");
static_assert(offsetof(BNPCGCMCEOH, OEDECKGEFEO) == 0x20, "BNPCGCMCEOH.OEDECKGEFEO offset mismatch");
static_assert(offsetof(BNPCGCMCEOH, HNBJHDBMMNN) == 0x28, "BNPCGCMCEOH.HNBJHDBMMNN offset mismatch");
static_assert(offsetof(BNPCGCMCEOH, MNKNKEKLFJO) == 0x2C, "BNPCGCMCEOH.MNKNKEKLFJO offset mismatch");
static_assert(offsetof(BNPCGCMCEOH, JBCBONFABOM) == 0x30, "BNPCGCMCEOH.JBCBONFABOM offset mismatch");
UNITYSDK_DIAG_POP
