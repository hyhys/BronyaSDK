#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOOAMCPDPCE_JIFKAIOOHAI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB3910)

namespace offsets {
struct EOOAMCPDPCE__JIFKAIOOHAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59515u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAJMIHJAHIM = 0x10u;
    static constexpr ::std::size_t kField_KCKBEDBOFPN = 0x18u;
    static constexpr ::std::size_t kField_LIOLHKEJBMA = 0x20u;
    static constexpr ::std::size_t kField_CPHCMPEPGFF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB3910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOAMCPDPCE__JIFKAIOOHAI_TypeDefinitionIndex = 59515u;
#pragma pack(push, 1)
class EOOAMCPDPCE__JIFKAIOOHAI : public ::Il2CppObject {
public:
    ::System::String* NAJMIHJAHIM; // 0x10
    ::RPG::Client::CharacterAtlasFace* KCKBEDBOFPN; // 0x18
    ::std::uint8_t LIOLHKEJBMA[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 CPHCMPEPGFF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOAMCPDPCE_JIFKAIOOHAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOAMCPDPCE_JIFKAIOOHAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOAMCPDPCE__JIFKAIOOHAI) == 0x30, "EOOAMCPDPCE__JIFKAIOOHAI size mismatch");
static_assert(offsetof(EOOAMCPDPCE__JIFKAIOOHAI, NAJMIHJAHIM) == 0x10, "EOOAMCPDPCE__JIFKAIOOHAI.NAJMIHJAHIM offset mismatch");
static_assert(offsetof(EOOAMCPDPCE__JIFKAIOOHAI, KCKBEDBOFPN) == 0x18, "EOOAMCPDPCE__JIFKAIOOHAI.KCKBEDBOFPN offset mismatch");
static_assert(offsetof(EOOAMCPDPCE__JIFKAIOOHAI, LIOLHKEJBMA) == 0x20, "EOOAMCPDPCE__JIFKAIOOHAI.LIOLHKEJBMA offset mismatch");
static_assert(offsetof(EOOAMCPDPCE__JIFKAIOOHAI, CPHCMPEPGFF) == 0x28, "EOOAMCPDPCE__JIFKAIOOHAI.CPHCMPEPGFF offset mismatch");
UNITYSDK_DIAG_POP
