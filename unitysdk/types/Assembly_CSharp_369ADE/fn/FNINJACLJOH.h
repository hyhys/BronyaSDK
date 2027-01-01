#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FNINJACLJOH_CTOR_OFFSET UNITYSDK_OFFSET(0x172DF320)

namespace offsets {
struct FNINJACLJOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56268u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MENJMMPPBNM = 0x10u;
    static constexpr ::std::size_t kField_CNGOBEKKLPO = 0x18u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x20u;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x28u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x2Cu;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DF320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNINJACLJOH_TypeDefinitionIndex = 56268u;
#pragma pack(push, 1)
class FNINJACLJOH : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint MENJMMPPBNM; // 0x10
    ::RPG::GameCore::FixPoint CNGOBEKKLPO; // 0x18
    ::RPG::GameCore::FixPoint GCJMFBKLGHI; // 0x20
    ::System::Int32 NOIIIOKMIIN; // 0x28
    ::System::Boolean BNIMJJNOLAI; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::FixPoint CCAOGMEFNLB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINJACLJOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINJACLJOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNINJACLJOH) == 0x38, "FNINJACLJOH size mismatch");
static_assert(offsetof(FNINJACLJOH, MENJMMPPBNM) == 0x10, "FNINJACLJOH.MENJMMPPBNM offset mismatch");
static_assert(offsetof(FNINJACLJOH, CNGOBEKKLPO) == 0x18, "FNINJACLJOH.CNGOBEKKLPO offset mismatch");
static_assert(offsetof(FNINJACLJOH, GCJMFBKLGHI) == 0x20, "FNINJACLJOH.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(FNINJACLJOH, NOIIIOKMIIN) == 0x28, "FNINJACLJOH.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(FNINJACLJOH, BNIMJJNOLAI) == 0x2C, "FNINJACLJOH.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(FNINJACLJOH, CCAOGMEFNLB) == 0x30, "FNINJACLJOH.CCAOGMEFNLB offset mismatch");
UNITYSDK_DIAG_POP
