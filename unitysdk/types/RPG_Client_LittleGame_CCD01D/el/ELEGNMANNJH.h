#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MatchThreeOpponentLiveState.h"

#define ELEGNMANNJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95650)

namespace offsets {
struct ELEGNMANNJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43863u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPEHFMHGHAC = 0x10u;
    static constexpr ::std::size_t kField_EOJMKPPFNHN = 0x14u;
    static constexpr ::std::size_t kField_GLANPLEGMPG = 0x18u;
    static constexpr ::std::size_t kField_KGDEJHBLAGP = 0x1Cu;
    static constexpr ::std::size_t kField_LPEHHMHPCMG = 0x20u;
    static constexpr ::std::size_t kField_OGOADCDDCIG = 0x24u;
    static constexpr ::std::size_t kField_AMMPNOLLCIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELEGNMANNJH_TypeDefinitionIndex = 43863u;
#pragma pack(push, 1)
class ELEGNMANNJH : public ::Il2CppObject {
public:
    ::System::Int32 BPEHFMHGHAC; // 0x10
    ::System::Boolean EOJMKPPFNHN; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 GLANPLEGMPG; // 0x18
    ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState KGDEJHBLAGP; // 0x1C
    ::System::Int32 LPEHHMHPCMG; // 0x20
    ::System::Int32 OGOADCDDCIG; // 0x24
    ::System::Int32 AMMPNOLLCIN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELEGNMANNJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELEGNMANNJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELEGNMANNJH) == 0x30, "ELEGNMANNJH size mismatch");
static_assert(offsetof(ELEGNMANNJH, BPEHFMHGHAC) == 0x10, "ELEGNMANNJH.BPEHFMHGHAC offset mismatch");
static_assert(offsetof(ELEGNMANNJH, EOJMKPPFNHN) == 0x14, "ELEGNMANNJH.EOJMKPPFNHN offset mismatch");
static_assert(offsetof(ELEGNMANNJH, GLANPLEGMPG) == 0x18, "ELEGNMANNJH.GLANPLEGMPG offset mismatch");
static_assert(offsetof(ELEGNMANNJH, KGDEJHBLAGP) == 0x1C, "ELEGNMANNJH.KGDEJHBLAGP offset mismatch");
static_assert(offsetof(ELEGNMANNJH, LPEHHMHPCMG) == 0x20, "ELEGNMANNJH.LPEHHMHPCMG offset mismatch");
static_assert(offsetof(ELEGNMANNJH, OGOADCDDCIG) == 0x24, "ELEGNMANNJH.OGOADCDDCIG offset mismatch");
static_assert(offsetof(ELEGNMANNJH, AMMPNOLLCIN) == 0x28, "ELEGNMANNJH.AMMPNOLLCIN offset mismatch");
UNITYSDK_DIAG_POP
