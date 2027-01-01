#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define OBDGDODGFAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE515B0)

namespace offsets {
struct OBDGDODGFAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70243u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHACJABGKNC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE515B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBDGDODGFAM_TypeDefinitionIndex = 70243u;
#pragma pack(push, 1)
class OBDGDODGFAM : public ::EBIMENNAEIE {
public:
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* OHACJABGKNC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournPersonaRoomCardDeckInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE515B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDGDODGFAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournPersonaRoomCardDeckInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDGDODGFAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBDGDODGFAM) == 0x28, "OBDGDODGFAM size mismatch");
static_assert(offsetof(OBDGDODGFAM, OHACJABGKNC) == 0x20, "OBDGDODGFAM.OHACJABGKNC offset mismatch");
UNITYSDK_DIAG_POP
