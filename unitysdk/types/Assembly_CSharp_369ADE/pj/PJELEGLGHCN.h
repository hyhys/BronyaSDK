#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PJELEGLGHCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C9800)

namespace offsets {
struct PJELEGLGHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87454u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONPCPLEECCG = 0x10u;
    static constexpr ::std::size_t kField_CNPMPHNKALI = 0x18u;
    static constexpr ::std::size_t kField_CAEPCCBODOM = 0x20u;
    static constexpr ::std::size_t kField_BAGPBCADCJN = 0x30u;
    static constexpr ::std::size_t kField_OHLBMAGECPM = 0x38u;
    static constexpr ::std::size_t kField_BGFKAMOLKPN = 0x48u;
    static constexpr ::std::size_t kField_HELJNHNDCJP = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3C9800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJELEGLGHCN_TypeDefinitionIndex = 87454u;
#pragma pack(push, 1)
class PJELEGLGHCN : public ::Il2CppObject {
public:
    ::Il2CppObject* ONPCPLEECCG; // 0x10
    ::System::String* CNPMPHNKALI; // 0x18
    ::RPG::Client::TextID CAEPCCBODOM; // 0x20
    ::System::UInt32 BAGPBCADCJN; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID OHLBMAGECPM; // 0x38
    ::RPG::GameCore::B51RacingPartType BGFKAMOLKPN; // 0x48
    ::System::Boolean HELJNHNDCJP; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3C9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJELEGLGHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJELEGLGHCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJELEGLGHCN) == 0x50, "PJELEGLGHCN size mismatch");
static_assert(offsetof(PJELEGLGHCN, ONPCPLEECCG) == 0x10, "PJELEGLGHCN.ONPCPLEECCG offset mismatch");
static_assert(offsetof(PJELEGLGHCN, CNPMPHNKALI) == 0x18, "PJELEGLGHCN.CNPMPHNKALI offset mismatch");
static_assert(offsetof(PJELEGLGHCN, CAEPCCBODOM) == 0x20, "PJELEGLGHCN.CAEPCCBODOM offset mismatch");
static_assert(offsetof(PJELEGLGHCN, BAGPBCADCJN) == 0x30, "PJELEGLGHCN.BAGPBCADCJN offset mismatch");
static_assert(offsetof(PJELEGLGHCN, OHLBMAGECPM) == 0x38, "PJELEGLGHCN.OHLBMAGECPM offset mismatch");
static_assert(offsetof(PJELEGLGHCN, BGFKAMOLKPN) == 0x48, "PJELEGLGHCN.BGFKAMOLKPN offset mismatch");
static_assert(offsetof(PJELEGLGHCN, HELJNHNDCJP) == 0x4C, "PJELEGLGHCN.HELJNHNDCJP offset mismatch");
UNITYSDK_DIAG_POP
