#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HNEJCIANMKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF445F0)
#define HNEJCIANMKO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF43EF0)

namespace offsets {
struct HNEJCIANMKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11731u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_EMFLGPIJNBF = 0x18u;
    static constexpr ::std::size_t kField_BGGBEEFFCFB = 0x20u;
    static constexpr ::std::size_t kField_EGKEELDPMAD = 0x28u;
    static constexpr ::std::size_t kField_OGIBKFEPBBN = 0x30u;
    static constexpr ::std::size_t kField_NJLPFBCMBEI = 0x38u;
    static constexpr ::std::size_t kField_JMGFJLMFHEC = 0x40u;
    static constexpr ::std::size_t kField_NIGAAALLFIG = 0x48u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x58u;
    static constexpr ::std::size_t kField_LPCDOMBCAII = 0x68u;
    static constexpr ::std::size_t kField_JLBGDHEPEOM = 0x6Cu;
    static constexpr ::std::size_t kField_DKIIMLKBOHN = 0x6Du;
    static constexpr ::std::size_t kField_PNPGAKCCAME = 0x6Eu;
    static constexpr ::std::size_t kField_BDNDCJFNICA = 0x6Fu;
    static constexpr ::std::size_t kField_NDAIGIEMABD = 0x70u;
    static constexpr ::std::size_t kField_HDJBEMNAAOJ = 0x74u;
    static constexpr ::std::size_t kField_GPNOCGKJJCG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF445F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF43EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNEJCIANMKO_TypeDefinitionIndex = 11731u;
#pragma pack(push, 1)
class HNEJCIANMKO : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EMFLGPIJNBF; // 0x18
    ::Il2CppArray<::System::UInt32>* BGGBEEFFCFB; // 0x20
    ::Il2CppArray<::System::UInt32>* EGKEELDPMAD; // 0x28
    ::Il2CppArray<::System::UInt32>* OGIBKFEPBBN; // 0x30
    ::Il2CppArray<::System::UInt32>* NJLPFBCMBEI; // 0x38
    ::Il2CppArray<::MENGLBIJAFM>* JMGFJLMFHEC; // 0x40
    ::RPG::Client::TextID NIGAAALLFIG; // 0x48
    ::RPG::Client::TextID OENAMINOLLF; // 0x58
    ::System::UInt32 LPCDOMBCAII; // 0x68
    ::System::Boolean JLBGDHEPEOM; // 0x6C
    ::System::Boolean DKIIMLKBOHN; // 0x6D
    ::System::Boolean PNPGAKCCAME; // 0x6E
    ::System::Boolean BDNDCJFNICA; // 0x6F
    ::System::UInt32 NDAIGIEMABD; // 0x70
    ::System::UInt32 HDJBEMNAAOJ; // 0x74
    ::RPG::Client::TextID GPNOCGKJJCG; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF445F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJCIANMKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJCIANMKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNEJCIANMKO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF43EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNEJCIANMKO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJCIANMKO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNEJCIANMKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJCIANMKO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNEJCIANMKO) == 0x88, "HNEJCIANMKO size mismatch");
static_assert(offsetof(HNEJCIANMKO, OLOIFNNLKJP) == 0x10, "HNEJCIANMKO.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HNEJCIANMKO, EMFLGPIJNBF) == 0x18, "HNEJCIANMKO.EMFLGPIJNBF offset mismatch");
static_assert(offsetof(HNEJCIANMKO, BGGBEEFFCFB) == 0x20, "HNEJCIANMKO.BGGBEEFFCFB offset mismatch");
static_assert(offsetof(HNEJCIANMKO, EGKEELDPMAD) == 0x28, "HNEJCIANMKO.EGKEELDPMAD offset mismatch");
static_assert(offsetof(HNEJCIANMKO, OGIBKFEPBBN) == 0x30, "HNEJCIANMKO.OGIBKFEPBBN offset mismatch");
static_assert(offsetof(HNEJCIANMKO, NJLPFBCMBEI) == 0x38, "HNEJCIANMKO.NJLPFBCMBEI offset mismatch");
static_assert(offsetof(HNEJCIANMKO, JMGFJLMFHEC) == 0x40, "HNEJCIANMKO.JMGFJLMFHEC offset mismatch");
static_assert(offsetof(HNEJCIANMKO, NIGAAALLFIG) == 0x48, "HNEJCIANMKO.NIGAAALLFIG offset mismatch");
static_assert(offsetof(HNEJCIANMKO, OENAMINOLLF) == 0x58, "HNEJCIANMKO.OENAMINOLLF offset mismatch");
static_assert(offsetof(HNEJCIANMKO, LPCDOMBCAII) == 0x68, "HNEJCIANMKO.LPCDOMBCAII offset mismatch");
static_assert(offsetof(HNEJCIANMKO, JLBGDHEPEOM) == 0x6C, "HNEJCIANMKO.JLBGDHEPEOM offset mismatch");
static_assert(offsetof(HNEJCIANMKO, DKIIMLKBOHN) == 0x6D, "HNEJCIANMKO.DKIIMLKBOHN offset mismatch");
static_assert(offsetof(HNEJCIANMKO, PNPGAKCCAME) == 0x6E, "HNEJCIANMKO.PNPGAKCCAME offset mismatch");
static_assert(offsetof(HNEJCIANMKO, BDNDCJFNICA) == 0x6F, "HNEJCIANMKO.BDNDCJFNICA offset mismatch");
static_assert(offsetof(HNEJCIANMKO, NDAIGIEMABD) == 0x70, "HNEJCIANMKO.NDAIGIEMABD offset mismatch");
static_assert(offsetof(HNEJCIANMKO, HDJBEMNAAOJ) == 0x74, "HNEJCIANMKO.HDJBEMNAAOJ offset mismatch");
static_assert(offsetof(HNEJCIANMKO, GPNOCGKJJCG) == 0x78, "HNEJCIANMKO.GPNOCGKJJCG offset mismatch");
UNITYSDK_DIAG_POP
