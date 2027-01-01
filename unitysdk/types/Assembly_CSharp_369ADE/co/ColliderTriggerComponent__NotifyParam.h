#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_NOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFAA6D30)

namespace RPG::GameCore {
namespace offsets {
struct ColliderTriggerComponent__NotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59864u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HostRuntimeID = 0x10u;
    static constexpr ::std::size_t kField_GuestRuntimeID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAA6D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColliderTriggerComponent__NotifyParam_TypeDefinitionIndex = 59864u;
#pragma pack(push, 1)
class ColliderTriggerComponent__NotifyParam : public ::Il2CppObject {
public:
    ::System::UInt32 HostRuntimeID; // 0x10
    ::System::UInt32 GuestRuntimeID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAA6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_NOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_NOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColliderTriggerComponent__NotifyParam) == 0x18, "ColliderTriggerComponent__NotifyParam size mismatch");
static_assert(offsetof(ColliderTriggerComponent__NotifyParam, HostRuntimeID) == 0x10, "ColliderTriggerComponent__NotifyParam.HostRuntimeID offset mismatch");
static_assert(offsetof(ColliderTriggerComponent__NotifyParam, GuestRuntimeID) == 0x14, "ColliderTriggerComponent__NotifyParam.GuestRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
