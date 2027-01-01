#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleGamePhase.h"

#define EBIEELNHAHL_CTOR_OFFSET UNITYSDK_OFFSET(0x14B31F40)

namespace offsets {
struct EBIEELNHAHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74316u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B31F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIEELNHAHL_TypeDefinitionIndex = 74316u;
#pragma pack(push, 1)
class EBIEELNHAHL : public ::RPG::Client::BattleGamePhase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B31F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BattleGamePhaseInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIEELNHAHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIEELNHAHL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIEELNHAHL) == 0x178, "EBIEELNHAHL size mismatch");
UNITYSDK_DIAG_POP
