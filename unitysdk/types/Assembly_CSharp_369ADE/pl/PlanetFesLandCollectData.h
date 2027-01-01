#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESLANDCOLLECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA63F0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLandCollectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Number = 0x10u;
    static constexpr ::std::size_t kField_IsCritical = 0x20u;
    static constexpr ::std::size_t kField_LandID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA63F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLandCollectData_TypeDefinitionIndex = 69729u;
#pragma pack(push, 1)
class PlanetFesLandCollectData : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger Number; // 0x10
    ::System::Boolean IsCritical; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 LandID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDCOLLECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDCOLLECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLandCollectData) == 0x28, "PlanetFesLandCollectData size mismatch");
static_assert(offsetof(PlanetFesLandCollectData, Number) == 0x10, "PlanetFesLandCollectData.Number offset mismatch");
static_assert(offsetof(PlanetFesLandCollectData, IsCritical) == 0x20, "PlanetFesLandCollectData.IsCritical offset mismatch");
static_assert(offsetof(PlanetFesLandCollectData, LandID) == 0x24, "PlanetFesLandCollectData.LandID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
