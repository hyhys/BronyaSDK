#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKFGNAHIOPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1724A6F0)

namespace offsets {
struct FKFGNAHIOPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81633u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_FEKBOMGKANN = 0x18u;
    static constexpr ::std::size_t kField_NIAPNGDKBDA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFGNAHIOPO_TypeDefinitionIndex = 81633u;
#pragma pack(push, 1)
class FKFGNAHIOPO : public ::Il2CppObject {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::TransportFlightSettings* FEKBOMGKANN; // 0x18
    ::System::Single NIAPNGDKBDA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFGNAHIOPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFGNAHIOPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFGNAHIOPO) == 0x28, "FKFGNAHIOPO size mismatch");
static_assert(offsetof(FKFGNAHIOPO, BDACPPLKLGL) == 0x10, "FKFGNAHIOPO.BDACPPLKLGL offset mismatch");
static_assert(offsetof(FKFGNAHIOPO, FEKBOMGKANN) == 0x18, "FKFGNAHIOPO.FEKBOMGKANN offset mismatch");
static_assert(offsetof(FKFGNAHIOPO, NIAPNGDKBDA) == 0x20, "FKFGNAHIOPO.NIAPNGDKBDA offset mismatch");
UNITYSDK_DIAG_POP
