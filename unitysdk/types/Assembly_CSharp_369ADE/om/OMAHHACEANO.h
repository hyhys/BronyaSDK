#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OMAHHACEANO_CTOR_OFFSET UNITYSDK_OFFSET(0xD012890)

namespace offsets {
struct OMAHHACEANO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59983u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHHEGCIAHPD = 0x10u;
    static constexpr ::std::size_t kField_FNFFCPLHPGI = 0x18u;
    static constexpr ::std::size_t kField_NEMOMKPCCMG = 0x20u;
    static constexpr ::std::size_t kField_LIOCBCEJAIF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD012890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMAHHACEANO_TypeDefinitionIndex = 59983u;
#pragma pack(push, 1)
class OMAHHACEANO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::LJAPBLLGAJN*>* LHHEGCIAHPD; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>* FNFFCPLHPGI; // 0x18
    ::RPG::GameCore::FixPoint NEMOMKPCCMG; // 0x20
    ::RPG::GameCore::FixPoint LIOCBCEJAIF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD012890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHHACEANO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHHACEANO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMAHHACEANO) == 0x30, "OMAHHACEANO size mismatch");
static_assert(offsetof(OMAHHACEANO, LHHEGCIAHPD) == 0x10, "OMAHHACEANO.LHHEGCIAHPD offset mismatch");
static_assert(offsetof(OMAHHACEANO, FNFFCPLHPGI) == 0x18, "OMAHHACEANO.FNFFCPLHPGI offset mismatch");
static_assert(offsetof(OMAHHACEANO, NEMOMKPCCMG) == 0x20, "OMAHHACEANO.NEMOMKPCCMG offset mismatch");
static_assert(offsetof(OMAHHACEANO, LIOCBCEJAIF) == 0x28, "OMAHHACEANO.LIOCBCEJAIF offset mismatch");
UNITYSDK_DIAG_POP
