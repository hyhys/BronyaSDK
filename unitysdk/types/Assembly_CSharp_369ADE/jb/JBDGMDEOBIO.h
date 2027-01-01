#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define JBDGMDEOBIO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF75130)
#define JBDGMDEOBIO_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xBF75080)

namespace offsets {
struct JBDGMDEOBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72725u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBGILPDAFBN = 0x10u;
    static constexpr ::std::size_t kField_GKBIFKOLEJF = 0x18u;
    static constexpr ::std::size_t kField_FABCCDICDLO = 0x20u;
    static constexpr ::std::size_t kField_FFNOGLPGGIO = 0x28u;
    static constexpr ::std::size_t kField_EDNMLBJKFEA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF75130u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xBF75080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDGMDEOBIO_TypeDefinitionIndex = 72725u;
#pragma pack(push, 1)
class JBDGMDEOBIO : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraNoiseChange* LBGILPDAFBN; // 0x10
    ::RPG::Client::CameraNormalConfigData* GKBIFKOLEJF; // 0x18
    ::RPG::GameCore::VCameraConfig* FABCCDICDLO; // 0x20
    ::RPG::GameCore::TurnState FFNOGLPGGIO; // 0x28
    ::System::Boolean EDNMLBJKFEA; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF75130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDGMDEOBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDGMDEOBIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::JBDGMDEOBIO*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xBF75080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::JBDGMDEOBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDGMDEOBIO_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBDGMDEOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDGMDEOBIO_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDGMDEOBIO) == 0x30, "JBDGMDEOBIO size mismatch");
static_assert(offsetof(JBDGMDEOBIO, LBGILPDAFBN) == 0x10, "JBDGMDEOBIO.LBGILPDAFBN offset mismatch");
static_assert(offsetof(JBDGMDEOBIO, GKBIFKOLEJF) == 0x18, "JBDGMDEOBIO.GKBIFKOLEJF offset mismatch");
static_assert(offsetof(JBDGMDEOBIO, FABCCDICDLO) == 0x20, "JBDGMDEOBIO.FABCCDICDLO offset mismatch");
static_assert(offsetof(JBDGMDEOBIO, FFNOGLPGGIO) == 0x28, "JBDGMDEOBIO.FFNOGLPGGIO offset mismatch");
static_assert(offsetof(JBDGMDEOBIO, EDNMLBJKFEA) == 0x2C, "JBDGMDEOBIO.EDNMLBJKFEA offset mismatch");
UNITYSDK_DIAG_POP
