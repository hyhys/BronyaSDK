#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleEnemyHudHideType.h"

#define DLALBMFJKDK_CTOR_OFFSET UNITYSDK_OFFSET(0x116633F0)

namespace offsets {
struct DLALBMFJKDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85264u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_LKDIMHMECII = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116633F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLALBMFJKDK_TypeDefinitionIndex = 85264u;
#pragma pack(push, 1)
class DLALBMFJKDK : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* HNEOOKPBCNK; // 0x10
    ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType LKDIMHMECII; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116633F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECNEEKNHIOE* a1, ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLALBMFJKDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLALBMFJKDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLALBMFJKDK) == 0x20, "DLALBMFJKDK size mismatch");
static_assert(offsetof(DLALBMFJKDK, HNEOOKPBCNK) == 0x10, "DLALBMFJKDK.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(DLALBMFJKDK, LKDIMHMECII) == 0x18, "DLALBMFJKDK.LKDIMHMECII offset mismatch");
static_assert(offsetof(DLALBMFJKDK, GNDCCBNILML) == 0x1C, "DLALBMFJKDK.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
