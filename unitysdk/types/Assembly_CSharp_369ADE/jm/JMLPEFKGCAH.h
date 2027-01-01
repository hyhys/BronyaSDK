#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMLPEFKGCAH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC18D3A0)

namespace offsets {
struct JMLPEFKGCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56077u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHJKGHNHPCP = 0x0u;
    static constexpr ::std::size_t kField_CFDHPDOFCJA = 0x8u;
    static constexpr ::std::size_t kField_LIIFPHHNPPP = 0x10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC18D3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMLPEFKGCAH_TypeDefinitionIndex = 56077u;
#pragma pack(push, 1)
struct JMLPEFKGCAH {
    ::LPNPMKNMMOK* MHJKGHNHPCP; // 0x0
    ::RPG::GameCore::GameEntity* CFDHPDOFCJA; // 0x8
    ::RPG::GameCore::GameEntity* LIIFPHHNPPP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::JMLPEFKGCAH (*)(::LPNPMKNMMOK*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC18D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JMLPEFKGCAH BPLPBPMEODA(::LPNPMKNMMOK* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLPEFKGCAH_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMLPEFKGCAH (*)(::LPNPMKNMMOK*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLPEFKGCAH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMLPEFKGCAH) == 0x18, "JMLPEFKGCAH size mismatch");
static_assert(offsetof(JMLPEFKGCAH, MHJKGHNHPCP) == 0x0, "JMLPEFKGCAH.MHJKGHNHPCP offset mismatch");
static_assert(offsetof(JMLPEFKGCAH, CFDHPDOFCJA) == 0x8, "JMLPEFKGCAH.CFDHPDOFCJA offset mismatch");
static_assert(offsetof(JMLPEFKGCAH, LIIFPHHNPPP) == 0x10, "JMLPEFKGCAH.LIIFPHHNPPP offset mismatch");
UNITYSDK_DIAG_POP
