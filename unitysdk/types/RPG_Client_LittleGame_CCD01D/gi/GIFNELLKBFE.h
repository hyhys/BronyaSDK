#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/em/EMJIDLCDFMI.h"

#define GIFNELLKBFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE0220)

namespace offsets {
struct GIFNELLKBFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43783u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFCPBAFLJHF = 0x20u;
    static constexpr ::std::size_t kField_MKFMHILGAGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE0220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFNELLKBFE_TypeDefinitionIndex = 43783u;
#pragma pack(push, 1)
class GIFNELLKBFE : public ::EMJIDLCDFMI {
public:
    ::GNNEHBBAGND* DFCPBAFLJHF; // 0x20
    ::EOLDAGHJDPI* MKFMHILGAGI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFNELLKBFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFNELLKBFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFNELLKBFE) == 0x30, "GIFNELLKBFE size mismatch");
static_assert(offsetof(GIFNELLKBFE, DFCPBAFLJHF) == 0x20, "GIFNELLKBFE.DFCPBAFLJHF offset mismatch");
static_assert(offsetof(GIFNELLKBFE, MKFMHILGAGI) == 0x28, "GIFNELLKBFE.MKFMHILGAGI offset mismatch");
UNITYSDK_DIAG_POP
