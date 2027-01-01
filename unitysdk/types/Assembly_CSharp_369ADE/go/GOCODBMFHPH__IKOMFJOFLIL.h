#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOCODBMFHPH_IKOMFJOFLIL_CTOR_OFFSET UNITYSDK_OFFSET(0x175D0680)

namespace offsets {
struct GOCODBMFHPH__IKOMFJOFLIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79877u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKMMGBPOKGI = 0x10u;
    static constexpr ::std::size_t kField_HMLKKGLNFCJ = 0x18u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D0680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOCODBMFHPH__IKOMFJOFLIL_TypeDefinitionIndex = 79877u;
#pragma pack(push, 1)
class GOCODBMFHPH__IKOMFJOFLIL : public ::Il2CppObject {
public:
    ::Il2CppObject* BKMMGBPOKGI; // 0x10
    ::System::Action* HMLKKGLNFCJ; // 0x18
    ::RPG::Client::ChenLingBattle::IGamePhase* PPOIJHJIMLL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_IKOMFJOFLIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_IKOMFJOFLIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOCODBMFHPH__IKOMFJOFLIL) == 0x28, "GOCODBMFHPH__IKOMFJOFLIL size mismatch");
static_assert(offsetof(GOCODBMFHPH__IKOMFJOFLIL, BKMMGBPOKGI) == 0x10, "GOCODBMFHPH__IKOMFJOFLIL.BKMMGBPOKGI offset mismatch");
static_assert(offsetof(GOCODBMFHPH__IKOMFJOFLIL, HMLKKGLNFCJ) == 0x18, "GOCODBMFHPH__IKOMFJOFLIL.HMLKKGLNFCJ offset mismatch");
static_assert(offsetof(GOCODBMFHPH__IKOMFJOFLIL, PPOIJHJIMLL) == 0x20, "GOCODBMFHPH__IKOMFJOFLIL.PPOIJHJIMLL offset mismatch");
UNITYSDK_DIAG_POP
