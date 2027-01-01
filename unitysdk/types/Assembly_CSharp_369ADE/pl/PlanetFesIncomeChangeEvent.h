#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESINCOMECHANGEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA63E0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesIncomeChangeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69746u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Current = 0x10u;
    static constexpr ::std::size_t kField_Change = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA63E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesIncomeChangeEvent_TypeDefinitionIndex = 69746u;
#pragma pack(push, 1)
class PlanetFesIncomeChangeEvent : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger Current; // 0x10
    ::System::Numerics::BigInteger Change; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESINCOMECHANGEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESINCOMECHANGEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesIncomeChangeEvent) == 0x30, "PlanetFesIncomeChangeEvent size mismatch");
static_assert(offsetof(PlanetFesIncomeChangeEvent, Current) == 0x10, "PlanetFesIncomeChangeEvent.Current offset mismatch");
static_assert(offsetof(PlanetFesIncomeChangeEvent, Change) == 0x20, "PlanetFesIncomeChangeEvent.Change offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
