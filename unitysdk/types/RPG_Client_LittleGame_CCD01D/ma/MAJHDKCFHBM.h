#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAJHDKCFHBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9353D0)

namespace offsets {
struct MAJHDKCFHBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45354u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKKMOHDHDAK = 0x10u;
    static constexpr ::std::size_t kField_FJGMOCJKGCG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9353D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAJHDKCFHBM_TypeDefinitionIndex = 45354u;
#pragma pack(push, 1)
class MAJHDKCFHBM : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* KKKMOHDHDAK; // 0x10
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* FJGMOCJKGCG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9353D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJHDKCFHBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJHDKCFHBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAJHDKCFHBM) == 0x20, "MAJHDKCFHBM size mismatch");
static_assert(offsetof(MAJHDKCFHBM, KKKMOHDHDAK) == 0x10, "MAJHDKCFHBM.KKKMOHDHDAK offset mismatch");
static_assert(offsetof(MAJHDKCFHBM, FJGMOCJKGCG) == 0x18, "MAJHDKCFHBM.FJGMOCJKGCG offset mismatch");
UNITYSDK_DIAG_POP
