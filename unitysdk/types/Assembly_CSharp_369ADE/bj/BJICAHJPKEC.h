#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BJICAHJPKEC_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0x23120)

namespace offsets {
struct BJICAHJPKEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60043u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMJKDMDOEDE = 0x0u;
    static constexpr ::std::size_t kField_OAGPAEJLHEC = 0x8u;
    static constexpr ::std::uintptr_t kRva_FENOMPCEFII = 0x23120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJICAHJPKEC_TypeDefinitionIndex = 60043u;
#pragma pack(push, 1)
struct BJICAHJPKEC {
    ::RPG::GameCore::FixPoint PMJKDMDOEDE; // 0x0
    ::std::uint8_t OAGPAEJLHEC[0x10]; // 0x8 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FENOMPCEFII = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FENOMPCEFII { static constexpr ::std::uintptr_t rva = 0x23120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENOMPCEFII"; using Fn = Fn_FENOMPCEFII; };
    ::RPG::GameCore::FixPoint FENOMPCEFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJICAHJPKEC_FENOMPCEFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJICAHJPKEC_FENOMPCEFII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJICAHJPKEC) == 0x18, "BJICAHJPKEC size mismatch");
static_assert(offsetof(BJICAHJPKEC, PMJKDMDOEDE) == 0x0, "BJICAHJPKEC.PMJKDMDOEDE offset mismatch");
static_assert(offsetof(BJICAHJPKEC, OAGPAEJLHEC) == 0x8, "BJICAHJPKEC.OAGPAEJLHEC offset mismatch");
UNITYSDK_DIAG_POP
