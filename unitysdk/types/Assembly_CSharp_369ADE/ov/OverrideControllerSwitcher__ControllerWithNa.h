#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CONTROLLERWITHNAME_CTOR_OFFSET UNITYSDK_OFFSET(0xEE69210)

namespace RPG::Client {
namespace offsets {
struct OverrideControllerSwitcher__ControllerWithName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71786u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_OverrideController = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE69210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideControllerSwitcher__ControllerWithName_TypeDefinitionIndex = 71786u;
#pragma pack(push, 1)
class OverrideControllerSwitcher__ControllerWithName : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::RuntimeAnimatorController* OverrideController; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE69210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CONTROLLERWITHNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDECONTROLLERSWITCHER_CONTROLLERWITHNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideControllerSwitcher__ControllerWithName) == 0x20, "OverrideControllerSwitcher__ControllerWithName size mismatch");
static_assert(offsetof(OverrideControllerSwitcher__ControllerWithName, Name) == 0x10, "OverrideControllerSwitcher__ControllerWithName.Name offset mismatch");
static_assert(offsetof(OverrideControllerSwitcher__ControllerWithName, OverrideController) == 0x18, "OverrideControllerSwitcher__ControllerWithName.OverrideController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
