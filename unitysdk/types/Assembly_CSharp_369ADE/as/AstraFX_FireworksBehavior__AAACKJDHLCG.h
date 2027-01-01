#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBEHAVIOR_AAACKJDHLCG_CTOR_OFFSET UNITYSDK_OFFSET(0x176AFD00)

namespace AstraFX::Fireworks {
namespace offsets {
struct AstraFX_FireworksBehavior__AAACKJDHLCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50955u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGNAACJNIPH = 0x10u;
    static constexpr ::std::size_t kField_FAHLBOLIGNH = 0x18u;
    static constexpr ::std::size_t kField_ACHAOEPNEBC = 0x1Cu;
    static constexpr ::std::size_t kField_EAFOPCOOJDA = 0x20u;
    static constexpr ::std::size_t kField_JHOGJELLFPF = 0x24u;
    static constexpr ::std::size_t kField_AAEHGBPKDPK = 0x30u;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176AFD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_FireworksBehavior__AAACKJDHLCG_TypeDefinitionIndex = 50955u;
#pragma pack(push, 1)
class AstraFX_FireworksBehavior__AAACKJDHLCG : public ::Il2CppObject {
public:
    ::AstraFX::Fireworks::FireworkType* HGNAACJNIPH; // 0x10
    ::System::Single FAHLBOLIGNH; // 0x18
    ::System::Single ACHAOEPNEBC; // 0x1C
    ::System::Int32 EAFOPCOOJDA; // 0x20
    ::UnityEngine::Vector3 JHOGJELLFPF; // 0x24
    ::System::Int32 AAEHGBPKDPK; // 0x30
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176AFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBEHAVIOR_AAACKJDHLCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBEHAVIOR_AAACKJDHLCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_FireworksBehavior__AAACKJDHLCG) == 0x40, "AstraFX_FireworksBehavior__AAACKJDHLCG size mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, HGNAACJNIPH) == 0x10, "AstraFX_FireworksBehavior__AAACKJDHLCG.HGNAACJNIPH offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, FAHLBOLIGNH) == 0x18, "AstraFX_FireworksBehavior__AAACKJDHLCG.FAHLBOLIGNH offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, ACHAOEPNEBC) == 0x1C, "AstraFX_FireworksBehavior__AAACKJDHLCG.ACHAOEPNEBC offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, EAFOPCOOJDA) == 0x20, "AstraFX_FireworksBehavior__AAACKJDHLCG.EAFOPCOOJDA offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, JHOGJELLFPF) == 0x24, "AstraFX_FireworksBehavior__AAACKJDHLCG.JHOGJELLFPF offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, AAEHGBPKDPK) == 0x30, "AstraFX_FireworksBehavior__AAACKJDHLCG.AAEHGBPKDPK offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__AAACKJDHLCG, FILFKDALEPE) == 0x34, "AstraFX_FireworksBehavior__AAACKJDHLCG.FILFKDALEPE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AstraFX::Fireworks
