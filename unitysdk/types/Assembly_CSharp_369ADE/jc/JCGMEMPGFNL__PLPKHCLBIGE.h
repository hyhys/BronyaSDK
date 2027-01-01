#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCGMEMPGFNL_PLPKHCLBIGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAB7F0)

namespace offsets {
struct JCGMEMPGFNL__PLPKHCLBIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58547u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDKPNKAGNFO = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_GGOOEIBFLAD = 0x20u;
    static constexpr ::std::size_t kField_JAGAMOHBBMN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFAB7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGMEMPGFNL__PLPKHCLBIGE_TypeDefinitionIndex = 58547u;
#pragma pack(push, 1)
class JCGMEMPGFNL__PLPKHCLBIGE : public ::Il2CppObject {
public:
    ::RPG::GameCore::StageBattleEventRow* FDKPNKAGNFO; // 0x10
    ::RPG::GameCore::StageBattleEventConfig* EABKOHGCHFP; // 0x18
    ::System::Int32 GGOOEIBFLAD; // 0x20
    ::System::Int32 JAGAMOHBBMN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFAB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_PLPKHCLBIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_PLPKHCLBIGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGMEMPGFNL__PLPKHCLBIGE) == 0x28, "JCGMEMPGFNL__PLPKHCLBIGE size mismatch");
static_assert(offsetof(JCGMEMPGFNL__PLPKHCLBIGE, FDKPNKAGNFO) == 0x10, "JCGMEMPGFNL__PLPKHCLBIGE.FDKPNKAGNFO offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__PLPKHCLBIGE, EABKOHGCHFP) == 0x18, "JCGMEMPGFNL__PLPKHCLBIGE.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__PLPKHCLBIGE, GGOOEIBFLAD) == 0x20, "JCGMEMPGFNL__PLPKHCLBIGE.GGOOEIBFLAD offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__PLPKHCLBIGE, JAGAMOHBBMN) == 0x24, "JCGMEMPGFNL__PLPKHCLBIGE.JAGAMOHBBMN offset mismatch");
UNITYSDK_DIAG_POP
