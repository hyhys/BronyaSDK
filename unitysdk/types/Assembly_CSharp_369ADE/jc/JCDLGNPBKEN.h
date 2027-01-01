#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define JCDLGNPBKEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9DCF0)

namespace offsets {
struct JCDLGNPBKEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80229u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9DCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDLGNPBKEN_TypeDefinitionIndex = 80229u;
#pragma pack(push, 1)
class JCDLGNPBKEN : public ::DJJKNHPLHDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDLGNPBKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDLGNPBKEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDLGNPBKEN) == 0x30, "JCDLGNPBKEN size mismatch");
UNITYSDK_DIAG_POP
