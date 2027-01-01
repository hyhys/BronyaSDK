#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRLINEWAY_BKDFMLDIINE_CTOR_OFFSET UNITYSDK_OFFSET(0xD88E490)

namespace RPG::Client {
namespace offsets {
struct AirlineWay__BKDFMLDIINE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x10u;
    static constexpr ::std::size_t kField_MDBEIMFCMOG = 0x18u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD88E490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineWay__BKDFMLDIINE_TypeDefinitionIndex = 62192u;
#pragma pack(push, 1)
class AirlineWay__BKDFMLDIINE : public ::Il2CppObject {
public:
    ::RPG::Client::Airship__AirshipEffectConfig* HPBAMMEFDMK; // 0x10
    ::System::Int32 MDBEIMFCMOG; // 0x18
    ::System::Single BJOCBPFKJDP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD88E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_BKDFMLDIINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_BKDFMLDIINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineWay__BKDFMLDIINE) == 0x20, "AirlineWay__BKDFMLDIINE size mismatch");
static_assert(offsetof(AirlineWay__BKDFMLDIINE, HPBAMMEFDMK) == 0x10, "AirlineWay__BKDFMLDIINE.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(AirlineWay__BKDFMLDIINE, MDBEIMFCMOG) == 0x18, "AirlineWay__BKDFMLDIINE.MDBEIMFCMOG offset mismatch");
static_assert(offsetof(AirlineWay__BKDFMLDIINE, BJOCBPFKJDP) == 0x1C, "AirlineWay__BKDFMLDIINE.BJOCBPFKJDP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
