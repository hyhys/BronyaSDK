#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OMODLCNDEBI_CTOR_OFFSET UNITYSDK_OFFSET(0xD045A90)

namespace offsets {
struct OMODLCNDEBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59869u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCPMCMIAOFM = 0x10u;
    static constexpr ::std::size_t kField_DCAPKFBJFDM = 0x18u;
    static constexpr ::std::size_t kField_KBIHIOOINBD = 0x20u;
    static constexpr ::std::size_t kField_FJBGGCPCFHO = 0x24u;
    static constexpr ::std::size_t kField_KBOGCGPBOFH = 0x30u;
    static constexpr ::std::size_t kField_IMAKHPOEMIP = 0x40u;
    static constexpr ::std::size_t kField_DJOPKBFLMII = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD045A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMODLCNDEBI_TypeDefinitionIndex = 59869u;
#pragma pack(push, 1)
class OMODLCNDEBI : public ::Il2CppObject {
public:
    ::RPG::GameCore::TriggerValidGuestConfig* OCPMCMIAOFM; // 0x10
    ::RPG::GameCore::LevelTriggerInfo* DCAPKFBJFDM; // 0x18
    ::System::Boolean KBIHIOOINBD; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector3 FJBGGCPCFHO; // 0x24
    ::UnityEngine::Quaternion KBOGCGPBOFH; // 0x30
    ::System::Single IMAKHPOEMIP; // 0x40
    ::UnityEngine::Vector3 DJOPKBFLMII; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD045A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODLCNDEBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODLCNDEBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMODLCNDEBI) == 0x50, "OMODLCNDEBI size mismatch");
static_assert(offsetof(OMODLCNDEBI, OCPMCMIAOFM) == 0x10, "OMODLCNDEBI.OCPMCMIAOFM offset mismatch");
static_assert(offsetof(OMODLCNDEBI, DCAPKFBJFDM) == 0x18, "OMODLCNDEBI.DCAPKFBJFDM offset mismatch");
static_assert(offsetof(OMODLCNDEBI, KBIHIOOINBD) == 0x20, "OMODLCNDEBI.KBIHIOOINBD offset mismatch");
static_assert(offsetof(OMODLCNDEBI, FJBGGCPCFHO) == 0x24, "OMODLCNDEBI.FJBGGCPCFHO offset mismatch");
static_assert(offsetof(OMODLCNDEBI, KBOGCGPBOFH) == 0x30, "OMODLCNDEBI.KBOGCGPBOFH offset mismatch");
static_assert(offsetof(OMODLCNDEBI, IMAKHPOEMIP) == 0x40, "OMODLCNDEBI.IMAKHPOEMIP offset mismatch");
static_assert(offsetof(OMODLCNDEBI, DJOPKBFLMII) == 0x44, "OMODLCNDEBI.DJOPKBFLMII offset mismatch");
UNITYSDK_DIAG_POP
