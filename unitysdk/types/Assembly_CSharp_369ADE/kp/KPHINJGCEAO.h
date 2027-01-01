#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEventFilterMask.h"

#define KPHINJGCEAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC57D560)

namespace offsets {
struct KPHINJGCEAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58559u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHJKGHNHPCP = 0x0u;
    static constexpr ::std::size_t kField_CFDHPDOFCJA = 0x8u;
    static constexpr ::std::size_t kField_LIIFPHHNPPP = 0x10u;
    static constexpr ::std::size_t kField_ICCHKJGAIPA = 0x18u;
    static constexpr ::std::size_t kField_LINOGBHPPAF = 0x20u;
    static constexpr ::std::size_t kField_OEMEJEBGKBP = 0x28u;
    static constexpr ::std::size_t kField_KJGFPHHNLEI = 0x30u;
    static constexpr ::std::size_t kField_GFAKIBCPNPL = 0x31u;
    static constexpr ::std::size_t kField_OKAFNOJAPBJ = 0x32u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC57D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHINJGCEAO_TypeDefinitionIndex = 58559u;
#pragma pack(push, 1)
struct KPHINJGCEAO {
    ::LPNPMKNMMOK* MHJKGHNHPCP; // 0x0
    ::RPG::GameCore::GameEntity* CFDHPDOFCJA; // 0x8
    ::RPG::GameCore::GameEntity* LIIFPHHNPPP; // 0x10
    ::RPG::GameCore::ModifierEventFilterMask ICCHKJGAIPA; // 0x18
    ::std::uint8_t _pad_0x1A[0x6];
    ::Il2CppObject* LINOGBHPPAF; // 0x20
    ::RPG::GameCore::GameEntity* OEMEJEBGKBP; // 0x28
    ::System::Boolean KJGFPHHNLEI; // 0x30
    ::System::Boolean GFAKIBCPNPL; // 0x31
    ::System::Boolean OKAFNOJAPBJ; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::KPHINJGCEAO (*)(::LPNPMKNMMOK*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ModifierEventFilterMask, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC57D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KPHINJGCEAO BPLPBPMEODA(::LPNPMKNMMOK* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::ModifierEventFilterMask a4, ::System::Boolean a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHINJGCEAO_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KPHINJGCEAO (*)(::LPNPMKNMMOK*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ModifierEventFilterMask, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHINJGCEAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHINJGCEAO) == 0x38, "KPHINJGCEAO size mismatch");
static_assert(offsetof(KPHINJGCEAO, MHJKGHNHPCP) == 0x0, "KPHINJGCEAO.MHJKGHNHPCP offset mismatch");
static_assert(offsetof(KPHINJGCEAO, CFDHPDOFCJA) == 0x8, "KPHINJGCEAO.CFDHPDOFCJA offset mismatch");
static_assert(offsetof(KPHINJGCEAO, LIIFPHHNPPP) == 0x10, "KPHINJGCEAO.LIIFPHHNPPP offset mismatch");
static_assert(offsetof(KPHINJGCEAO, ICCHKJGAIPA) == 0x18, "KPHINJGCEAO.ICCHKJGAIPA offset mismatch");
static_assert(offsetof(KPHINJGCEAO, LINOGBHPPAF) == 0x20, "KPHINJGCEAO.LINOGBHPPAF offset mismatch");
static_assert(offsetof(KPHINJGCEAO, OEMEJEBGKBP) == 0x28, "KPHINJGCEAO.OEMEJEBGKBP offset mismatch");
static_assert(offsetof(KPHINJGCEAO, KJGFPHHNLEI) == 0x30, "KPHINJGCEAO.KJGFPHHNLEI offset mismatch");
static_assert(offsetof(KPHINJGCEAO, GFAKIBCPNPL) == 0x31, "KPHINJGCEAO.GFAKIBCPNPL offset mismatch");
static_assert(offsetof(KPHINJGCEAO, OKAFNOJAPBJ) == 0x32, "KPHINJGCEAO.OKAFNOJAPBJ offset mismatch");
UNITYSDK_DIAG_POP
