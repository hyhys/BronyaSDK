#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_ROADRASHTREVENTTRIGGERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D2540)

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashTREventTriggerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnemyID = 0x10u;
    static constexpr ::std::size_t kField_TrID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D2540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashTREventTriggerData_TypeDefinitionIndex = 87135u;
#pragma pack(push, 1)
class RoadRashTREventTriggerData : public ::Il2CppObject {
public:
    ::System::UInt32 EnemyID; // 0x10
    ::System::UInt32 TrID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_ROADRASHTREVENTTRIGGERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_ROADRASHTREVENTTRIGGERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashTREventTriggerData) == 0x18, "RoadRashTREventTriggerData size mismatch");
static_assert(offsetof(RoadRashTREventTriggerData, EnemyID) == 0x10, "RoadRashTREventTriggerData.EnemyID offset mismatch");
static_assert(offsetof(RoadRashTREventTriggerData, TrID) == 0x14, "RoadRashTREventTriggerData.TrID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
