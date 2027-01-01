#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingSoldierState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleInitPosition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingSoldierScale.h"

#define GHJDHNMCJDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD68E0)

namespace offsets {
struct GHJDHNMCJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45538u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJKEMDINKGO = 0x10u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x14u;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::size_t kField_HFINPNHFENI = 0x20u;
    static constexpr ::std::size_t kField_BHDDBJBGENI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAD68E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHJDHNMCJDE_TypeDefinitionIndex = 45538u;
#pragma pack(push, 1)
class GHJDHNMCJDE : public ::Il2CppObject {
public:
    ::System::UInt32 GJKEMDINKGO; // 0x10
    ::RPG::GameCore::ChenLingSoldierScale NEMDKBKDFDN; // 0x14
    ::RPG::GameCore::ChenLingBattleInitPosition LDDBFJDDNJO; // 0x18
    ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState MEPFOEEGBEA; // 0x1C
    ::System::Boolean HFINPNHFENI; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 BHDDBJBGENI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAD68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHJDHNMCJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHJDHNMCJDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHJDHNMCJDE) == 0x28, "GHJDHNMCJDE size mismatch");
static_assert(offsetof(GHJDHNMCJDE, GJKEMDINKGO) == 0x10, "GHJDHNMCJDE.GJKEMDINKGO offset mismatch");
static_assert(offsetof(GHJDHNMCJDE, NEMDKBKDFDN) == 0x14, "GHJDHNMCJDE.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(GHJDHNMCJDE, LDDBFJDDNJO) == 0x18, "GHJDHNMCJDE.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(GHJDHNMCJDE, MEPFOEEGBEA) == 0x1C, "GHJDHNMCJDE.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(GHJDHNMCJDE, HFINPNHFENI) == 0x20, "GHJDHNMCJDE.HFINPNHFENI offset mismatch");
static_assert(offsetof(GHJDHNMCJDE, BHDDBJBGENI) == 0x24, "GHJDHNMCJDE.BHDDBJBGENI offset mismatch");
UNITYSDK_DIAG_POP
