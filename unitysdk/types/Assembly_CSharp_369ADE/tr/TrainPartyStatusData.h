#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSTATUSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF761BA0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyStatusData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF761BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyStatusData_TypeDefinitionIndex = 77759u;
#pragma pack(push, 1)
class TrainPartyStatusData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF761BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSTATUSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSTATUSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyStatusData) == 0x10, "TrainPartyStatusData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
