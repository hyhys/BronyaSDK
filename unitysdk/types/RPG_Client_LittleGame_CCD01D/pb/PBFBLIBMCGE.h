#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MatchThreeOpponentLiveState.h"

#define PBFBLIBMCGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C20F0)

namespace offsets {
struct PBFBLIBMCGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLANPLEGMPG = 0x10u;
    static constexpr ::std::size_t kField_AMMPNOLLCIN = 0x14u;
    static constexpr ::std::size_t kField_KGDEJHBLAGP = 0x18u;
    static constexpr ::std::size_t kField_OGOADCDDCIG = 0x1Cu;
    static constexpr ::std::size_t kField_BPEHFMHGHAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C20F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBFBLIBMCGE_TypeDefinitionIndex = 43861u;
#pragma pack(push, 1)
class PBFBLIBMCGE : public ::Il2CppObject {
public:
    ::System::Int32 GLANPLEGMPG; // 0x10
    ::System::Int32 AMMPNOLLCIN; // 0x14
    ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState KGDEJHBLAGP; // 0x18
    ::System::Int32 OGOADCDDCIG; // 0x1C
    ::System::Int32 BPEHFMHGHAC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFBLIBMCGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFBLIBMCGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBFBLIBMCGE) == 0x28, "PBFBLIBMCGE size mismatch");
static_assert(offsetof(PBFBLIBMCGE, GLANPLEGMPG) == 0x10, "PBFBLIBMCGE.GLANPLEGMPG offset mismatch");
static_assert(offsetof(PBFBLIBMCGE, AMMPNOLLCIN) == 0x14, "PBFBLIBMCGE.AMMPNOLLCIN offset mismatch");
static_assert(offsetof(PBFBLIBMCGE, KGDEJHBLAGP) == 0x18, "PBFBLIBMCGE.KGDEJHBLAGP offset mismatch");
static_assert(offsetof(PBFBLIBMCGE, OGOADCDDCIG) == 0x1C, "PBFBLIBMCGE.OGOADCDDCIG offset mismatch");
static_assert(offsetof(PBFBLIBMCGE, BPEHFMHGHAC) == 0x20, "PBFBLIBMCGE.BPEHFMHGHAC offset mismatch");
UNITYSDK_DIAG_POP
