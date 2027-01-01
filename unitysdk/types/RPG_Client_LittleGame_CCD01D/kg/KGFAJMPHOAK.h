#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KGFAJMPHOAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA580)

namespace offsets {
struct KGFAJMPHOAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45531u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AILEOOELLHF = 0x10u;
    static constexpr ::std::size_t kField_PGDKIGEIBAA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGFAJMPHOAK_TypeDefinitionIndex = 45531u;
#pragma pack(push, 1)
class KGFAJMPHOAK : public ::Il2CppObject {
public:
    ::Il2CppList<::APMIBDHBPBI*>* AILEOOELLHF; // 0x10
    ::RPG::GameCore::FixPoint PGDKIGEIBAA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGFAJMPHOAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGFAJMPHOAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGFAJMPHOAK) == 0x20, "KGFAJMPHOAK size mismatch");
static_assert(offsetof(KGFAJMPHOAK, AILEOOELLHF) == 0x10, "KGFAJMPHOAK.AILEOOELLHF offset mismatch");
static_assert(offsetof(KGFAJMPHOAK, PGDKIGEIBAA) == 0x18, "KGFAJMPHOAK.PGDKIGEIBAA offset mismatch");
UNITYSDK_DIAG_POP
