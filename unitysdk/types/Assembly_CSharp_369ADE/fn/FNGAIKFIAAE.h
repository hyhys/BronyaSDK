#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleEventCreateType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FNGAIKFIAAE_CTOR_OFFSET UNITYSDK_OFFSET(0x172D9D30)

namespace offsets {
struct FNGAIKFIAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59249u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBOIBJCAMCN = 0x10u;
    static constexpr ::std::size_t kField_COKHBDEGLIA = 0x18u;
    static constexpr ::std::size_t kField_FGNHFJHBPIM = 0x20u;
    static constexpr ::std::size_t kField_DICKLIFEALI = 0x28u;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x30u;
    static constexpr ::std::size_t kField_EAEJMOGDAEC = 0x38u;
    static constexpr ::std::size_t kField_JFEANHJCLAA = 0x40u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x48u;
    static constexpr ::std::size_t kField_FMOOJHANGAJ = 0x4Cu;
    static constexpr ::std::size_t kField_BIGMDKMFENB = 0x50u;
    static constexpr ::std::size_t kField_AIFOJKHJLDD = 0x58u;
    static constexpr ::std::size_t kField_JCDBMGGLNIB = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D9D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNGAIKFIAAE_TypeDefinitionIndex = 59249u;
#pragma pack(push, 1)
class FNGAIKFIAAE : public ::Il2CppObject {
public:
    ::MBBEBLGELAP* JBOIBJCAMCN; // 0x10
    ::RPG::GameCore::BattleEventConfig* COKHBDEGLIA; // 0x18
    ::Il2CppObject* FGNHFJHBPIM; // 0x20
    ::RPG::GameCore::GameEntity* DICKLIFEALI; // 0x28
    ::RPG::GameCore::GameEntity* FNDHDEOILCK; // 0x30
    ::RPG::GameCore::StageRow* EAEJMOGDAEC; // 0x38
    ::RPG::GameCore::GameEntity* JFEANHJCLAA; // 0x40
    ::System::UInt32 DFEJABODPGM; // 0x48
    ::System::Boolean FMOOJHANGAJ; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::RPG::GameCore::BattleEventCreateType BIGMDKMFENB; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::FixPoint AIFOJKHJLDD; // 0x58
    ::RPG::GameCore::FixPoint JCDBMGGLNIB; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGAIKFIAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGAIKFIAAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNGAIKFIAAE) == 0x68, "FNGAIKFIAAE size mismatch");
static_assert(offsetof(FNGAIKFIAAE, JBOIBJCAMCN) == 0x10, "FNGAIKFIAAE.JBOIBJCAMCN offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, COKHBDEGLIA) == 0x18, "FNGAIKFIAAE.COKHBDEGLIA offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, FGNHFJHBPIM) == 0x20, "FNGAIKFIAAE.FGNHFJHBPIM offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, DICKLIFEALI) == 0x28, "FNGAIKFIAAE.DICKLIFEALI offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, FNDHDEOILCK) == 0x30, "FNGAIKFIAAE.FNDHDEOILCK offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, EAEJMOGDAEC) == 0x38, "FNGAIKFIAAE.EAEJMOGDAEC offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, JFEANHJCLAA) == 0x40, "FNGAIKFIAAE.JFEANHJCLAA offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, DFEJABODPGM) == 0x48, "FNGAIKFIAAE.DFEJABODPGM offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, FMOOJHANGAJ) == 0x4C, "FNGAIKFIAAE.FMOOJHANGAJ offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, BIGMDKMFENB) == 0x50, "FNGAIKFIAAE.BIGMDKMFENB offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, AIFOJKHJLDD) == 0x58, "FNGAIKFIAAE.AIFOJKHJLDD offset mismatch");
static_assert(offsetof(FNGAIKFIAAE, JCDBMGGLNIB) == 0x60, "FNGAIKFIAAE.JCDBMGGLNIB offset mismatch");
UNITYSDK_DIAG_POP
