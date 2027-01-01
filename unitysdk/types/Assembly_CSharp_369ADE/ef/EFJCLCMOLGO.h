#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillUIPreShowType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EFJCLCMOLGO_CTOR_OFFSET UNITYSDK_OFFSET(0x162E9310)

namespace offsets {
struct EFJCLCMOLGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49492u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGKEPIJIABL = 0x10u;
    static constexpr ::std::size_t kField_IFLBAAABKAI = 0x18u;
    static constexpr ::std::size_t kField_LFGLFCLEHMB = 0x20u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E9310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJCLCMOLGO_TypeDefinitionIndex = 49492u;
#pragma pack(push, 1)
class EFJCLCMOLGO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntityList* KGKEPIJIABL; // 0x10
    ::RPG::GameCore::FixPoint IFLBAAABKAI; // 0x18
    ::RPG::GameCore::SkillUIPreShowType LFGLFCLEHMB; // 0x20
    ::System::Boolean MOKNCFJICIC; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJCLCMOLGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJCLCMOLGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJCLCMOLGO) == 0x28, "EFJCLCMOLGO size mismatch");
static_assert(offsetof(EFJCLCMOLGO, KGKEPIJIABL) == 0x10, "EFJCLCMOLGO.KGKEPIJIABL offset mismatch");
static_assert(offsetof(EFJCLCMOLGO, IFLBAAABKAI) == 0x18, "EFJCLCMOLGO.IFLBAAABKAI offset mismatch");
static_assert(offsetof(EFJCLCMOLGO, LFGLFCLEHMB) == 0x20, "EFJCLCMOLGO.LFGLFCLEHMB offset mismatch");
static_assert(offsetof(EFJCLCMOLGO, MOKNCFJICIC) == 0x24, "EFJCLCMOLGO.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
