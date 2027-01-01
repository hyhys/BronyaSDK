#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_ROADRASHFIREPROJECTILELAUNCHEDNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D2520)

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashFireProjectileLaunchedNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OwnerEntityId = 0x10u;
    static constexpr ::std::size_t kField_ActualFireLevel = 0x14u;
    static constexpr ::std::size_t kField_TargetEntityIds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D2520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashFireProjectileLaunchedNotifyData_TypeDefinitionIndex = 87129u;
#pragma pack(push, 1)
class RoadRashFireProjectileLaunchedNotifyData : public ::Il2CppObject {
public:
    ::System::Int32 OwnerEntityId; // 0x10
    ::System::Int32 ActualFireLevel; // 0x14
    ::Il2CppArray<::System::Int32>* TargetEntityIds; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_ROADRASHFIREPROJECTILELAUNCHEDNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_ROADRASHFIREPROJECTILELAUNCHEDNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashFireProjectileLaunchedNotifyData) == 0x20, "RoadRashFireProjectileLaunchedNotifyData size mismatch");
static_assert(offsetof(RoadRashFireProjectileLaunchedNotifyData, OwnerEntityId) == 0x10, "RoadRashFireProjectileLaunchedNotifyData.OwnerEntityId offset mismatch");
static_assert(offsetof(RoadRashFireProjectileLaunchedNotifyData, ActualFireLevel) == 0x14, "RoadRashFireProjectileLaunchedNotifyData.ActualFireLevel offset mismatch");
static_assert(offsetof(RoadRashFireProjectileLaunchedNotifyData, TargetEntityIds) == 0x18, "RoadRashFireProjectileLaunchedNotifyData.TargetEntityIds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
