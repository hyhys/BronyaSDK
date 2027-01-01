#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CCCBENCKELF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30DF0)

namespace offsets {
struct CCCBENCKELF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44141u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNOKDJHJJAB = 0x10u;
    static constexpr ::std::size_t kField_LAPJCIBMPIH = 0x18u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x50u;
    static constexpr ::std::size_t kField_KONBAMDOGDH = 0x54u;
    static constexpr ::std::size_t kField_CLMKNFILOLB = 0x60u;
    static constexpr ::std::size_t kField_OIHGPMFDIEA = 0x6Cu;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0x78u;
    static constexpr ::std::size_t kField_IJPLNPNAMBJ = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA30DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCCBENCKELF_TypeDefinitionIndex = 44141u;
#pragma pack(push, 1)
class CCCBENCKELF : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GNOKDJHJJAB; // 0x10
    ::std::uint8_t LAPJCIBMPIH[0x38]; // 0x18 (opaque: System.Nullable<CPCIFLHOOMC>)
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation NMELCPIOKNO; // 0x50
    ::UnityEngine::Vector3 KONBAMDOGDH; // 0x54
    ::UnityEngine::Vector3 CLMKNFILOLB; // 0x60
    ::UnityEngine::Vector3 OIHGPMFDIEA; // 0x6C
    ::UnityEngine::Vector3 HFOMPEEAPCG; // 0x78
    ::UnityEngine::Vector3 IJPLNPNAMBJ; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA30DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCBENCKELF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCBENCKELF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCCBENCKELF) == 0x90, "CCCBENCKELF size mismatch");
static_assert(offsetof(CCCBENCKELF, GNOKDJHJJAB) == 0x10, "CCCBENCKELF.GNOKDJHJJAB offset mismatch");
static_assert(offsetof(CCCBENCKELF, LAPJCIBMPIH) == 0x18, "CCCBENCKELF.LAPJCIBMPIH offset mismatch");
static_assert(offsetof(CCCBENCKELF, NMELCPIOKNO) == 0x50, "CCCBENCKELF.NMELCPIOKNO offset mismatch");
static_assert(offsetof(CCCBENCKELF, KONBAMDOGDH) == 0x54, "CCCBENCKELF.KONBAMDOGDH offset mismatch");
static_assert(offsetof(CCCBENCKELF, CLMKNFILOLB) == 0x60, "CCCBENCKELF.CLMKNFILOLB offset mismatch");
static_assert(offsetof(CCCBENCKELF, OIHGPMFDIEA) == 0x6C, "CCCBENCKELF.OIHGPMFDIEA offset mismatch");
static_assert(offsetof(CCCBENCKELF, HFOMPEEAPCG) == 0x78, "CCCBENCKELF.HFOMPEEAPCG offset mismatch");
static_assert(offsetof(CCCBENCKELF, IJPLNPNAMBJ) == 0x84, "CCCBENCKELF.IJPLNPNAMBJ offset mismatch");
UNITYSDK_DIAG_POP
