#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define EDCEPLBIKIN_CTOR_OFFSET UNITYSDK_OFFSET(0x15242800)

namespace offsets {
struct EDCEPLBIKIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55961u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x10u;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x18u;
    static constexpr ::std::size_t kField_MGBHBDKCGJE = 0x20u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x28u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x30u;
    static constexpr ::std::size_t kField_EPFPKBLIIOI = 0x48u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x50u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15242800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDCEPLBIKIN_TypeDefinitionIndex = 55961u;
#pragma pack(push, 1)
class EDCEPLBIKIN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* FNDHDEOILCK; // 0x10
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DCLGGMAEMAO; // 0x18
    ::Il2CppObject* MGBHBDKCGJE; // 0x20
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x28
    ::RPG::GameCore::FixVec3 PECPBEOHOJC; // 0x30
    ::RPG::GameCore::FixPoint EPFPKBLIIOI; // 0x48
    ::System::UInt32 DFEJABODPGM; // 0x50
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15242800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCEPLBIKIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCEPLBIKIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDCEPLBIKIN) == 0x58, "EDCEPLBIKIN size mismatch");
static_assert(offsetof(EDCEPLBIKIN, FNDHDEOILCK) == 0x10, "EDCEPLBIKIN.FNDHDEOILCK offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, DCLGGMAEMAO) == 0x18, "EDCEPLBIKIN.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, MGBHBDKCGJE) == 0x20, "EDCEPLBIKIN.MGBHBDKCGJE offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, GPKCGOLOJKC) == 0x28, "EDCEPLBIKIN.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, PECPBEOHOJC) == 0x30, "EDCEPLBIKIN.PECPBEOHOJC offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, EPFPKBLIIOI) == 0x48, "EDCEPLBIKIN.EPFPKBLIIOI offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, DFEJABODPGM) == 0x50, "EDCEPLBIKIN.DFEJABODPGM offset mismatch");
static_assert(offsetof(EDCEPLBIKIN, BEGKIKOGEOD) == 0x54, "EDCEPLBIKIN.BEGKIKOGEOD offset mismatch");
UNITYSDK_DIAG_POP
