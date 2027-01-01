#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhaseType.h"

#define OEIGEPGAGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF043B0)

namespace offsets {
struct OEIGEPGAGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63751u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APNJHDKFEEG = 0x10u;
    static constexpr ::std::size_t kField_AOKAGIJCFBO = 0x18u;
    static constexpr ::std::size_t kField_ENIKCJNGIFO = 0x20u;
    static constexpr ::std::size_t kField_DDOCMAPPGKF = 0x28u;
    static constexpr ::std::size_t kField_AOLFKIMFNPN = 0x30u;
    static constexpr ::std::size_t kField_BPHEALGCHOD = 0x38u;
    static constexpr ::std::size_t kField_JKGKHODLKNA = 0x39u;
    static constexpr ::std::size_t kField_HCHOKIEPMEA = 0x3Au;
    static constexpr ::std::size_t kField_CCIDLCBEFLN = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF043B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEIGEPGAGNA_TypeDefinitionIndex = 63751u;
#pragma pack(push, 1)
class OEIGEPGAGNA : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleAreaReferenceInfo* APNJHDKFEEG; // 0x10
    ::RPG::Client::Map* AOKAGIJCFBO; // 0x18
    ::System::String* ENIKCJNGIFO; // 0x20
    ::System::String* DDOCMAPPGKF; // 0x28
    ::JDGIIPJCPID* AOLFKIMFNPN; // 0x30
    ::System::Boolean BPHEALGCHOD; // 0x38
    ::System::Boolean JKGKHODLKNA; // 0x39
    ::System::Boolean HCHOKIEPMEA; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::RPG::Client::GamePhaseType CCIDLCBEFLN; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF043B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIGEPGAGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIGEPGAGNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEIGEPGAGNA) == 0x40, "OEIGEPGAGNA size mismatch");
static_assert(offsetof(OEIGEPGAGNA, APNJHDKFEEG) == 0x10, "OEIGEPGAGNA.APNJHDKFEEG offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, AOKAGIJCFBO) == 0x18, "OEIGEPGAGNA.AOKAGIJCFBO offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, ENIKCJNGIFO) == 0x20, "OEIGEPGAGNA.ENIKCJNGIFO offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, DDOCMAPPGKF) == 0x28, "OEIGEPGAGNA.DDOCMAPPGKF offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, AOLFKIMFNPN) == 0x30, "OEIGEPGAGNA.AOLFKIMFNPN offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, BPHEALGCHOD) == 0x38, "OEIGEPGAGNA.BPHEALGCHOD offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, JKGKHODLKNA) == 0x39, "OEIGEPGAGNA.JKGKHODLKNA offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, HCHOKIEPMEA) == 0x3A, "OEIGEPGAGNA.HCHOKIEPMEA offset mismatch");
static_assert(offsetof(OEIGEPGAGNA, CCIDLCBEFLN) == 0x3C, "OEIGEPGAGNA.CCIDLCBEFLN offset mismatch");
UNITYSDK_DIAG_POP
