#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFJDNIMHGOG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FLKPJDPBNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172A0160)

namespace offsets {
struct FLKPJDPBNBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57921u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLPAPJINGID = 0x18u;
    static constexpr ::std::size_t kField_MJECLGFJOIA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A0160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKPJDPBNBJ_TypeDefinitionIndex = 57921u;
#pragma pack(push, 1)
class FLKPJDPBNBJ : public ::CFJDNIMHGOG {
public:
    ::RPG::GameCore::FixPoint MLPAPJINGID; // 0x18
    ::RPG::GameCore::FixPoint MJECLGFJOIA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKPJDPBNBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKPJDPBNBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLKPJDPBNBJ) == 0x28, "FLKPJDPBNBJ size mismatch");
static_assert(offsetof(FLKPJDPBNBJ, MLPAPJINGID) == 0x18, "FLKPJDPBNBJ.MLPAPJINGID offset mismatch");
static_assert(offsetof(FLKPJDPBNBJ, MJECLGFJOIA) == 0x20, "FLKPJDPBNBJ.MJECLGFJOIA offset mismatch");
UNITYSDK_DIAG_POP
