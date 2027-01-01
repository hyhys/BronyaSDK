#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define KHCCBAPGEMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC383DE0)

namespace offsets {
struct KHCCBAPGEMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82789u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC383DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHCCBAPGEMA_TypeDefinitionIndex = 82789u;
#pragma pack(push, 1)
class KHCCBAPGEMA : public ::DJJKNHPLHDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::KEAFPDJLPEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC383DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::KEAFPDJLPEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHCCBAPGEMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::KEAFPDJLPEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHCCBAPGEMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHCCBAPGEMA) == 0x30, "KHCCBAPGEMA size mismatch");
UNITYSDK_DIAG_POP
