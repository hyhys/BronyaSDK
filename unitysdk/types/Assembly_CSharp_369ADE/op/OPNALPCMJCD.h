#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OPNALPCMJCD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C0050)
#define OPNALPCMJCD_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xD0BF5A0)

namespace offsets {
struct OPNALPCMJCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63431u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAHLDFMIJFG = 0x10u;
    static constexpr ::std::size_t kField_IFCEOHEAIGI = 0x18u;
    static constexpr ::std::size_t kField_MCEKAIHAODE = 0x20u;
    static constexpr ::std::size_t kField_LBJPPLGGBNN = 0x24u;
    static constexpr ::std::size_t kField_MHLFGAGGIDA = 0x30u;
    static constexpr ::std::size_t kField_POHDKIIOAJB = 0x34u;
    static constexpr ::std::size_t kField_MAFCGLEKCLI = 0x44u;
    static constexpr ::std::size_t kField_IHBCONHLJGP = 0x48u;
    static constexpr ::std::size_t kField_OHLOEABKKME = 0x4Cu;
    static constexpr ::std::size_t kField_KCHFENMKNDO = 0x4Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C0050u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xD0BF5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPNALPCMJCD_TypeDefinitionIndex = 63431u;
#pragma pack(push, 1)
class OPNALPCMJCD : public ::Il2CppObject {
public:
    ::System::String* BAHLDFMIJFG; // 0x10
    ::System::String* IFCEOHEAIGI; // 0x18
    ::System::UInt32 MCEKAIHAODE; // 0x20
    ::UnityEngine::Vector3 LBJPPLGGBNN; // 0x24
    ::System::UInt32 MHLFGAGGIDA; // 0x30
    ::UnityEngine::Quaternion POHDKIIOAJB; // 0x34
    ::System::UInt32 MAFCGLEKCLI; // 0x44
    ::System::UInt32 IHBCONHLJGP; // 0x48
    ::System::Boolean OHLOEABKKME; // 0x4C
    ::System::Boolean KCHFENMKNDO; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNALPCMJCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNALPCMJCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Boolean (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xD0BF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Boolean ALJIOCDBMKO(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNALPCMJCD_ALJIOCDBMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNALPCMJCD_ALJIOCDBMKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPNALPCMJCD) == 0x50, "OPNALPCMJCD size mismatch");
static_assert(offsetof(OPNALPCMJCD, BAHLDFMIJFG) == 0x10, "OPNALPCMJCD.BAHLDFMIJFG offset mismatch");
static_assert(offsetof(OPNALPCMJCD, IFCEOHEAIGI) == 0x18, "OPNALPCMJCD.IFCEOHEAIGI offset mismatch");
static_assert(offsetof(OPNALPCMJCD, MCEKAIHAODE) == 0x20, "OPNALPCMJCD.MCEKAIHAODE offset mismatch");
static_assert(offsetof(OPNALPCMJCD, LBJPPLGGBNN) == 0x24, "OPNALPCMJCD.LBJPPLGGBNN offset mismatch");
static_assert(offsetof(OPNALPCMJCD, MHLFGAGGIDA) == 0x30, "OPNALPCMJCD.MHLFGAGGIDA offset mismatch");
static_assert(offsetof(OPNALPCMJCD, POHDKIIOAJB) == 0x34, "OPNALPCMJCD.POHDKIIOAJB offset mismatch");
static_assert(offsetof(OPNALPCMJCD, MAFCGLEKCLI) == 0x44, "OPNALPCMJCD.MAFCGLEKCLI offset mismatch");
static_assert(offsetof(OPNALPCMJCD, IHBCONHLJGP) == 0x48, "OPNALPCMJCD.IHBCONHLJGP offset mismatch");
static_assert(offsetof(OPNALPCMJCD, OHLOEABKKME) == 0x4C, "OPNALPCMJCD.OHLOEABKKME offset mismatch");
static_assert(offsetof(OPNALPCMJCD, KCHFENMKNDO) == 0x4D, "OPNALPCMJCD.KCHFENMKNDO offset mismatch");
UNITYSDK_DIAG_POP
