#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimZoneType.h"

#define KIBCICJMIAC_FNBHALMFIEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A0460)

namespace offsets {
struct KIBCICJMIAC__FNBHALMFIEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCNGAOLBCCD = 0x10u;
    static constexpr ::std::size_t kField_NMOPDKGMDNM = 0x11u;
    static constexpr ::std::size_t kField_FDEEGMNHLOL = 0x12u;
    static constexpr ::std::size_t kField_DMJNFJBJOAH = 0x13u;
    static constexpr ::std::size_t kField_KMLICIEMKFI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A0460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIBCICJMIAC__FNBHALMFIEI_TypeDefinitionIndex = 58251u;
#pragma pack(push, 1)
class KIBCICJMIAC__FNBHALMFIEI : public ::Il2CppObject {
public:
    ::System::Boolean KCNGAOLBCCD; // 0x10
    ::System::Boolean NMOPDKGMDNM; // 0x11
    ::System::Boolean FDEEGMNHLOL; // 0x12
    ::System::Boolean DMJNFJBJOAH; // 0x13
    ::RPG::GameCore::AnimZoneType KMLICIEMKFI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBCICJMIAC_FNBHALMFIEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBCICJMIAC_FNBHALMFIEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIBCICJMIAC__FNBHALMFIEI) == 0x18, "KIBCICJMIAC__FNBHALMFIEI size mismatch");
static_assert(offsetof(KIBCICJMIAC__FNBHALMFIEI, KCNGAOLBCCD) == 0x10, "KIBCICJMIAC__FNBHALMFIEI.KCNGAOLBCCD offset mismatch");
static_assert(offsetof(KIBCICJMIAC__FNBHALMFIEI, NMOPDKGMDNM) == 0x11, "KIBCICJMIAC__FNBHALMFIEI.NMOPDKGMDNM offset mismatch");
static_assert(offsetof(KIBCICJMIAC__FNBHALMFIEI, FDEEGMNHLOL) == 0x12, "KIBCICJMIAC__FNBHALMFIEI.FDEEGMNHLOL offset mismatch");
static_assert(offsetof(KIBCICJMIAC__FNBHALMFIEI, DMJNFJBJOAH) == 0x13, "KIBCICJMIAC__FNBHALMFIEI.DMJNFJBJOAH offset mismatch");
static_assert(offsetof(KIBCICJMIAC__FNBHALMFIEI, KMLICIEMKFI) == 0x14, "KIBCICJMIAC__FNBHALMFIEI.KMLICIEMKFI offset mismatch");
UNITYSDK_DIAG_POP
