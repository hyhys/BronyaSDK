#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

#define GKEBHCOECHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE4E30)

namespace offsets {
struct GKEBHCOECHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGNJELJOBJF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE4E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKEBHCOECHI_TypeDefinitionIndex = 44918u;
#pragma pack(push, 1)
class GKEBHCOECHI : public ::Il2CppObject {
public:
    ::OEEKHELGHKF PGNJELJOBJF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEBHCOECHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEBHCOECHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKEBHCOECHI) == 0x20, "GKEBHCOECHI size mismatch");
static_assert(offsetof(GKEBHCOECHI, PGNJELJOBJF) == 0x10, "GKEBHCOECHI.PGNJELJOBJF offset mismatch");
UNITYSDK_DIAG_POP
