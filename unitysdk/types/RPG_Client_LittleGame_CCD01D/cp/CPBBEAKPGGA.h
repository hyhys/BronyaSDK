#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfTakeOutState.h"

#define CPBBEAKPGGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44910)

namespace offsets {
struct CPBBEAKPGGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43741u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPIINKCPJPO = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_LKKHEOOEGMG = 0x1Cu;
    static constexpr ::std::size_t kField_CLDPGBHMEOB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPBBEAKPGGA_TypeDefinitionIndex = 43741u;
#pragma pack(push, 1)
class CPBBEAKPGGA : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* LPIINKCPJPO; // 0x10
    ::RPG::GameCore::ElfTakeOutState MEPFOEEGBEA; // 0x18
    ::System::Single LKKHEOOEGMG; // 0x1C
    ::System::UInt32 CLDPGBHMEOB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBBEAKPGGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBBEAKPGGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPBBEAKPGGA) == 0x28, "CPBBEAKPGGA size mismatch");
static_assert(offsetof(CPBBEAKPGGA, LPIINKCPJPO) == 0x10, "CPBBEAKPGGA.LPIINKCPJPO offset mismatch");
static_assert(offsetof(CPBBEAKPGGA, MEPFOEEGBEA) == 0x18, "CPBBEAKPGGA.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(CPBBEAKPGGA, LKKHEOOEGMG) == 0x1C, "CPBBEAKPGGA.LKKHEOOEGMG offset mismatch");
static_assert(offsetof(CPBBEAKPGGA, CLDPGBHMEOB) == 0x20, "CPBBEAKPGGA.CLDPGBHMEOB offset mismatch");
UNITYSDK_DIAG_POP
