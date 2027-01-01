#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define DKIDJNMPHPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62050)

namespace offsets {
struct DKIDJNMPHPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44009u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKIDJNMPHPG_TypeDefinitionIndex = 44009u;
#pragma pack(push, 1)
class DKIDJNMPHPG : public ::HLFHMKMJNPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKIDJNMPHPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKIDJNMPHPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKIDJNMPHPG) == 0x18, "DKIDJNMPHPG size mismatch");
UNITYSDK_DIAG_POP
