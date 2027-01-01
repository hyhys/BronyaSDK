#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/so/SourceStrategy.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TargetStrategy.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/cl/ClickBehaviour.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dr/DragBehaviour.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/PressBehaviour.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define MBJGGCCKIOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC884990)

namespace offsets {
struct MBJGGCCKIOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81412u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APAEBCHNPKO = 0x10u;
    static constexpr ::std::size_t kField_MIOBMOCCOHF = 0x14u;
    static constexpr ::std::size_t kField_OIHIKIEJCPO = 0x18u;
    static constexpr ::std::size_t kField_HEJLKFKEOMA = 0x1Cu;
    static constexpr ::std::size_t kField_HNLOFJNACOO = 0x20u;
    static constexpr ::std::size_t kField_ADJDLIDAAKJ = 0x24u;
    static constexpr ::std::size_t kField_HNOPPNPGGJJ = 0x28u;
    static constexpr ::std::size_t kField_MLKLAIHEHMN = 0x2Cu;
    static constexpr ::std::size_t kField_MPEFKDIDBND = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC884990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBJGGCCKIOC_TypeDefinitionIndex = 81412u;
#pragma pack(push, 1)
class MBJGGCCKIOC : public ::Il2CppObject {
public:
    ::System::UInt32 APAEBCHNPKO; // 0x10
    ::System::UInt32 MIOBMOCCOHF; // 0x14
    ::RPG::Client::LittleGame::ComicDessert::ClickBehaviour OIHIKIEJCPO; // 0x18
    ::RPG::GameCore::IngredientKind HEJLKFKEOMA; // 0x1C
    ::RPG::Client::LittleGame::ComicDessert::PressBehaviour HNLOFJNACOO; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::DragBehaviour ADJDLIDAAKJ; // 0x24
    ::RPG::Client::LittleGame::ComicDessert::TargetStrategy HNOPPNPGGJJ; // 0x28
    ::RPG::Client::LittleGame::ComicDessert::SourceStrategy MLKLAIHEHMN; // 0x2C
    ::System::UInt32 MPEFKDIDBND; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC884990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBJGGCCKIOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBJGGCCKIOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBJGGCCKIOC) == 0x38, "MBJGGCCKIOC size mismatch");
static_assert(offsetof(MBJGGCCKIOC, APAEBCHNPKO) == 0x10, "MBJGGCCKIOC.APAEBCHNPKO offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, MIOBMOCCOHF) == 0x14, "MBJGGCCKIOC.MIOBMOCCOHF offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, OIHIKIEJCPO) == 0x18, "MBJGGCCKIOC.OIHIKIEJCPO offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, HEJLKFKEOMA) == 0x1C, "MBJGGCCKIOC.HEJLKFKEOMA offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, HNLOFJNACOO) == 0x20, "MBJGGCCKIOC.HNLOFJNACOO offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, ADJDLIDAAKJ) == 0x24, "MBJGGCCKIOC.ADJDLIDAAKJ offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, HNOPPNPGGJJ) == 0x28, "MBJGGCCKIOC.HNOPPNPGGJJ offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, MLKLAIHEHMN) == 0x2C, "MBJGGCCKIOC.MLKLAIHEHMN offset mismatch");
static_assert(offsetof(MBJGGCCKIOC, MPEFKDIDBND) == 0x30, "MBJGGCCKIOC.MPEFKDIDBND offset mismatch");
UNITYSDK_DIAG_POP
