#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DJIGFHMOPIG_CTOR_OFFSET UNITYSDK_OFFSET(0x11023B00)

namespace offsets {
struct DJIGFHMOPIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58173u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENPFGCMCLPI = 0x10u;
    static constexpr ::std::size_t kField_AAPOHKBAPFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11023B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJIGFHMOPIG_TypeDefinitionIndex = 58173u;
#pragma pack(push, 1)
class DJIGFHMOPIG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint ENPFGCMCLPI; // 0x10
    ::RPG::GameCore::FixPoint AAPOHKBAPFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11023B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIGFHMOPIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIGFHMOPIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJIGFHMOPIG) == 0x20, "DJIGFHMOPIG size mismatch");
static_assert(offsetof(DJIGFHMOPIG, ENPFGCMCLPI) == 0x10, "DJIGFHMOPIG.ENPFGCMCLPI offset mismatch");
static_assert(offsetof(DJIGFHMOPIG, AAPOHKBAPFP) == 0x18, "DJIGFHMOPIG.AAPOHKBAPFP offset mismatch");
UNITYSDK_DIAG_POP
