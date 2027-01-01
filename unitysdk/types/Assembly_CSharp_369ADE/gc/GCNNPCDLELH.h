#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterAdventureSomatoType.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/ObstacleAvoidanceType.h"

#define GCNNPCDLELH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3078520)

namespace offsets {
struct GCNNPCDLELH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59480u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCLEEPHAKFH = 0x0u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x4u;
    static constexpr ::std::size_t kField_BGPLJEOOFPO = 0x8u;
    static constexpr ::std::size_t kField_NEAHPHHILED = 0xCu;
    static constexpr ::std::size_t kField_JPHDDEFGPFF = 0x10u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3078520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCNNPCDLELH_TypeDefinitionIndex = 59480u;
#pragma pack(push, 1)
struct GCNNPCDLELH {
    ::System::Int32 FCLEEPHAKFH; // 0x0
    ::System::Single IDKONBFPBLH; // 0x4
    ::UnityEngine::AI::ObstacleAvoidanceType BGPLJEOOFPO; // 0x8
    ::System::Int32 NEAHPHHILED; // 0xC
    ::RPG::GameCore::CharacterAdventureSomatoType JPHDDEFGPFF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3078520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNNPCDLELH_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNNPCDLELH_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCNNPCDLELH) == 0x14, "GCNNPCDLELH size mismatch");
static_assert(offsetof(GCNNPCDLELH, FCLEEPHAKFH) == 0x0, "GCNNPCDLELH.FCLEEPHAKFH offset mismatch");
static_assert(offsetof(GCNNPCDLELH, IDKONBFPBLH) == 0x4, "GCNNPCDLELH.IDKONBFPBLH offset mismatch");
static_assert(offsetof(GCNNPCDLELH, BGPLJEOOFPO) == 0x8, "GCNNPCDLELH.BGPLJEOOFPO offset mismatch");
static_assert(offsetof(GCNNPCDLELH, NEAHPHHILED) == 0xC, "GCNNPCDLELH.NEAHPHHILED offset mismatch");
static_assert(offsetof(GCNNPCDLELH, JPHDDEFGPFF) == 0x10, "GCNNPCDLELH.JPHDDEFGPFF offset mismatch");
UNITYSDK_DIAG_POP
