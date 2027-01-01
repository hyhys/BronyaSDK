#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MNIADKMONBH_DFCGBDKLFHL_CTOR_OFFSET UNITYSDK_OFFSET(0x26940)

namespace offsets {
struct MNIADKMONBH__DFCGBDKLFHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72465u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_HLENMDAPAGH = 0xCu;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x18u;
    static constexpr ::std::size_t kField_CLMKNFILOLB = 0x24u;
    static constexpr ::std::size_t kField_EKLLJLGNOGB = 0x30u;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x26940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNIADKMONBH__DFCGBDKLFHL_TypeDefinitionIndex = 72465u;
#pragma pack(push, 1)
struct MNIADKMONBH__DFCGBDKLFHL {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::UnityEngine::Vector3 HLENMDAPAGH; // 0xC
    ::UnityEngine::Vector3 NKDECDGECFL; // 0x18
    ::UnityEngine::Vector3 CLMKNFILOLB; // 0x24
    ::UnityEngine::Vector3 EKLLJLGNOGB; // 0x30
    ::System::Single NKPKPNKBBAP; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2RoadPointInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x26940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2RoadPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNIADKMONBH_DFCGBDKLFHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2RoadPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNIADKMONBH_DFCGBDKLFHL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNIADKMONBH__DFCGBDKLFHL) == 0x40, "MNIADKMONBH__DFCGBDKLFHL size mismatch");
static_assert(offsetof(MNIADKMONBH__DFCGBDKLFHL, BBFOLEOPPPL) == 0x0, "MNIADKMONBH__DFCGBDKLFHL.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(MNIADKMONBH__DFCGBDKLFHL, HLENMDAPAGH) == 0xC, "MNIADKMONBH__DFCGBDKLFHL.HLENMDAPAGH offset mismatch");
static_assert(offsetof(MNIADKMONBH__DFCGBDKLFHL, NKDECDGECFL) == 0x18, "MNIADKMONBH__DFCGBDKLFHL.NKDECDGECFL offset mismatch");
static_assert(offsetof(MNIADKMONBH__DFCGBDKLFHL, CLMKNFILOLB) == 0x24, "MNIADKMONBH__DFCGBDKLFHL.CLMKNFILOLB offset mismatch");
static_assert(offsetof(MNIADKMONBH__DFCGBDKLFHL, EKLLJLGNOGB) == 0x30, "MNIADKMONBH__DFCGBDKLFHL.EKLLJLGNOGB offset mismatch");
static_assert(offsetof(MNIADKMONBH__DFCGBDKLFHL, NKPKPNKBBAP) == 0x3C, "MNIADKMONBH__DFCGBDKLFHL.NKPKPNKBBAP offset mismatch");
UNITYSDK_DIAG_POP
