#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define NODGJIJBINP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD90040)

namespace offsets {
struct NODGJIJBINP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79364u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD90040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NODGJIJBINP_TypeDefinitionIndex = 79364u;
#pragma pack(push, 1)
class NODGJIJBINP : public ::DJJKNHPLHDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::GIFNELLKBFE*, ::BAIMNJOBDOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD90040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::GIFNELLKBFE* a2, ::BAIMNJOBDOD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NODGJIJBINP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::GIFNELLKBFE*, ::BAIMNJOBDOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NODGJIJBINP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NODGJIJBINP) == 0x30, "NODGJIJBINP size mismatch");
UNITYSDK_DIAG_POP
