#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_TRIGGERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87E60)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__TriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__TriggerInfo_TypeDefinitionIndex = 77550u;
#pragma pack(push, 1)
class MonoParkourRoad__TriggerInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_TRIGGERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_TRIGGERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__TriggerInfo) == 0x10, "MonoParkourRoad__TriggerInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
